#include "x86rt.h"
#include "x86_funcs.h"

void F_005ea850(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ea850: sub esp, 0xe0
  { uint32_t a=esp, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ea856: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ea857: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ea858: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ea859: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ea85b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5ea85d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ea85f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ea861: call 0x5f65d0
  esp-=4; W32(esp,0x5ea866u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ea866: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ea868: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ea86a: mov dword ptr [edi], 1
  W32((uint32_t)(edi),0x1u);
  // 0x5ea870: mov dword ptr [edi + 4], 0x20000000
  W32((uint32_t)(edi+0x4u),0x20000000u);
  // 0x5ea877: mov dword ptr [edi + 8], 0xeeeeeeee
  W32((uint32_t)(edi+0x8u),0xeeeeeeeeu);
  // 0x5ea87e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ea880: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x5ea883: mov dword ptr [edi + 0x10], 0xff001fff
  W32((uint32_t)(edi+0x10u),0xff001fffu);
  // 0x5ea88a: mov dword ptr [edi + 0x14], 1
  W32((uint32_t)(edi+0x14u),0x1u);
  // 0x5ea891: mov dword ptr [edi + 0x18], 8
  W32((uint32_t)(edi+0x18u),0x8u);
  // 0x5ea898: mov dword ptr [edi + 0x1c], eax
  W32((uint32_t)(edi+0x1cu),eax);
  // 0x5ea89b: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ea89e: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ea8a1: mov dword ptr [edi], 0x44
  W32((uint32_t)(edi),0x44u);
  // 0x5ea8a7: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5ea8aa: mov dword ptr [edi + 8], 0x42
  W32((uint32_t)(edi+0x8u),0x42u);
  // 0x5ea8b1: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x5ea8b4: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ea8b7: mov dword ptr [edi], 0x8000
  W32((uint32_t)(edi),0x8000u);
  // 0x5ea8bd: mov dword ptr [edi + 4], 0x602f4000
  W32((uint32_t)(edi+0x4u),0x602f4000u);
  // 0x5ea8c4: mov dword ptr [edi + 8], 0x424210
  W32((uint32_t)(edi+0x8u),0x424210u);
  // 0x5ea8cb: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x5ea8ce: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5ea8d0: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x5ea8d4: mov eax, dword ptr [0x71f3b8]
  eax=(uint32_t)(R32((uint32_t)(0x71f3b8u)));
  // 0x5ea8d9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ea8dc: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ea8df: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ea8e2: mov dword ptr [esp + 0x68], esi
  W32((uint32_t)(esp+0x68u),esi);
  // 0x5ea8e6: mov dword ptr [esp + 0x64], ecx
  W32((uint32_t)(esp+0x64u),ecx);
  // 0x5ea8ea: je 0x5eac56
  if ((fa==fb)) goto L_005eac56;
  // 0x5ea8f0: fld dword ptr [esp + 0xf8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xf8u))));
  // 0x5ea8f7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ea8f8: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5ea8fa: mov eax, 0x71f3b8
  eax=(uint32_t)(0x71f3b8u);
  // 0x5ea8ff: mov ebp, 0x71f3c0
  ebp=(uint32_t)(0x71f3c0u);
  // 0x5ea904: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5ea908: jmp 0x5ea910
  goto L_005ea910;
L_005ea910:;
  // 0x5ea910: mov esi, dword ptr [esp + 0xf4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xf4u)));
  // 0x5ea917: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ea919: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ea91b: mov cx, word ptr [esi + 0x82]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x5ea922: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ea924: mov dx, word ptr [esi + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x5ea92b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ea92c: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5ea930: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ea931: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ea932: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ea933: call 0x46a050
  esp-=4; W32(esp,0x5ea938u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ea938: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5ea93c: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5ea93f: fsub dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1-v; }
  // 0x5ea946: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ea948: mov dx, word ptr [esi + 0x82]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x5ea94f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ea951: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y1)); (void)0;
  // 0x5ea958: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x5ea95f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ea960: lea ecx, [esp + 0xc4]
  ecx=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x5ea967: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ea968: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ea969: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ea96a: call 0x46a050
  esp-=4; W32(esp,0x5ea96fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ea96f: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5ea973: fsub dword ptr [esp + 0x104]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x104u))); y1=y1-v; }
  // 0x5ea97a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ea97d: lea edx, [esp + 0xa0]
  edx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5ea984: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ea985: fstp dword ptr [esp + 0xe8]
  W32((uint32_t)(esp+0xe8u), rt_u32f((float)y1)); (void)0;
  // 0x5ea98c: fld dword ptr [esp + 0xa8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x5ea993: fcomp dword ptr [esp + 0xe8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ea99a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ea99c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ea99f: jne 0x5ea9c5
  if ((fr!=0)) goto L_005ea9c5;
  // 0x5ea9a1: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5ea9a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ea9a6: call 0x678050
  esp-=4; W32(esp,0x5ea9abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ea9ab: lea ecx, [esp + 0xe8]
  ecx=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x5ea9b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ea9b3: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5ea9b7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ea9b8: call 0x678050
  esp-=4; W32(esp,0x5ea9bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ea9bd: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5ea9c0: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5ea9c3: jmp 0x5ea9e7
  goto L_005ea9e7;
L_005ea9c5:;
  // 0x5ea9c5: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5ea9c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ea9ca: call 0x678050
  esp-=4; W32(esp,0x5ea9cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ea9cf: lea ecx, [esp + 0xe8]
  ecx=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x5ea9d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ea9d7: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5ea9db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ea9dc: call 0x678050
  esp-=4; W32(esp,0x5ea9e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ea9e1: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5ea9e4: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
L_005ea9e7:;
  // 0x5ea9e7: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5ea9eb: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5ea9ef: fcomp dword ptr [esp + 0x10c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ea9f6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ea9f9: mov dword ptr [esp + 0x64], ecx
  W32((uint32_t)(esp+0x64u),ecx);
  // 0x5ea9fd: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x5eaa05: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x5eaa0d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5eaa0f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eaa12: jnp 0x5eac3b
  if (!pf) goto L_005eac3b;
  // 0x5eaa18: fld dword ptr [esp + 0xfc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xfcu))));
  // 0x5eaa1f: fadd dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1+v; }
  // 0x5eaa25: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5eaa29: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5eaa2d: fcomp dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5eaa31: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5eaa33: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eaa36: je 0x5eac3b
  if ((fr==0)) goto L_005eac3b;
  // 0x5eaa3c: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5eaa40: fcomp dword ptr [esp + 0xfc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xfcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5eaa47: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5eaa49: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eaa4c: jp 0x5eaaa3
  if (pf) goto L_005eaaa3;
  // 0x5eaa4e: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5eaa52: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x5eaa56: fld dword ptr [esp + 0xfc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xfcu))));
  // 0x5eaa5d: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y2=y2-v; }
  // 0x5eaa61: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x5eaa63: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5eaa67: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y3=y3-v; }
  // 0x5eaa6b: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5eaa6d: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y3=y3+v; }
  // 0x5eaa71: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x5eaa75: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5eaa77: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5eaa79: fadd dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y2=y2+v; }
  // 0x5eaa7d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x5eaa81: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5eaa85: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y2=y2-v; }
  // 0x5eaa89: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5eaa8b: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y2=y2+v; }
  // 0x5eaa8f: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x5eaa93: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x5eaa99: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5eaa9f: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
L_005eaaa3:;
  // 0x5eaaa3: fld dword ptr [esp + 0xfc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xfcu))));
  // 0x5eaaaa: mov edx, dword ptr [esp + 0xfc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xfcu)));
  // 0x5eaab1: fcomp dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5eaab5: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5eaab9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5eaabb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eaabe: jp 0x5eac3b
  if (pf) goto L_005eac3b;
L_005eaac4:;
  // 0x5eaac4: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5eaac8: fcomp dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5eaacc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5eaace: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eaad1: jp 0x5eac3b
  if (pf) goto L_005eac3b;
  // 0x5eaad7: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5eaadb: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5eaadd: fcomp dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5eaae1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5eaae3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eaae6: jnp 0x5eac1e
  if (!pf) goto L_005eac1e;
  // 0x5eaaec: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5eaaf0: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x5eaaf4: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5eaaf8: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x5eaafc: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x5eaafe: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5eab02: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5eab06: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2-v; }
  // 0x5eab0a: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x5eab0e: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x5eab12: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x5eab16: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5eab1a: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x5eab1e: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x5eab22: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5eab26: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x5eab2a: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5eab2e: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x5eab32: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5eab36: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5eab3a: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5eab3e: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5eab42: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x5eab46: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x5eab4a: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5eab4e: fsub dword ptr [esp + 0xfc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xfcu))); y1=y1-v; }
  // 0x5eab55: fst dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1));
  // 0x5eab59: fmul dword ptr [0x697e80]
  { double v=(double)rt_f32(R32((uint32_t)(0x697e80u))); y1=y1*v; }
  // 0x5eab5f: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1));
  // 0x5eab63: fcomp dword ptr [0x697e7c]
  { double v=(double)rt_f32(R32((uint32_t)(0x697e7cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5eab69: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5eab6b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eab6e: jne 0x5eab78
  if ((fr!=0)) goto L_005eab78;
  // 0x5eab70: mov dword ptr [esp + 0x28], 0x41080000
  W32((uint32_t)(esp+0x28u),0x41080000u);
L_005eab78:;
  // 0x5eab78: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5eab7c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eab7d: fadd dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); y1=y1+v; }
  // 0x5eab81: fadd dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y1=y1+v; }
  // 0x5eab85: fmul dword ptr [0x697e78]
  { double v=(double)rt_f32(R32((uint32_t)(0x697e78u))); y1=y1*v; }
  // 0x5eab8b: fld dword ptr [esp + 0x104]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x104u))));
  // 0x5eab92: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x5eab94: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5eab96: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5eab9c: fst dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1));
  // 0x5eaba0: fmul qword ptr [0x697e70]
  { double v=rt_f64(R64((uint32_t)(0x697e70u))); y1=y1*v; }
  // 0x5eaba6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5eaba9: call 0x60bb60
  esp-=4; W32(esp,0x5eabaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5eabae: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x5eabb2: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5eabb6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eabb7: fadd dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); y1=y1+v; }
  // 0x5eabbb: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5eabbf: call 0x60bb60
  esp-=4; W32(esp,0x5eabc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5eabc4: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x5eabc8: mov ecx, dword ptr [esp + 0x100]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x100u)));
  // 0x5eabcf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eabd2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eabd3: fadd dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); y1=y1+v; }
  // 0x5eabd7: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eabda: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5eabde: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x5eabe2: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5eabe6: fmul dword ptr [0x69002c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69002cu))); y1=y1*v; }
  // 0x5eabec: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5eabf0: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5eabf6: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x5eabfa: fmul dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y1=y1*v; }
  // 0x5eabfe: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5eac02: fmul dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y2=y2*v; }
  // 0x5eac06: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5eac08: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5eac0b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eac0c: call 0x5ea540
  esp-=4; W32(esp,0x5eac11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ea540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eac11: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5eac13: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eac16: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eac18: je 0x5eac1e
  if ((fa==fb)) goto L_005eac1e;
  // 0x5eac1a: inc dword ptr [esp + 0x40]
  { uint32_t r=(R32((uint32_t)(esp+0x40u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x40u),r); }
L_005eac1e:;
  // 0x5eac1e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5eac22: fadd dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1+v; }
  // 0x5eac28: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x5eac2c: fcomp dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5eac30: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5eac32: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eac35: jnp 0x5eaac4
  if (!pf) goto L_005eaac4;
L_005eac3b:;
  // 0x5eac3b: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5eac3e: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x5eac41: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eac44: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x5eac47: jne 0x5ea910
  if ((fa!=fb)) goto L_005ea910;
  // 0x5eac4d: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5eac51: mov esi, dword ptr [esp + 0x6c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5eac55: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005eac56:;
  // 0x5eac56: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5eac5a: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5eac5c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5eac5d: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5eac5f: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5eac62: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eac64: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x5eac66: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5eac69: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5eac6b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5eac6c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eac6d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5eac6e: add esp, 0xe0
  { uint32_t a=esp, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eac74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005eac80(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eac80: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5eac81: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5eac83: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5eac86: sub esp, 0x164
  { uint32_t a=esp, b=0x164u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eac8c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5eac8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eac8e: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5eac92: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eac93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eac94: call 0x46a8a0
  esp-=4; W32(esp,0x5eac99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eac99: lea ecx, [esp + 0x12c]
  ecx=(uint32_t)((uint32_t)(esp+0x12cu));
  // 0x5eaca0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eaca1: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x5eaca5: call 0x4e9ca0
  esp-=4; W32(esp,0x5eacaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eacaa: lea edx, [esp + 0xf0]
  edx=(uint32_t)((uint32_t)(esp+0xf0u));
  // 0x5eacb1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eacb2: call 0x43add0
  esp-=4; W32(esp,0x5eacb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eacb7: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5eacbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eacbc: call 0x43ad50
  esp-=4; W32(esp,0x5eacc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eacc1: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5eacc5: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5eacc9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eacca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eaccb: call 0x60baf0
  esp-=4; W32(esp,0x5eacd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5eacd0: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5eacd4: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5eacd7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eacd8: call 0x5b33e0
  esp-=4; W32(esp,0x5eacddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b33e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eacdd: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eace0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eace2: je 0x5ead6d
  if ((fr==0)) goto L_005ead6d;
  // 0x5eace8: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5eacea: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5eacee: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5eacf2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5eacf4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eacf6: jle 0x5ead6d
  if (((fr==0||((fr>>31)&1u)))) goto L_005ead6d;
  // 0x5eacf8: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5eacfb: jmp 0x5ead00
  goto L_005ead00;
L_005ead00:;
  // 0x5ead00: mov ecx, dword ptr [esp + esi*4 + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x64u)));
  // 0x5ead04: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5ead06: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x5ead08: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x5ead0b: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x5ead0e: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x5ead11: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x5ead14: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5ead16: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x5ead18: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5ead1a: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5ead1c: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5ead1e: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5ead20: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5ead22: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5ead24: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5ead26: fsqrt 
  y3=sqrt(y3);
  // 0x5ead28: fstp st(2)
  y1=y3; (void)0;
  // 0x5ead2a: fstp st(0)
  y2=y2; (void)0;
  // 0x5ead2c: fcomp dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ead2f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ead31: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ead34: jp 0x5ead64
  if (pf) goto L_005ead64;
  // 0x5ead36: cmp word ptr [ecx + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(ecx+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ead3f: jne 0x5ead64
  if ((fa!=fb)) goto L_005ead64;
  // 0x5ead41: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ead45: lea edx, [esp + 0x128]
  edx=(uint32_t)((uint32_t)(esp+0x128u));
  // 0x5ead4c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ead4d: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ead51: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ead52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ead53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ead54: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ead55: lea eax, [esp + 0xfc]
  eax=(uint32_t)((uint32_t)(esp+0xfcu));
  // 0x5ead5c: call 0x5ea850
  esp-=4; W32(esp,0x5ead61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ea850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ead61: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ead64:;
  // 0x5ead64: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5ead68: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ead69: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ead6b: jl 0x5ead00
  if (((int32_t)fa<(int32_t)fb)) goto L_005ead00;
L_005ead6d:;
  // 0x5ead6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ead6e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ead6f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ead70: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5ead72: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ead73: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005eae00(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eae00: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eae03: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5eae06: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x5eae09: fld dword ptr [edi + 8]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x5eae0c: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x5eae0f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5eae11: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5eae13: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x5eae15: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5eae17: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x5eae1a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5eae1e: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5eae21: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x5eae24: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5eae27: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x5eae2a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5eae2c: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5eae2e: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x5eae30: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5eae32: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x5eae35: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5eae39: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5eae3d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5eae43: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5eae45: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eae48: jne 0x5eae51
  if ((fr!=0)) goto L_005eae51;
  // 0x5eae4a: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5eae4f: jmp 0x5eae53
  goto L_005eae53;
L_005eae51:;
  // 0x5eae51: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005eae53:;
  // 0x5eae53: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5eae57: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5eae5d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5eae5f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eae62: jne 0x5eae6b
  if ((fr!=0)) goto L_005eae6b;
  // 0x5eae64: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eae69: jmp 0x5eae6d
  goto L_005eae6d;
L_005eae6b:;
  // 0x5eae6b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005eae6d:;
  // 0x5eae6d: xor ecx, eax
  { uint32_t r=ecx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5eae6f: jne 0x5eae77
  if ((fr!=0)) goto L_005eae77;
  // 0x5eae71: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eae73: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eae76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005eae77:;
  // 0x5eae77: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5eae7b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5eae7c: call 0x662c40
  esp-=4; W32(esp,0x5eae81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eae81: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5eae85: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5eae86: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5eae88: xor ebp, edx
  { uint32_t r=ebp^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5eae8a: sub ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5eae8c: call 0x662c40
  esp-=4; W32(esp,0x5eae91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eae91: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5eae92: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5eae94: xor ecx, edx
  { uint32_t r=ecx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5eae96: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5eae98: lea eax, [ecx + ebp]
  eax=(uint32_t)((uint32_t)(ecx+ebp));
  // 0x5eae9b: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5eae9f: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5eaea3: fcomp qword ptr [0x694b28]
  { double v=rt_f64(R64((uint32_t)(0x694b28u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5eaea9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5eaeab: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eaeae: jp 0x5eaedc
  if (pf) goto L_005eaedc;
  // 0x5eaeb0: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eaeb2: jge 0x5eaec8
  if (((int32_t)fa>=(int32_t)fb)) goto L_005eaec8;
  // 0x5eaeb4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eaeb5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5eaeb6: call 0x678050
  esp-=4; W32(esp,0x5eaebbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eaebb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eaebe: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eaec3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5eaec4: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eaec7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005eaec8:;
  // 0x5eaec8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eaec9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5eaeca: call 0x678050
  esp-=4; W32(esp,0x5eaecfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eaecf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eaed2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eaed7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5eaed8: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eaedb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005eaedc:;
  // 0x5eaedc: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5eaee0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eaee1: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x5eaee5: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5eaee9: fdivr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v/y1; }
  // 0x5eaeed: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5eaef1: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5eaef7: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x5eaefb: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5eaefe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eaeff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eaf00: call 0x6780d0
  esp-=4; W32(esp,0x5eaf05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eaf05: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5eaf09: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eaf0a: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5eaf0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eaf0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eaf10: call 0x6780d0
  esp-=4; W32(esp,0x5eaf15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eaf15: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5eaf19: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x5eaf1d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eaf20: mov dword ptr [ebx + 0xc], 0x3f800000
  W32((uint32_t)(ebx+0xcu),0x3f800000u);
  // 0x5eaf27: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eaf2c: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x5eaf2e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5eaf2f: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5eaf33: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1+v; }
  // 0x5eaf37: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5eaf3a: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5eaf3e: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x5eaf42: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5eaf45: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eaf48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005eaf50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eaf50: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eaf53: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5eaf57: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5eaf58: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5eaf5c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5eaf5d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eaf5e: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5eaf62: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5eaf64: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5eaf67: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eaf68: lea edi, [eax + ebx]
  edi=(uint32_t)((uint32_t)(eax+ebx));
  // 0x5eaf6b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eaf6d: cmp edx, -1
  { uint32_t a=edx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eaf70: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x5eaf74: mov word ptr [edi + 0x18], 1
  W16((uint32_t)(edi+0x18u),0x1u);
  // 0x5eaf7a: je 0x5eaf94
  if ((fa==fb)) goto L_005eaf94;
  // 0x5eaf7c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5eaf7e: mov edi, edi
  edi=(uint32_t)(edi);
L_005eaf80:;
  // 0x5eaf80: movsx ebp, word ptr [ecx]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x5eaf83: cmp edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eaf85: je 0x5eaf94
  if ((fa==fb)) goto L_005eaf94;
  // 0x5eaf87: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eaf88: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5eaf8b: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eaf8e: jl 0x5eaf80
  if (((int32_t)fa<(int32_t)fb)) goto L_005eaf80;
  // 0x5eaf90: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_005eaf94:;
  // 0x5eaf94: imul esi, esi, 0xe
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0xeu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x5eaf97: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5eaf9b: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x5eaf9f: mov dword ptr [esp + 0x10], 3
  W32((uint32_t)(esp+0x10u),0x3u);
  // 0x5eafa7: jmp 0x5eafb5
  goto L_005eafb5;
L_005eafa9:;
  // 0x5eafa9: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5eafad: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5eafb1: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_005eafb5:;
  // 0x5eafb5: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eafb8: jl 0x5eafc2
  if (((int32_t)fa<(int32_t)fb)) goto L_005eafc2;
  // 0x5eafba: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
L_005eafc2:;
  // 0x5eafc2: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5eafc6: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5eafc8: movsx ebp, word ptr [ebx + esi*2]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+esi*2u)));
  // 0x5eafcc: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x5eafce: imul edx, edx, 0x1c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5eafd1: cmp word ptr [edx + ebx + 0x18], 0
  { uint32_t a=R16((uint32_t)(edx+ebx+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eafd7: lea eax, [edx + ebx]
  eax=(uint32_t)((uint32_t)(edx+ebx));
  // 0x5eafda: jne 0x5eb028
  if ((fa!=fb)) goto L_005eb028;
  // 0x5eafdc: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5eafe0: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5eafe2: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5eafe6: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5eafe9: lea esi, [eax + 8]
  esi=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x5eafec: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5eaff0: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5eaff2: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5eaff5: call 0x5eae00
  esp-=4; W32(esp,0x5eaffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eae00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eaffa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eaffc: je 0x5eb006
  if ((fr==0)) goto L_005eb006;
  // 0x5eaffe: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5eb002: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x5eb004: jmp 0x5eb028
  goto L_005eb028;
L_005eb006:;
  // 0x5eb006: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5eb00a: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5eb00e: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5eb012: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eb013: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5eb017: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5eb018: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eb019: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5eb01d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eb01e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eb01f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eb020: call 0x5eaf50
  esp-=4; W32(esp,0x5eb025u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eaf50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb025: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005eb028:;
  // 0x5eb028: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5eb02c: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5eb030: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb031: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5eb032: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5eb036: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5eb03a: jne 0x5eafa9
  if (!zf) goto L_005eafa9;
  // 0x5eb040: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5eb041: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eb042: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5eb043: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5eb044: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb047: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eb050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eb050: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eb051: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5eb055: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb057: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5eb05b: mov dword ptr [esp], 0
  W32((uint32_t)(esp),0x0u);
  // 0x5eb063: jle 0x5eb07b
  if (((fr==0||((fr>>31)&1u)))) goto L_005eb07b;
  // 0x5eb065: lea eax, [edx + 0x18]
  eax=(uint32_t)((uint32_t)(edx+0x18u));
  // 0x5eb068: jmp 0x5eb070
  goto L_005eb070;
L_005eb070:;
  // 0x5eb070: mov word ptr [eax], 0
  W16((uint32_t)(eax),0x0u);
  // 0x5eb075: add eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb078: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5eb079: jne 0x5eb070
  if (!zf) goto L_005eb070;
L_005eb07b:;
  // 0x5eb07b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5eb07f: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5eb081: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5eb083: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eb084: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5eb088: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eb089: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5eb08d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eb08e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eb08f: call 0x5eaf50
  esp-=4; W32(esp,0x5eb094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eaf50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb094: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5eb098: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb09b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eb0d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eb0d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5eb0d1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5eb0d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eb0d3: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5eb0d7: movsx ebp, word ptr [esi*8 + 0x697e8a]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi*8u+0x697e8au)));
  // 0x5eb0df: movsx ebx, word ptr [esi*8 + 0x697e8c]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi*8u+0x697e8cu)));
  // 0x5eb0e7: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x5eb0ea: cmp eax, 0x46
  { uint32_t a=eax, b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb0ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eb0ee: movsx edi, word ptr [esi*8 + 0x697e8e]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi*8u+0x697e8eu)));
  // 0x5eb0f6: ja 0x5eb173
  if ((fa>fb)) goto L_005eb173;
  // 0x5eb0f8: movzx eax, byte ptr [eax + 0x5eb1bc]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5eb1bcu)));
  // 0x5eb0ff: jmp dword ptr [eax*4 + 0x5eb1a0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5eb1a0u)); switch (t) { case 0x5eb106u: goto L_005eb106; case 0x5eb11bu: goto L_005eb11b; case 0x5eb12bu: goto L_005eb12b; case 0x5eb136u: goto L_005eb136; case 0x5eb14au: goto L_005eb14a; case 0x5eb167u: goto L_005eb167; case 0x5eb173u: goto L_005eb173; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005eb106:;
  // 0x5eb106: test byte ptr [0x715d060], 0x20
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eb10d: je 0x5eb173
  if ((fr==0)) goto L_005eb173;
  // 0x5eb10f: mov ebx, 0xd
  ebx=(uint32_t)(0xdu);
  // 0x5eb114: mov edi, 0xf
  edi=(uint32_t)(0xfu);
  // 0x5eb119: jmp 0x5eb173
  goto L_005eb173;
L_005eb11b:;
  // 0x5eb11b: mov eax, dword ptr [0x715d068]
  eax=(uint32_t)(R32((uint32_t)(0x715d068u)));
  // 0x5eb120: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eb122: jns 0x5eb173
  if ((!((fr>>7)&1u))) goto L_005eb173;
  // 0x5eb124: mov edi, 0x54
  edi=(uint32_t)(0x54u);
  // 0x5eb129: jmp 0x5eb173
  goto L_005eb173;
L_005eb12b:;
  // 0x5eb12b: call 0x60c3e0
  esp-=4; W32(esp,0x5eb130u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb130: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb132: jne 0x5eb173
  if ((fa!=fb)) goto L_005eb173;
  // 0x5eb134: jmp 0x5eb170
  goto L_005eb170;
L_005eb136:;
  // 0x5eb136: mov al, byte ptr [0x715d060]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d060u)))&0xffu);
  // 0x5eb13b: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eb13d: je 0x5eb173
  if ((fr==0)) goto L_005eb173;
  // 0x5eb13f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eb141: js 0x5eb173
  if ((((fr>>7)&1u))) goto L_005eb173;
  // 0x5eb143: mov ebx, 0xc8
  ebx=(uint32_t)(0xc8u);
  // 0x5eb148: jmp 0x5eb170
  goto L_005eb170;
L_005eb14a:;
  // 0x5eb14a: mov eax, dword ptr [0x715d0bc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0bcu)));
  // 0x5eb14f: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eb152: je 0x5eb15b
  if ((fr==0)) goto L_005eb15b;
  // 0x5eb154: mov ebx, 0xad
  ebx=(uint32_t)(0xadu);
  // 0x5eb159: jmp 0x5eb173
  goto L_005eb173;
L_005eb15b:;
  // 0x5eb15b: test ah, 0x40
  { uint32_t r=((eax>>8)&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eb15e: je 0x5eb173
  if ((fr==0)) goto L_005eb173;
  // 0x5eb160: mov ebx, 0xae
  ebx=(uint32_t)(0xaeu);
  // 0x5eb165: jmp 0x5eb173
  goto L_005eb173;
L_005eb167:;
  // 0x5eb167: call 0x60c3e0
  esp-=4; W32(esp,0x5eb16cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb16c: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb16e: je 0x5eb173
  if ((fa==fb)) goto L_005eb173;
L_005eb170:;
  // 0x5eb170: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005eb173:;
  // 0x5eb173: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5eb177: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb179: je 0x5eb17d
  if ((fr==0)) goto L_005eb17d;
  // 0x5eb17b: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
L_005eb17d:;
  // 0x5eb17d: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5eb181: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb183: je 0x5eb187
  if ((fr==0)) goto L_005eb187;
  // 0x5eb185: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
L_005eb187:;
  // 0x5eb187: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5eb18b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb18d: je 0x5eb191
  if ((fr==0)) goto L_005eb191;
  // 0x5eb18f: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
L_005eb191:;
  // 0x5eb191: movsx eax, word ptr [esi*8 + 0x697e88]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi*8u+0x697e88u)));
  // 0x5eb199: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5eb19a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eb19b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5eb19c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5eb19d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eb210(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eb210: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eb211: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eb212: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5eb216: lea eax, [edi - 1]
  eax=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x5eb219: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5eb21b: cmp eax, 0x6d
  { uint32_t a=eax, b=0x6du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb21e: ja 0x5eb288
  if ((fa>fb)) goto L_005eb288;
  // 0x5eb220: movzx eax, byte ptr [eax + 0x5eb338]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5eb338u)));
  // 0x5eb227: jmp dword ptr [eax*4 + 0x5eb300]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5eb300u)); switch (t) { case 0x5eb22eu: goto L_005eb22e; case 0x5eb235u: goto L_005eb235; case 0x5eb23cu: goto L_005eb23c; case 0x5eb243u: goto L_005eb243; case 0x5eb24au: goto L_005eb24a; case 0x5eb251u: goto L_005eb251; case 0x5eb258u: goto L_005eb258; case 0x5eb25du: goto L_005eb25d; case 0x5eb265u: goto L_005eb265; case 0x5eb26cu: goto L_005eb26c; case 0x5eb273u: goto L_005eb273; case 0x5eb27au: goto L_005eb27a; case 0x5eb281u: goto L_005eb281; case 0x5eb288u: goto L_005eb288; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005eb22e:;
  // 0x5eb22e: mov esi, 0x400
  esi=(uint32_t)(0x400u);
  // 0x5eb233: jmp 0x5eb28d
  goto L_005eb28d;
L_005eb235:;
  // 0x5eb235: mov esi, 0x580
  esi=(uint32_t)(0x580u);
  // 0x5eb23a: jmp 0x5eb28d
  goto L_005eb28d;
L_005eb23c:;
  // 0x5eb23c: mov esi, 0x980
  esi=(uint32_t)(0x980u);
  // 0x5eb241: jmp 0x5eb28d
  goto L_005eb28d;
L_005eb243:;
  // 0x5eb243: mov esi, 0x1900
  esi=(uint32_t)(0x1900u);
  // 0x5eb248: jmp 0x5eb28d
  goto L_005eb28d;
L_005eb24a:;
  // 0x5eb24a: mov esi, 0x901
  esi=(uint32_t)(0x901u);
  // 0x5eb24f: jmp 0x5eb28d
  goto L_005eb28d;
L_005eb251:;
  // 0x5eb251: mov esi, 0x205
  esi=(uint32_t)(0x205u);
  // 0x5eb256: jmp 0x5eb28d
  goto L_005eb28d;
L_005eb258:;
  // 0x5eb258: mov esi, 0x4000
  esi=(uint32_t)(0x4000u);
L_005eb25d:;
  // 0x5eb25d: or esi, 0x7900
  { uint32_t r=esi|0x7900u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5eb263: jmp 0x5eb28d
  goto L_005eb28d;
L_005eb265:;
  // 0x5eb265: mov esi, 0x204
  esi=(uint32_t)(0x204u);
  // 0x5eb26a: jmp 0x5eb28d
  goto L_005eb28d;
L_005eb26c:;
  // 0x5eb26c: mov esi, 0x20c
  esi=(uint32_t)(0x20cu);
  // 0x5eb271: jmp 0x5eb28d
  goto L_005eb28d;
L_005eb273:;
  // 0x5eb273: mov esi, 0x201
  esi=(uint32_t)(0x201u);
  // 0x5eb278: jmp 0x5eb28d
  goto L_005eb28d;
L_005eb27a:;
  // 0x5eb27a: mov esi, 0x203
  esi=(uint32_t)(0x203u);
  // 0x5eb27f: jmp 0x5eb28d
  goto L_005eb28d;
L_005eb281:;
  // 0x5eb281: mov esi, 0x200
  esi=(uint32_t)(0x200u);
  // 0x5eb286: jmp 0x5eb28d
  goto L_005eb28d;
L_005eb288:;
  // 0x5eb288: mov esi, 0x4000
  esi=(uint32_t)(0x4000u);
L_005eb28d:;
  // 0x5eb28d: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5eb291: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eb292: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5eb294: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5eb296: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eb297: call 0x5eb0d0
  esp-=4; W32(esp,0x5eb29cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb29c: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5eb2a0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb2a3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb2a5: jl 0x5eb2aa
  if ((((fr>>31)&1u))) goto L_005eb2aa;
  // 0x5eb2a7: or esi, 0x10
  { uint32_t r=esi|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005eb2aa:;
  // 0x5eb2aa: lea eax, [edi - 0x19]
  eax=(uint32_t)((uint32_t)(edi+0xffffffe7u));
  // 0x5eb2ad: cmp eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb2b0: ja 0x5eb2cc
  if ((fa>fb)) goto L_005eb2cc;
  // 0x5eb2b2: movzx edx, byte ptr [eax + 0x5eb3b4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x5eb3b4u)));
  // 0x5eb2b9: jmp dword ptr [edx*4 + 0x5eb3a8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5eb3a8u)); switch (t) { case 0x5eb2c0u: goto L_005eb2c0; case 0x5eb2c9u: goto L_005eb2c9; case 0x5eb2ccu: goto L_005eb2cc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005eb2c0:;
  // 0x5eb2c0: call 0x60c3e0
  esp-=4; W32(esp,0x5eb2c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb2c5: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb2c7: je 0x5eb2cc
  if ((fa==fb)) goto L_005eb2cc;
L_005eb2c9:;
  // 0x5eb2c9: or esi, 0x20
  { uint32_t r=esi|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005eb2cc:;
  // 0x5eb2cc: cmp edi, 0x3e
  { uint32_t a=edi, b=0x3eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb2cf: je 0x5eb2db
  if ((fa==fb)) goto L_005eb2db;
  // 0x5eb2d1: cmp edi, 0x48
  { uint32_t a=edi, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb2d4: je 0x5eb2db
  if ((fa==fb)) goto L_005eb2db;
  // 0x5eb2d6: cmp edi, 0x4c
  { uint32_t a=edi, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb2d9: jne 0x5eb2de
  if ((fa!=fb)) goto L_005eb2de;
L_005eb2db:;
  // 0x5eb2db: or esi, 0x40
  { uint32_t r=esi|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005eb2de:;
  // 0x5eb2de: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb2e0: je 0x5eb2ea
  if ((fr==0)) goto L_005eb2ea;
  // 0x5eb2e2: test esi, 0x4e00
  { uint32_t r=esi&0x4e00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb2e8: jne 0x5eb2f9
  if ((fr!=0)) goto L_005eb2f9;
L_005eb2ea:;
  // 0x5eb2ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eb2eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eb2ec: push 0x698230
  { uint32_t v=0x698230u; esp-=4; W32(esp,v); }
  // 0x5eb2f1: call 0x41b6a0
  esp-=4; W32(esp,0x5eb2f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb2f6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005eb2f9:;
  // 0x5eb2f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5eb2fa: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5eb2fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eb2fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eb3f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eb3f0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5eb3f4: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5eb3f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eb3f7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb3f9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5eb3fb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb3fd: je 0x5eb4e0
  if ((fr==0)) goto L_005eb4e0;
L_005eb403:;
  // 0x5eb403: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5eb406: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb409: je 0x5eb4d7
  if ((fa==fb)) goto L_005eb4d7;
  // 0x5eb40f: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb412: ja 0x5eb4cd
  if ((fa>fb)) goto L_005eb4cd;
  // 0x5eb418: jmp dword ptr [eax*4 + 0x5eb57c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5eb57cu)); switch (t) { case 0x5eb41fu: goto L_005eb41f; case 0x5eb42bu: goto L_005eb42b; case 0x5eb495u: goto L_005eb495; case 0x5eb4a6u: goto L_005eb4a6; case 0x5eb4b7u: goto L_005eb4b7; case 0x5eb4c8u: goto L_005eb4c8; case 0x5eb4cdu: goto L_005eb4cd; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005eb41f:;
  // 0x5eb41f: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5eb421: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eb426: jmp 0x5eb4cd
  goto L_005eb4cd;
L_005eb42b:;
  // 0x5eb42b: lea eax, [esi - 0x2c]
  eax=(uint32_t)((uint32_t)(esi+0xffffffd4u));
  // 0x5eb42e: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb431: ja 0x5eb4c8
  if ((fa>fb)) goto L_005eb4c8;
  // 0x5eb437: movzx eax, byte ptr [eax + 0x5eb5b4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5eb5b4u)));
  // 0x5eb43e: jmp dword ptr [eax*4 + 0x5eb59c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5eb59cu)); switch (t) { case 0x5eb445u: goto L_005eb445; case 0x5eb452u: goto L_005eb452; case 0x5eb45fu: goto L_005eb45f; case 0x5eb475u: goto L_005eb475; case 0x5eb486u: goto L_005eb486; case 0x5eb4c8u: goto L_005eb4c8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005eb445:;
  // 0x5eb445: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb447: cmp ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb44a: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5eb44d: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb450: jmp 0x5eb4cd
  goto L_005eb4cd;
L_005eb452:;
  // 0x5eb452: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb454: cmp ecx, 0x2c
  { uint32_t a=ecx, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb457: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5eb45a: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb45d: jmp 0x5eb4cd
  goto L_005eb4cd;
L_005eb45f:;
  // 0x5eb45f: sub ecx, 0x3a
  { uint32_t a=ecx, b=0x3au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5eb462: je 0x5eb46e
  if ((fa==fb)) goto L_005eb46e;
  // 0x5eb464: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5eb465: jne 0x5eb4c8
  if (!zf) goto L_005eb4c8;
L_005eb467:;
  // 0x5eb467: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x5eb46c: jmp 0x5eb4cd
  goto L_005eb4cd;
L_005eb46e:;
  // 0x5eb46e: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5eb473: jmp 0x5eb4cd
  goto L_005eb4cd;
L_005eb475:;
  // 0x5eb475: sub ecx, 0x39
  { uint32_t a=ecx, b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5eb478: je 0x5eb46e
  if ((fa==fb)) goto L_005eb46e;
  // 0x5eb47a: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5eb47d: jne 0x5eb4c8
  if ((fa!=fb)) goto L_005eb4c8;
  // 0x5eb47f: mov eax, 6
  eax=(uint32_t)(0x6u);
  // 0x5eb484: jmp 0x5eb4cd
  goto L_005eb4cd;
L_005eb486:;
  // 0x5eb486: sub ecx, 0x39
  { uint32_t a=ecx, b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5eb489: je 0x5eb467
  if ((fa==fb)) goto L_005eb467;
  // 0x5eb48b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5eb48c: jne 0x5eb4c8
  if (!zf) goto L_005eb4c8;
  // 0x5eb48e: mov eax, 6
  eax=(uint32_t)(0x6u);
  // 0x5eb493: jmp 0x5eb4cd
  goto L_005eb4cd;
L_005eb495:;
  // 0x5eb495: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb497: cmp ecx, 0x3b
  { uint32_t a=ecx, b=0x3bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb49a: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5eb49d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb49e: and eax, 5
  { uint32_t r=eax&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb4a1: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb4a4: jmp 0x5eb4cd
  goto L_005eb4cd;
L_005eb4a6:;
  // 0x5eb4a6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb4a8: cmp ecx, 0x3a
  { uint32_t a=ecx, b=0x3au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb4ab: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5eb4ae: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb4af: and eax, 5
  { uint32_t r=eax&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb4b2: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb4b5: jmp 0x5eb4cd
  goto L_005eb4cd;
L_005eb4b7:;
  // 0x5eb4b7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb4b9: cmp ecx, 0x39
  { uint32_t a=ecx, b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb4bc: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5eb4bf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb4c0: and eax, 5
  { uint32_t r=eax&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb4c3: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb4c6: jmp 0x5eb4cd
  goto L_005eb4cd;
L_005eb4c8:;
  // 0x5eb4c8: mov eax, 2
  eax=(uint32_t)(0x2u);
L_005eb4cd:;
  // 0x5eb4cd: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5eb4cf: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb4d1: jne 0x5eb403
  if ((fr!=0)) goto L_005eb403;
L_005eb4d7:;
  // 0x5eb4d7: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb4da: ja 0x5eb567
  if ((fa>fb)) goto L_005eb567;
L_005eb4e0:;
  // 0x5eb4e0: jmp dword ptr [eax*4 + 0x5eb5c4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5eb5c4u)); switch (t) { case 0x5eb4e7u: goto L_005eb4e7; case 0x5eb4f9u: goto L_005eb4f9; case 0x5eb50fu: goto L_005eb50f; case 0x5eb525u: goto L_005eb525; case 0x5eb53bu: goto L_005eb53b; case 0x5eb551u: goto L_005eb551; case 0x5eb567u: goto L_005eb567; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005eb4e7:;
  // 0x5eb4e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eb4e8: push 0x69832c
  { uint32_t v=0x69832cu; esp-=4; W32(esp,v); }
  // 0x5eb4ed: call 0x41b6a0
  esp-=4; W32(esp,0x5eb4f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb4f2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb4f5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5eb4f7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eb4f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb4f9:;
  // 0x5eb4f9: push 0x698318
  { uint32_t v=0x698318u; esp-=4; W32(esp,v); }
  // 0x5eb4fe: mov esi, 0x70
  esi=(uint32_t)(0x70u);
  // 0x5eb503: call 0x41b6a0
  esp-=4; W32(esp,0x5eb508u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb508: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb50b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5eb50d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eb50e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb50f:;
  // 0x5eb50f: push 0x6982f4
  { uint32_t v=0x6982f4u; esp-=4; W32(esp,v); }
  // 0x5eb514: mov esi, 0x71
  esi=(uint32_t)(0x71u);
  // 0x5eb519: call 0x41b6a0
  esp-=4; W32(esp,0x5eb51eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb51e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb521: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5eb523: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eb524: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb525:;
  // 0x5eb525: push 0x6982d0
  { uint32_t v=0x6982d0u; esp-=4; W32(esp,v); }
  // 0x5eb52a: mov esi, 0x72
  esi=(uint32_t)(0x72u);
  // 0x5eb52f: call 0x41b6a0
  esp-=4; W32(esp,0x5eb534u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb534: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb537: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5eb539: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eb53a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb53b:;
  // 0x5eb53b: push 0x69829c
  { uint32_t v=0x69829cu; esp-=4; W32(esp,v); }
  // 0x5eb540: mov esi, 0x73
  esi=(uint32_t)(0x73u);
  // 0x5eb545: call 0x41b6a0
  esp-=4; W32(esp,0x5eb54au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb54a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb54d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5eb54f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eb550: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb551:;
  // 0x5eb551: push 0x698268
  { uint32_t v=0x698268u; esp-=4; W32(esp,v); }
  // 0x5eb556: mov esi, 0x74
  esi=(uint32_t)(0x74u);
  // 0x5eb55b: call 0x41b6a0
  esp-=4; W32(esp,0x5eb560u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb560: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb563: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5eb565: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eb566: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb567:;
  // 0x5eb567: push 0x698254
  { uint32_t v=0x698254u; esp-=4; W32(esp,v); }
  // 0x5eb56c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5eb56e: call 0x41b6a0
  esp-=4; W32(esp,0x5eb573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb573: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb576: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5eb578: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eb579: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eb5f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eb5f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eb5f1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5eb5f5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5eb5f7: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5eb5fa: mov edx, dword ptr [eax*4 + 0x712ca80]
  edx=(uint32_t)(R32((uint32_t)(eax*4u+0x712ca80u)));
  // 0x5eb601: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5eb603: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5eb606: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5eb608: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eb60b: je 0x5eb696
  if ((fr==0)) goto L_005eb696;
  // 0x5eb611: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb614: jne 0x5eb633
  if ((fa!=fb)) goto L_005eb633;
  // 0x5eb616: call 0x496d70
  esp-=4; W32(esp,0x5eb61bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb61b: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5eb61f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eb620: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5eb622: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eb623: call 0x5eb5f0
  esp-=4; W32(esp,0x5eb628u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb628: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb62b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb62d: je 0x5eb633
  if ((fr==0)) goto L_005eb633;
  // 0x5eb62f: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
L_005eb633:;
  // 0x5eb633: lea eax, [esi - 9]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff7u));
  // 0x5eb636: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb639: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5eb63b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5eb63d: ja 0x5eb696
  if ((fa>fb)) goto L_005eb696;
  // 0x5eb63f: jmp dword ptr [eax*4 + 0x5eb6b4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5eb6b4u)); switch (t) { case 0x5eb646u: goto L_005eb646; case 0x5eb64du: goto L_005eb64d; case 0x5eb654u: goto L_005eb654; case 0x5eb65bu: goto L_005eb65b; case 0x5eb662u: goto L_005eb662; case 0x5eb669u: goto L_005eb669; case 0x5eb670u: goto L_005eb670; case 0x5eb677u: goto L_005eb677; case 0x5eb696u: goto L_005eb696; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005eb646:;
  // 0x5eb646: mov edx, 0xe
  edx=(uint32_t)(0xeu);
  // 0x5eb64b: jmp 0x5eb67c
  goto L_005eb67c;
L_005eb64d:;
  // 0x5eb64d: mov edx, 0xf
  edx=(uint32_t)(0xfu);
  // 0x5eb652: jmp 0x5eb67c
  goto L_005eb67c;
L_005eb654:;
  // 0x5eb654: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x5eb659: jmp 0x5eb67c
  goto L_005eb67c;
L_005eb65b:;
  // 0x5eb65b: mov edx, 0x11
  edx=(uint32_t)(0x11u);
  // 0x5eb660: jmp 0x5eb67c
  goto L_005eb67c;
L_005eb662:;
  // 0x5eb662: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x5eb667: jmp 0x5eb67c
  goto L_005eb67c;
L_005eb669:;
  // 0x5eb669: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x5eb66e: jmp 0x5eb67c
  goto L_005eb67c;
L_005eb670:;
  // 0x5eb670: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
  // 0x5eb675: jmp 0x5eb67c
  goto L_005eb67c;
L_005eb677:;
  // 0x5eb677: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
L_005eb67c:;
  // 0x5eb67c: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb67e: je 0x5eb696
  if ((fa==fb)) goto L_005eb696;
  // 0x5eb680: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb682: jne 0x5eb68b
  if ((fa!=fb)) goto L_005eb68b;
  // 0x5eb684: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eb689: jmp 0x5eb69c
  goto L_005eb69c;
L_005eb68b:;
  // 0x5eb68b: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb68d: jne 0x5eb696
  if ((fa!=fb)) goto L_005eb696;
  // 0x5eb68f: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x5eb694: jmp 0x5eb69c
  goto L_005eb69c;
L_005eb696:;
  // 0x5eb696: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb698: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5eb69a: mov edx, esi
  edx=(uint32_t)(esi);
L_005eb69c:;
  // 0x5eb69c: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5eb6a0: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb6a2: je 0x5eb6a6
  if ((fr==0)) goto L_005eb6a6;
  // 0x5eb6a4: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
L_005eb6a6:;
  // 0x5eb6a6: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5eb6aa: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb6ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eb6ad: je 0x5eb6b1
  if ((fr==0)) goto L_005eb6b1;
  // 0x5eb6af: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_005eb6b1:;
  // 0x5eb6b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eb6e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eb6e0: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb6e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5eb6e4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5eb6e5: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5eb6e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eb6ea: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5eb6eb: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5eb6ed: call 0x5eb210
  esp-=4; W32(esp,0x5eb6f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb6f2: mov edi, dword ptr [esp + 0x40]
  edi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5eb6f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb6f9: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb6fb: jne 0x5eb701
  if ((fr!=0)) goto L_005eb701;
  // 0x5eb6fd: lea edi, [esp + 0xc]
  edi=(uint32_t)((uint32_t)(esp+0xcu));
L_005eb701:;
  // 0x5eb701: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5eb705: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eb706: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5eb70a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb70c: jne 0x5eb71c
  if ((fr!=0)) goto L_005eb71c;
  // 0x5eb70e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb710: je 0x5eb720
  if ((fr==0)) goto L_005eb720;
  // 0x5eb712: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5eb716: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x5eb71a: mov esi, ecx
  esi=(uint32_t)(ecx);
L_005eb71c:;
  // 0x5eb71c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb71e: jne 0x5eb728
  if ((fr!=0)) goto L_005eb728;
L_005eb720:;
  // 0x5eb720: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5eb724: mov dword ptr [esp + 0x4c], edx
  W32((uint32_t)(esp+0x4cu),edx);
L_005eb728:;
  // 0x5eb728: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb72a: jne 0x5eb733
  if ((fr!=0)) goto L_005eb733;
  // 0x5eb72c: mov byte ptr [edx], al
  W8((uint32_t)(edx),(eax&0xffu));
  // 0x5eb72e: jmp 0x5eb87e
  goto L_005eb87e;
L_005eb733:;
  // 0x5eb733: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eb736: jne 0x5eb781
  if ((fr!=0)) goto L_005eb781;
  // 0x5eb738: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5eb73a: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5eb73d: mov eax, dword ptr [eax*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x712ca80u)));
  // 0x5eb744: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5eb746: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5eb749: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5eb74b: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eb74d: je 0x5eb766
  if ((fr==0)) goto L_005eb766;
  // 0x5eb74f: mov byte ptr [edx], 0
  W8((uint32_t)(edx),0x0u);
  // 0x5eb752: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5eb758: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb75a: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x5eb75c: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5eb761: jmp 0x5eb87e
  goto L_005eb87e;
L_005eb766:;
  // 0x5eb766: mov byte ptr [edx], 0x58
  W8((uint32_t)(edx),0x58u);
  // 0x5eb769: mov byte ptr [edx + 1], 0
  W8((uint32_t)(edx+0x1u),0x0u);
  // 0x5eb76d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eb772: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5eb778: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x5eb77a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5eb77c: jmp 0x5eb87e
  goto L_005eb87e;
L_005eb781:;
  // 0x5eb781: lea ecx, [edi + 4]
  ecx=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x5eb784: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eb785: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eb786: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5eb787: call 0x5eb5f0
  esp-=4; W32(esp,0x5eb78cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb78c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb78f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb792: je 0x5eb7bc
  if ((fa==fb)) goto L_005eb7bc;
  // 0x5eb794: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb795: je 0x5eb7ad
  if (zf) goto L_005eb7ad;
  // 0x5eb797: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb798: jne 0x5eb821
  if (!zf) goto L_005eb821;
  // 0x5eb79e: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x5eb7a3: mov dword ptr [esp + 0x40], 0x69835c
  W32((uint32_t)(esp+0x40u),0x69835cu);
  // 0x5eb7ab: jmp 0x5eb821
  goto L_005eb821;
L_005eb7ad:;
  // 0x5eb7ad: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x5eb7b2: mov dword ptr [esp + 0x40], 0x698354
  W32((uint32_t)(esp+0x40u),0x698354u);
  // 0x5eb7ba: jmp 0x5eb821
  goto L_005eb821;
L_005eb7bc:;
  // 0x5eb7bc: cmp ebp, 0x12
  { uint32_t a=ebp, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb7bf: jl 0x5eb813
  if (((int32_t)fa<(int32_t)fb)) goto L_005eb813;
  // 0x5eb7c1: cmp ebp, 0x15
  { uint32_t a=ebp, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb7c4: jle 0x5eb80c
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb80c;
  // 0x5eb7c6: cmp ebp, 0x21
  { uint32_t a=ebp, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb7c9: jne 0x5eb813
  if ((fa!=fb)) goto L_005eb813;
  // 0x5eb7cb: test dword ptr [0x712ca80], 0x40000
  { uint32_t r=R32((uint32_t)(0x712ca80u))&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb7d5: je 0x5eb7e2
  if ((fr==0)) goto L_005eb7e2;
  // 0x5eb7d7: mov dword ptr [edi], 0x12
  W32((uint32_t)(edi),0x12u);
  // 0x5eb7dd: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_005eb7e2:;
  // 0x5eb7e2: test dword ptr [0x712ca80], 0x80000
  { uint32_t r=R32((uint32_t)(0x712ca80u))&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb7ec: je 0x5eb7f6
  if ((fr==0)) goto L_005eb7f6;
  // 0x5eb7ee: mov dword ptr [edi + ebx*4], 0x13
  W32((uint32_t)(edi+ebx*4u),0x13u);
  // 0x5eb7f5: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005eb7f6:;
  // 0x5eb7f6: test dword ptr [0x712ca80], 0x100000
  { uint32_t r=R32((uint32_t)(0x712ca80u))&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb800: je 0x5eb813
  if ((fr==0)) goto L_005eb813;
  // 0x5eb802: mov dword ptr [edi + ebx*4], 0x14
  W32((uint32_t)(edi+ebx*4u),0x14u);
  // 0x5eb809: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5eb80a: jmp 0x5eb813
  goto L_005eb813;
L_005eb80c:;
  // 0x5eb80c: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x5eb80e: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_005eb813:;
  // 0x5eb813: lea edx, [ebx + ebx*2]
  edx=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x5eb816: mov eax, 0x698351
  eax=(uint32_t)(0x698351u);
  // 0x5eb81b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb81d: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
L_005eb821:;
  // 0x5eb821: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb823: je 0x5eb867
  if ((fr==0)) goto L_005eb867;
  // 0x5eb825: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb827: jle 0x5eb848
  if (((fr==0||((fr>>31)&1u)))) goto L_005eb848;
  // 0x5eb829: sub edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5eb82b: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x5eb82d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005eb830:;
  // 0x5eb830: mov eax, dword ptr [edi + esi]
  eax=(uint32_t)(R32((uint32_t)(edi+esi)));
  // 0x5eb833: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eb834: call 0x496a80
  esp-=4; W32(esp,0x5eb839u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb839: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5eb83b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb83e: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5eb841: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5eb842: jne 0x5eb830
  if (!zf) goto L_005eb830;
  // 0x5eb844: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
L_005eb848:;
  // 0x5eb848: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5eb84b: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5eb84e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5eb850: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eb851: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5eb855: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eb856: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5eb85a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eb85b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eb85c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eb85d: call 0x663cc0
  esp-=4; W32(esp,0x5eb862u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eb862: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb865: jmp 0x5eb86e
  goto L_005eb86e;
L_005eb867:;
  // 0x5eb867: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5eb86b: mov byte ptr [eax], 0
  W8((uint32_t)(eax),0x0u);
L_005eb86e:;
  // 0x5eb86e: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5eb872: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_005eb875:;
  // 0x5eb875: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5eb877: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb878: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eb87a: jne 0x5eb875
  if ((fr!=0)) goto L_005eb875;
  // 0x5eb87c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005eb87e:;
  // 0x5eb87e: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5eb882: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb884: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eb885: je 0x5eb889
  if ((fr==0)) goto L_005eb889;
  // 0x5eb887: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
L_005eb889:;
  // 0x5eb889: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5eb88a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5eb88b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5eb88c: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eb88f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eb890(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eb890: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5eb894: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb896: je 0x5eb8c2
  if ((fr==0)) goto L_005eb8c2;
  // 0x5eb898: cmp eax, 0x35
  { uint32_t a=eax, b=0x35u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb89b: je 0x5eb8b4
  if ((fa==fb)) goto L_005eb8b4;
  // 0x5eb89d: cmp eax, 0x71
  { uint32_t a=eax, b=0x71u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb8a0: je 0x5eb8a8
  if ((fa==fb)) goto L_005eb8a8;
  // 0x5eb8a2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eb8a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb8a8:;
  // 0x5eb8a8: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x5eb8ad: shr eax, 0x1b
  { uint32_t n=0x1bu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5eb8b0: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb8b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb8b4:;
  // 0x5eb8b4: mov eax, dword ptr [0x715d084]
  eax=(uint32_t)(R32((uint32_t)(0x715d084u)));
  // 0x5eb8b9: shr eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5eb8bc: not eax
  eax=(uint32_t)(~eax);
  // 0x5eb8be: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb8c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb8c2:;
  // 0x5eb8c2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb8c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eb8d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eb8d0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5eb8d4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eb8d6: jl 0x5eb993
  if ((((fr>>31)&1u))) goto L_005eb993;
  // 0x5eb8dc: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5eb8e0: cmp eax, 0x79
  { uint32_t a=eax, b=0x79u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb8e3: ja 0x5eb98e
  if ((fa>fb)) goto L_005eb98e;
  // 0x5eb8e9: movzx edx, byte ptr [eax + 0x5eb9d0]
  edx=(uint32_t)(R8((uint32_t)(eax+0x5eb9d0u)));
  // 0x5eb8f0: jmp dword ptr [edx*4 + 0x5eb998]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5eb998u)); switch (t) { case 0x5eb8f7u: goto L_005eb8f7; case 0x5eb906u: goto L_005eb906; case 0x5eb915u: goto L_005eb915; case 0x5eb920u: goto L_005eb920; case 0x5eb92bu: goto L_005eb92b; case 0x5eb936u: goto L_005eb936; case 0x5eb941u: goto L_005eb941; case 0x5eb94cu: goto L_005eb94c; case 0x5eb957u: goto L_005eb957; case 0x5eb962u: goto L_005eb962; case 0x5eb96du: goto L_005eb96d; case 0x5eb978u: goto L_005eb978; case 0x5eb983u: goto L_005eb983; case 0x5eb98eu: goto L_005eb98e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005eb8f7:;
  // 0x5eb8f7: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb8f9: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb8fc: jle 0x5eb996
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb996;
  // 0x5eb902: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb905: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb906:;
  // 0x5eb906: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb908: cmp eax, 0x22
  { uint32_t a=eax, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb90b: jle 0x5eb996
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb996;
  // 0x5eb911: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb914: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb915:;
  // 0x5eb915: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb917: cmp eax, 0x53
  { uint32_t a=eax, b=0x53u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb91a: jle 0x5eb996
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb996;
  // 0x5eb91c: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb91f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb920:;
  // 0x5eb920: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb922: cmp eax, 0x57
  { uint32_t a=eax, b=0x57u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb925: jle 0x5eb996
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb996;
  // 0x5eb927: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb92a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb92b:;
  // 0x5eb92b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb92d: cmp eax, 0x5d
  { uint32_t a=eax, b=0x5du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb930: jle 0x5eb996
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb996;
  // 0x5eb932: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb935: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb936:;
  // 0x5eb936: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb938: cmp eax, 0x66
  { uint32_t a=eax, b=0x66u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb93b: jle 0x5eb996
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb996;
  // 0x5eb93d: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb940: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb941:;
  // 0x5eb941: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb943: cmp eax, 0x6e
  { uint32_t a=eax, b=0x6eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb946: jle 0x5eb996
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb996;
  // 0x5eb948: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb94b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb94c:;
  // 0x5eb94c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb94e: cmp eax, 0x79
  { uint32_t a=eax, b=0x79u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb951: jle 0x5eb996
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb996;
  // 0x5eb953: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb956: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb957:;
  // 0x5eb957: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb959: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb95c: jle 0x5eb996
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb996;
  // 0x5eb95e: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb961: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb962:;
  // 0x5eb962: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb964: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb967: jle 0x5eb996
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb996;
  // 0x5eb969: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb96c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb96d:;
  // 0x5eb96d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb96f: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb972: jle 0x5eb996
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb996;
  // 0x5eb974: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb977: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb978:;
  // 0x5eb978: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb97a: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb97d: jle 0x5eb996
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb996;
  // 0x5eb97f: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb982: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb983:;
  // 0x5eb983: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eb985: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb988: jle 0x5eb996
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eb996;
  // 0x5eb98a: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eb98d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eb98e:;
  // 0x5eb98e: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eb991: jl 0x5eb996
  if (((int32_t)fa<(int32_t)fb)) goto L_005eb996;
L_005eb993:;
  // 0x5eb993: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005eb996:;
  // 0x5eb996: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eba50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eba50: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5eba54: add ecx, -0x39
  { uint32_t a=ecx, b=0xffffffc7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5eba57: cmp ecx, 0x3a
  { uint32_t a=ecx, b=0x3au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eba5a: mov eax, 0x113
  eax=(uint32_t)(0x113u);
  // 0x5eba5f: ja 0x5eba8c
  if ((fa>fb)) goto L_005eba8c;
  // 0x5eba61: movzx ecx, byte ptr [ecx + 0x5ebaa0]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x5ebaa0u)));
  // 0x5eba68: jmp dword ptr [ecx*4 + 0x5eba90]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5eba90u)); switch (t) { case 0x5eba6fu: goto L_005eba6f; case 0x5eba75u: goto L_005eba75; case 0x5eba7bu: goto L_005eba7b; case 0x5eba8cu: goto L_005eba8c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005eba6f:;
  // 0x5eba6f: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x5eba74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eba75:;
  // 0x5eba75: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x5eba7a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005eba7b:;
  // 0x5eba7b: mov al, byte ptr [0x715d094]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d094u)))&0xffu);
  // 0x5eba80: and al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5eba82: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5eba84: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eba86: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eba89: add eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005eba8c:;
  // 0x5eba8c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ebaf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ebaf0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ebaf1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ebaf3: shr esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5ebaf6: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5ebaf8: shr esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5ebafb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ebafc: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5ebafe: shr esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5ebb01: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5ebb03: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ebb09: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ebb0a: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebb0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ebb10: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ebb16: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ebb1c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ebb1d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ebb1e: shr esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5ebb21: call 0x5fa120
  esp-=4; W32(esp,0x5ebb26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ebb26: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ebb29: test esi, 0xff000000
  { uint32_t r=esi&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebb2f: je 0x5ebb49
  if ((fr==0)) goto L_005ebb49;
  // 0x5ebb31: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ebb33: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebb38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ebb39: shr esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5ebb3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ebb3d: shr esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5ebb40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ebb41: call 0x5fa150
  esp-=4; W32(esp,0x5ebb46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ebb46: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ebb49:;
  // 0x5ebb49: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ebb4a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ebb4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ebb50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ebb50: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ebb53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ebb54: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ebb55: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ebb56: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ebb5a: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ebb5d: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ebb5f: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ebb62: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ebb64: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ebb67: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ebb69: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ebb6a: mov edi, dword ptr [esi - 0xc]
  edi=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x5ebb6d: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ebb70: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ebb72: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ebb75: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ebb78: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ebb7a: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ebb7d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ebb81: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x5ebb84: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ebb87: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5ebb8b: mov ecx, dword ptr [esi - 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x5ebb8e: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ebb91: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebb93: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5ebb97: mov ecx, dword ptr [esi - 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x5ebb9a: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5ebb9e: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5ebba2: jne 0x5ebbb0
  if ((fr!=0)) goto L_005ebbb0;
  // 0x5ebba4: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ebba8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebbaa: je 0x5ebc81
  if ((fr==0)) goto L_005ebc81;
L_005ebbb0:;
  // 0x5ebbb0: add ebx, 0x100
  { uint32_t a=ebx, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ebbb6: add ebp, 0x100
  { uint32_t a=ebp, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ebbbc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebbbe: je 0x5ebbc9
  if ((fr==0)) goto L_005ebbc9;
  // 0x5ebbc0: call 0x5fa640
  esp-=4; W32(esp,0x5ebbc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ebbc5: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_005ebbc9:;
  // 0x5ebbc9: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ebbcd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebbcf: jge 0x5ebbd9
  if ((!((fr>>31)&1u))) goto L_005ebbd9;
  // 0x5ebbd1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ebbd5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebbd7: je 0x5ebc26
  if ((fr==0)) goto L_005ebc26;
L_005ebbd9:;
  // 0x5ebbd9: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ebbdd: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ebbe0: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
L_005ebbe4:;
  // 0x5ebbe4: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5ebbe7: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x5ebbea: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ebbed: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ebbf0: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ebbf4: jne 0x5ebbe4
  if ((fa!=fb)) goto L_005ebbe4;
  // 0x5ebbf6: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ebbfa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebbfc: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ebc00: jl 0x5ebc16
  if ((((fr>>31)&1u))) goto L_005ebc16;
  // 0x5ebc02: jle 0x5ebc0e
  if (((fr==0||((fr>>31)&1u)))) goto L_005ebc0e;
  // 0x5ebc04: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ebc07: mov word ptr [edi], 0xfffc
  W16((uint32_t)(edi),0xfffcu);
  // 0x5ebc0c: jmp 0x5ebc16
  goto L_005ebc16;
L_005ebc0e:;
  // 0x5ebc0e: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ebc11: mov word ptr [edi], 0xfffb
  W16((uint32_t)(edi),0xfffbu);
L_005ebc16:;
  // 0x5ebc16: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ebc1a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebc1c: je 0x5ebc26
  if ((fr==0)) goto L_005ebc26;
  // 0x5ebc1e: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ebc21: mov word ptr [edi], 0xfffa
  W16((uint32_t)(edi),0xfffau);
L_005ebc26:;
  // 0x5ebc26: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebc28: je 0x5ebc52
  if ((fr==0)) goto L_005ebc52;
  // 0x5ebc2a: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5ebc2c: call 0x5ebaf0
  esp-=4; W32(esp,0x5ebc31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ebaf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ebc31: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ebc35: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ebc37: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebc39: setge dl
  edx=(edx&0xffffff00u)|((uint32_t)(((!((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x5ebc3c: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5ebc3e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ebc3f: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebc41: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ebc43: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ebc44: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5ebc46: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ebc48: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ebc49: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ebc4a: call 0x5fe450
  esp-=4; W32(esp,0x5ebc4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ebc4f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ebc52:;
  // 0x5ebc52: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ebc56: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebc58: je 0x5ebc7c
  if ((fr==0)) goto L_005ebc7c;
  // 0x5ebc5a: call 0x5ebaf0
  esp-=4; W32(esp,0x5ebc5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ebaf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ebc5f: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ebc63: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ebc65: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebc67: setle cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr==0||((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5ebc6a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ebc6b: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebc6d: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ebc6f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ebc70: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ebc72: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ebc73: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ebc74: call 0x5fe450
  esp-=4; W32(esp,0x5ebc79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ebc79: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ebc7c:;
  // 0x5ebc7c: call 0x5fa650
  esp-=4; W32(esp,0x5ebc81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005ebc81:;
  // 0x5ebc81: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ebc82: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ebc84: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ebc85: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ebc86: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ebc87: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ebc8a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ebc90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ebc90: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ebc94: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5ebc98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ebc99: lea edx, [ecx + ecx + 4]
  edx=(uint32_t)((uint32_t)(ecx+ecx+0x4u));
  // 0x5ebc9d: push 0x5ebb50
  { uint32_t v=0x5ebb50u; esp-=4; W32(esp,v); }
  // 0x5ebca2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ebca3: call 0x601b60
  esp-=4; W32(esp,0x5ebca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ebca8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ebcab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ebd50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ebd50: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ebd54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ebd55: call 0x5ff8a0
  esp-=4; W32(esp,0x5ebd5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ebd5a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ebd5d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ebd5f: nop 
L_005ebd60:;
  // 0x5ebd60: mov dx, word ptr [eax + ecx*2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+ecx*2u)))&0xffffu);
  // 0x5ebd64: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ebd65: cmp dx, 0xffff
  { uint32_t a=(edx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ebd6a: jne 0x5ebd60
  if ((fa!=fb)) goto L_005ebd60;
  // 0x5ebd6c: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ebd70: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ebd71: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ebd75: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ebd76: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ebd7a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ebd7b: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ebd7f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ebd80: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ebd84: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ebd85: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ebd89: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ebd8a: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ebd8e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ebd8f: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ebd93: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ebd94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ebd95: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ebd96: call 0x5ebc90
  esp-=4; W32(esp,0x5ebd9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ebc90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ebd9b: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ebd9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ebda0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ebda0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ebda4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ebda8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ebda9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ebdaa: call 0x5fa400
  esp-=4; W32(esp,0x5ebdafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ebdaf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ebdb2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005ebdb4:;
  // 0x5ebdb4: mov dx, word ptr [eax + ecx*2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+ecx*2u)))&0xffffu);
  // 0x5ebdb8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ebdb9: cmp dx, 0xffff
  { uint32_t a=(edx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ebdbe: jne 0x5ebdb4
  if ((fa!=fb)) goto L_005ebdb4;
  // 0x5ebdc0: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5ebdc4: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5ebdc8: jmp 0x5ebc90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ebc90(c); return;
}

void F_005ebdd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ebdd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ebdd1: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5ebdd3: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5ebdd5: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5ebdd7: and ecx, 0xff000000
  { uint32_t r=ecx&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ebddd: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ebde3: and esi, 0xff00
  { uint32_t r=esi&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ebde9: and eax, 0xff0000
  { uint32_t r=eax&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebdee: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebdf0: jns 0x5ebe05
  if ((!((fr>>31)&1u))) goto L_005ebe05;
  // 0x5ebdf2: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ebdf5: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5ebdf8: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebdfa: mov ecx, 0xff000000
  ecx=(uint32_t)(0xff000000u);
  // 0x5ebdff: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebe01: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebe03: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ebe04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ebe05:;
  // 0x5ebe05: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ebe08: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5ebe0b: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebe0d: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ebe0f: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebe11: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebe13: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ebe14: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ebe60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ebe60: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ebe63: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ebe67: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ebe68: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ebe6b: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5ebe6e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ebe6f: mov ebp, dword ptr [ecx - 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x5ebe72: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ebe73: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ebe76: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5ebe79: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ebe7a: mov edi, dword ptr [ecx - 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x5ebe7d: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5ebe81: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ebe83: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5ebe84: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ebe86: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ebe89: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ebe8b: lea eax, [ebx + edi]
  eax=(uint32_t)((uint32_t)(ebx+edi));
  // 0x5ebe8e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5ebe8f: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ebe91: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5ebe94: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ebe97: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x5ebe9b: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ebe9d: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5ebea0: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5ebea4: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5ebea8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5ebeaa: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5ebeac: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5ebeae: and edx, 0xff000000
  { uint32_t r=edx&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ebeb4: sar esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5ebeb6: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5ebeb8: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ebebe: and edi, 0xff00
  { uint32_t r=edi&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ebec4: and eax, 0xff0000
  { uint32_t r=eax&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebec9: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ebecb: jns 0x5ebed4
  if ((!((fr>>31)&1u))) goto L_005ebed4;
  // 0x5ebecd: mov edx, 0xff000000
  edx=(uint32_t)(0xff000000u);
  // 0x5ebed2: jmp 0x5ebed6
  goto L_005ebed6;
L_005ebed4:;
  // 0x5ebed4: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
L_005ebed6:;
  // 0x5ebed6: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ebed9: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ebedc: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebede: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebee0: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebee2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ebee3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ebee5: call 0x682ba0
  esp-=4; W32(esp,0x5ebeeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ebeea: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5ebeee: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ebef2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ebef3: call 0x682ba0
  esp-=4; W32(esp,0x5ebef8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ebef8: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5ebefc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ebefd: call 0x682ba0
  esp-=4; W32(esp,0x5ebf02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ebf02: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5ebf06: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ebf0a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ebf0b: call 0x682bd0
  esp-=4; W32(esp,0x5ebf10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ebf10: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5ebf14: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5ebf18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ebf19: call 0x682bd0
  esp-=4; W32(esp,0x5ebf1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ebf1e: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5ebf22: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ebf23: call 0x682bd0
  esp-=4; W32(esp,0x5ebf28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ebf28: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5ebf2c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ebf2e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ebf2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ebf30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ebf31: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ebf33: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5ebf35: call 0x5f5990
  esp-=4; W32(esp,0x5ebf3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ebf3a: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ebf3d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ebf3f: je 0x5ec035
  if ((fa==fb)) goto L_005ec035;
  // 0x5ebf45: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ebf49: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ebf4d: mov ebp, dword ptr [esp + 0x28]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ebf51: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5ebf53: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5ebf56: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ebf5a: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x5ebf5d: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ebf61: mov dword ptr [eax + 8], esi
  W32((uint32_t)(eax+0x8u),esi);
  // 0x5ebf64: mov ebx, 0x3f800000
  ebx=(uint32_t)(0x3f800000u);
  // 0x5ebf69: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x5ebf6c: mov dword ptr [eax + 0x10], edi
  W32((uint32_t)(eax+0x10u),edi);
  // 0x5ebf6f: mov dword ptr [eax + 0x14], esi
  W32((uint32_t)(eax+0x14u),esi);
  // 0x5ebf72: mov dword ptr [eax + 0x18], esi
  W32((uint32_t)(eax+0x18u),esi);
  // 0x5ebf75: mov dword ptr [eax + 0x20], edx
  W32((uint32_t)(eax+0x20u),edx);
  // 0x5ebf78: mov dword ptr [eax + 0x24], esi
  W32((uint32_t)(eax+0x24u),esi);
  // 0x5ebf7b: mov dword ptr [eax + 0x28], ebx
  W32((uint32_t)(eax+0x28u),ebx);
  // 0x5ebf7e: mov dword ptr [eax + 0x2c], edi
  W32((uint32_t)(eax+0x2cu),edi);
  // 0x5ebf81: mov dword ptr [eax + 0x30], esi
  W32((uint32_t)(eax+0x30u),esi);
  // 0x5ebf84: mov dword ptr [eax + 0x34], esi
  W32((uint32_t)(eax+0x34u),esi);
  // 0x5ebf87: mov dword ptr [eax + 0x38], ecx
  W32((uint32_t)(eax+0x38u),ecx);
  // 0x5ebf8a: mov dword ptr [eax + 0x3c], edx
  W32((uint32_t)(eax+0x3cu),edx);
  // 0x5ebf8d: mov dword ptr [eax + 0x40], esi
  W32((uint32_t)(eax+0x40u),esi);
  // 0x5ebf90: mov dword ptr [eax + 0x44], ebx
  W32((uint32_t)(eax+0x44u),ebx);
  // 0x5ebf93: mov dword ptr [eax + 0x48], edi
  W32((uint32_t)(eax+0x48u),edi);
  // 0x5ebf96: mov dword ptr [eax + 0x4c], esi
  W32((uint32_t)(eax+0x4cu),esi);
  // 0x5ebf99: mov dword ptr [eax + 0x50], esi
  W32((uint32_t)(eax+0x50u),esi);
  // 0x5ebf9c: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x5ebfa1: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ebfa3: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ebfa8: sub eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ebfad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ebfae: call 0x5f5ad0
  esp-=4; W32(esp,0x5ebfb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ebfb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ebfb4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ebfb5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ebfb6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ebfb8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5ebfba: call 0x5f5990
  esp-=4; W32(esp,0x5ebfbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ebfbf: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ebfc2: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ebfc4: je 0x5ec035
  if ((fa==fb)) goto L_005ec035;
  // 0x5ebfc6: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ebfca: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ebfce: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5ebfd0: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5ebfd3: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ebfd7: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x5ebfda: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ebfde: mov dword ptr [eax + 8], esi
  W32((uint32_t)(eax+0x8u),esi);
  // 0x5ebfe1: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x5ebfe4: mov dword ptr [eax + 0x10], edi
  W32((uint32_t)(eax+0x10u),edi);
  // 0x5ebfe7: mov dword ptr [eax + 0x14], esi
  W32((uint32_t)(eax+0x14u),esi);
  // 0x5ebfea: mov dword ptr [eax + 0x18], esi
  W32((uint32_t)(eax+0x18u),esi);
  // 0x5ebfed: mov dword ptr [eax + 0x24], esi
  W32((uint32_t)(eax+0x24u),esi);
  // 0x5ebff0: mov dword ptr [eax + 0x28], ebx
  W32((uint32_t)(eax+0x28u),ebx);
  // 0x5ebff3: mov dword ptr [eax + 0x2c], edi
  W32((uint32_t)(eax+0x2cu),edi);
  // 0x5ebff6: mov dword ptr [eax + 0x30], esi
  W32((uint32_t)(eax+0x30u),esi);
  // 0x5ebff9: mov dword ptr [eax + 0x34], esi
  W32((uint32_t)(eax+0x34u),esi);
  // 0x5ebffc: mov dword ptr [eax + 0x40], esi
  W32((uint32_t)(eax+0x40u),esi);
  // 0x5ebfff: mov dword ptr [eax + 0x44], ebx
  W32((uint32_t)(eax+0x44u),ebx);
  // 0x5ec002: mov dword ptr [eax + 0x48], edi
  W32((uint32_t)(eax+0x48u),edi);
  // 0x5ec005: mov dword ptr [eax + 0x4c], esi
  W32((uint32_t)(eax+0x4cu),esi);
  // 0x5ec008: mov dword ptr [eax + 0x50], esi
  W32((uint32_t)(eax+0x50u),esi);
  // 0x5ec00b: mov dword ptr [eax + 0x20], edx
  W32((uint32_t)(eax+0x20u),edx);
  // 0x5ec00e: mov dword ptr [eax + 0x38], ecx
  W32((uint32_t)(eax+0x38u),ecx);
  // 0x5ec011: mov dword ptr [eax + 0x3c], edx
  W32((uint32_t)(eax+0x3cu),edx);
  // 0x5ec014: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ec015: mov eax, 0xff
  eax=(uint32_t)(0xffu);
  // 0x5ec01a: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec01c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ec01d: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec022: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ec023: sub eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec028: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ec029: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec02c: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5ec030: jmp 0x5f5ad0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); return;
L_005ec035:;
  // 0x5ec035: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ec036: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ec037: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ec038: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ec039: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec03c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ec040(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ec040: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec043: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ec047: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ec04a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec04d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ec050: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec053: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ec054: mov ebx, dword ptr [eax - 8]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x5ec057: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec05a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec05d: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5ec061: mov ecx, dword ptr [eax - 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x5ec064: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec067: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5ec06b: mov edx, dword ptr [eax - 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x5ec06e: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec071: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5ec075: mov ecx, dword ptr [eax - 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x5ec078: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5ec07c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ec07e: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec081: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5ec085: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ec087: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec08a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec08d: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5ec091: mov ecx, dword ptr [eax - 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x5ec094: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ec095: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5ec099: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ec09c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec09d: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ec09f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ec0a0: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5ec0a4: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5ec0a6: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5ec0a8: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5ec0aa: and ecx, 0xff000000
  { uint32_t r=ecx&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ec0b0: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ec0b6: and edi, 0xff00
  { uint32_t r=edi&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ec0bc: and eax, 0xff0000
  { uint32_t r=eax&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec0c1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ec0c3: jns 0x5ec0cc
  if ((!((fr>>31)&1u))) goto L_005ec0cc;
  // 0x5ec0c5: mov ecx, 0xff000000
  ecx=(uint32_t)(0xff000000u);
  // 0x5ec0ca: jmp 0x5ec0ce
  goto L_005ec0ce;
L_005ec0cc:;
  // 0x5ec0cc: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_005ec0ce:;
  // 0x5ec0ce: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ec0d1: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5ec0d4: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec0d6: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec0d8: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec0da: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ec0dc: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5ec0de: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5ec0e0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ec0e2: and esi, 0xff000000
  { uint32_t r=esi&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ec0e8: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ec0ee: and edx, 0xff00
  { uint32_t r=edx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ec0f4: and eax, 0xff0000
  { uint32_t r=eax&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec0f9: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ec0fb: jns 0x5ec104
  if ((!((fr>>31)&1u))) goto L_005ec104;
  // 0x5ec0fd: mov esi, 0xff000000
  esi=(uint32_t)(0xff000000u);
  // 0x5ec102: jmp 0x5ec106
  goto L_005ec106;
L_005ec104:;
  // 0x5ec104: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
L_005ec106:;
  // 0x5ec106: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ec109: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ec10c: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec10e: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec110: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec112: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ec113: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5ec115: call 0x682ba0
  esp-=4; W32(esp,0x5ec11au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec11a: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5ec11e: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ec122: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ec123: call 0x682bd0
  esp-=4; W32(esp,0x5ec128u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec128: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5ec12c: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ec130: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ec131: call 0x682ba0
  esp-=4; W32(esp,0x5ec136u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec136: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5ec13a: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ec13e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ec13f: call 0x682bd0
  esp-=4; W32(esp,0x5ec144u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec144: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5ec148: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ec14c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ec14d: call 0x682ba0
  esp-=4; W32(esp,0x5ec152u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec152: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5ec156: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ec15a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ec15b: call 0x682bd0
  esp-=4; W32(esp,0x5ec160u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec160: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5ec164: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5ec168: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ec169: call 0x682ba0
  esp-=4; W32(esp,0x5ec16eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec16e: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5ec172: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ec176: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ec177: call 0x682bd0
  esp-=4; W32(esp,0x5ec17cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec17c: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5ec180: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ec182: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec183: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec184: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ec186: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec187: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5ec189: call 0x5f5990
  esp-=4; W32(esp,0x5ec18eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec18e: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec191: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ec193: je 0x5ec40d
  if ((fa==fb)) goto L_005ec40d;
  // 0x5ec199: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ec19d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ec1a1: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5ec1a3: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ec1a7: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5ec1aa: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ec1ae: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x5ec1b1: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ec1b5: mov dword ptr [eax + 0x20], edx
  W32((uint32_t)(eax+0x20u),edx);
  // 0x5ec1b8: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ec1bc: mov dword ptr [eax + 0x38], ecx
  W32((uint32_t)(eax+0x38u),ecx);
  // 0x5ec1bf: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ec1c3: mov dword ptr [eax + 0x3c], edx
  W32((uint32_t)(eax+0x3cu),edx);
  // 0x5ec1c6: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ec1ca: mov dword ptr [eax + 0x54], ecx
  W32((uint32_t)(eax+0x54u),ecx);
  // 0x5ec1cd: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ec1d1: mov dword ptr [eax + 0x58], edx
  W32((uint32_t)(eax+0x58u),edx);
  // 0x5ec1d4: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ec1d8: mov dword ptr [eax + 0x70], ecx
  W32((uint32_t)(eax+0x70u),ecx);
  // 0x5ec1db: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ec1df: mov dword ptr [eax + 0x74], edx
  W32((uint32_t)(eax+0x74u),edx);
  // 0x5ec1e2: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ec1e6: mov dword ptr [eax + 0x8c], ecx
  W32((uint32_t)(eax+0x8cu),ecx);
  // 0x5ec1ec: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ec1f0: mov dword ptr [eax + 0x90], edx
  W32((uint32_t)(eax+0x90u),edx);
  // 0x5ec1f6: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ec1fa: mov ebx, 0x3f800000
  ebx=(uint32_t)(0x3f800000u);
  // 0x5ec1ff: mov dword ptr [eax + 0xa8], ecx
  W32((uint32_t)(eax+0xa8u),ecx);
  // 0x5ec205: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ec209: mov dword ptr [eax + 0xac], edx
  W32((uint32_t)(eax+0xacu),edx);
  // 0x5ec20f: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ec213: mov dword ptr [eax + 0xc4], ecx
  W32((uint32_t)(eax+0xc4u),ecx);
  // 0x5ec219: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ec21d: mov dword ptr [eax + 0xc8], edx
  W32((uint32_t)(eax+0xc8u),edx);
  // 0x5ec223: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ec227: mov dword ptr [eax + 8], esi
  W32((uint32_t)(eax+0x8u),esi);
  // 0x5ec22a: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x5ec22d: mov dword ptr [eax + 0x10], edi
  W32((uint32_t)(eax+0x10u),edi);
  // 0x5ec230: mov dword ptr [eax + 0x14], esi
  W32((uint32_t)(eax+0x14u),esi);
  // 0x5ec233: mov dword ptr [eax + 0x18], esi
  W32((uint32_t)(eax+0x18u),esi);
  // 0x5ec236: mov dword ptr [eax + 0x24], esi
  W32((uint32_t)(eax+0x24u),esi);
  // 0x5ec239: mov dword ptr [eax + 0x28], ebx
  W32((uint32_t)(eax+0x28u),ebx);
  // 0x5ec23c: mov dword ptr [eax + 0x2c], ebp
  W32((uint32_t)(eax+0x2cu),ebp);
  // 0x5ec23f: mov dword ptr [eax + 0x30], esi
  W32((uint32_t)(eax+0x30u),esi);
  // 0x5ec242: mov dword ptr [eax + 0x34], esi
  W32((uint32_t)(eax+0x34u),esi);
  // 0x5ec245: mov dword ptr [eax + 0x40], esi
  W32((uint32_t)(eax+0x40u),esi);
  // 0x5ec248: mov dword ptr [eax + 0x44], ebx
  W32((uint32_t)(eax+0x44u),ebx);
  // 0x5ec24b: mov dword ptr [eax + 0x48], edi
  W32((uint32_t)(eax+0x48u),edi);
  // 0x5ec24e: mov dword ptr [eax + 0x4c], esi
  W32((uint32_t)(eax+0x4cu),esi);
  // 0x5ec251: mov dword ptr [eax + 0x50], esi
  W32((uint32_t)(eax+0x50u),esi);
  // 0x5ec254: mov dword ptr [eax + 0x5c], esi
  W32((uint32_t)(eax+0x5cu),esi);
  // 0x5ec257: mov dword ptr [eax + 0x60], ebx
  W32((uint32_t)(eax+0x60u),ebx);
  // 0x5ec25a: mov dword ptr [eax + 0x64], ebp
  W32((uint32_t)(eax+0x64u),ebp);
  // 0x5ec25d: mov dword ptr [eax + 0x68], esi
  W32((uint32_t)(eax+0x68u),esi);
  // 0x5ec260: mov dword ptr [eax + 0x6c], esi
  W32((uint32_t)(eax+0x6cu),esi);
  // 0x5ec263: mov dword ptr [eax + 0x78], esi
  W32((uint32_t)(eax+0x78u),esi);
  // 0x5ec266: mov dword ptr [eax + 0x7c], ebx
  W32((uint32_t)(eax+0x7cu),ebx);
  // 0x5ec269: mov dword ptr [eax + 0x80], edi
  W32((uint32_t)(eax+0x80u),edi);
  // 0x5ec26f: mov dword ptr [eax + 0x84], esi
  W32((uint32_t)(eax+0x84u),esi);
  // 0x5ec275: mov dword ptr [eax + 0x88], esi
  W32((uint32_t)(eax+0x88u),esi);
  // 0x5ec27b: mov dword ptr [eax + 0x94], esi
  W32((uint32_t)(eax+0x94u),esi);
  // 0x5ec281: mov dword ptr [eax + 0x98], ebx
  W32((uint32_t)(eax+0x98u),ebx);
  // 0x5ec287: mov dword ptr [eax + 0x9c], ebp
  W32((uint32_t)(eax+0x9cu),ebp);
  // 0x5ec28d: mov dword ptr [eax + 0xa0], esi
  W32((uint32_t)(eax+0xa0u),esi);
  // 0x5ec293: mov dword ptr [eax + 0xa4], esi
  W32((uint32_t)(eax+0xa4u),esi);
  // 0x5ec299: mov dword ptr [eax + 0xb0], esi
  W32((uint32_t)(eax+0xb0u),esi);
  // 0x5ec29f: mov dword ptr [eax + 0xb4], ebx
  W32((uint32_t)(eax+0xb4u),ebx);
  // 0x5ec2a5: mov dword ptr [eax + 0xb8], edi
  W32((uint32_t)(eax+0xb8u),edi);
  // 0x5ec2ab: mov dword ptr [eax + 0xbc], esi
  W32((uint32_t)(eax+0xbcu),esi);
  // 0x5ec2b1: mov dword ptr [eax + 0xc0], esi
  W32((uint32_t)(eax+0xc0u),esi);
  // 0x5ec2b7: mov dword ptr [eax + 0xcc], esi
  W32((uint32_t)(eax+0xccu),esi);
  // 0x5ec2bd: mov dword ptr [eax + 0xd0], ebx
  W32((uint32_t)(eax+0xd0u),ebx);
  // 0x5ec2c3: mov dword ptr [eax + 0xd4], ebp
  W32((uint32_t)(eax+0xd4u),ebp);
  // 0x5ec2c9: mov dword ptr [eax + 0xd8], esi
  W32((uint32_t)(eax+0xd8u),esi);
  // 0x5ec2cf: mov dword ptr [eax + 0xdc], esi
  W32((uint32_t)(eax+0xdcu),esi);
  // 0x5ec2d5: mov dword ptr [eax + 0xe0], ecx
  W32((uint32_t)(eax+0xe0u),ecx);
  // 0x5ec2db: mov dword ptr [eax + 0xe4], edx
  W32((uint32_t)(eax+0xe4u),edx);
  // 0x5ec2e1: mov dword ptr [eax + 0xe8], esi
  W32((uint32_t)(eax+0xe8u),esi);
  // 0x5ec2e7: mov dword ptr [eax + 0xec], ebx
  W32((uint32_t)(eax+0xecu),ebx);
  // 0x5ec2ed: mov dword ptr [eax + 0xf0], edi
  W32((uint32_t)(eax+0xf0u),edi);
  // 0x5ec2f3: mov dword ptr [eax + 0xf4], esi
  W32((uint32_t)(eax+0xf4u),esi);
  // 0x5ec2f9: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ec2fd: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ec301: mov dword ptr [eax + 0x10c], ebp
  W32((uint32_t)(eax+0x10cu),ebp);
  // 0x5ec307: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5ec30b: mov dword ptr [eax + 0xf8], esi
  W32((uint32_t)(eax+0xf8u),esi);
  // 0x5ec311: mov dword ptr [eax + 0xfc], ecx
  W32((uint32_t)(eax+0xfcu),ecx);
  // 0x5ec317: mov dword ptr [eax + 0x100], edx
  W32((uint32_t)(eax+0x100u),edx);
  // 0x5ec31d: mov dword ptr [eax + 0x104], esi
  W32((uint32_t)(eax+0x104u),esi);
  // 0x5ec323: mov dword ptr [eax + 0x108], ebx
  W32((uint32_t)(eax+0x108u),ebx);
  // 0x5ec329: mov dword ptr [eax + 0x110], esi
  W32((uint32_t)(eax+0x110u),esi);
  // 0x5ec32f: mov dword ptr [eax + 0x114], esi
  W32((uint32_t)(eax+0x114u),esi);
  // 0x5ec335: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x5ec33a: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec33c: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec341: sub eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec346: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ec347: call 0x5f5ad0
  esp-=4; W32(esp,0x5ec34cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec34c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec34d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec34e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec34f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ec351: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5ec353: call 0x5f5990
  esp-=4; W32(esp,0x5ec358u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec358: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec35b: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ec35d: je 0x5ec40d
  if ((fa==fb)) goto L_005ec40d;
  // 0x5ec363: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ec367: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ec36b: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5ec36d: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ec371: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5ec374: mov dword ptr [eax + 0x20], edx
  W32((uint32_t)(eax+0x20u),edx);
  // 0x5ec377: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ec37b: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x5ec37e: mov dword ptr [eax + 0x38], ecx
  W32((uint32_t)(eax+0x38u),ecx);
  // 0x5ec381: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ec385: mov dword ptr [eax + 0x3c], edx
  W32((uint32_t)(eax+0x3cu),edx);
  // 0x5ec388: mov dword ptr [eax + 0x58], edx
  W32((uint32_t)(eax+0x58u),edx);
  // 0x5ec38b: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ec38f: mov dword ptr [eax + 8], esi
  W32((uint32_t)(eax+0x8u),esi);
  // 0x5ec392: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x5ec395: mov dword ptr [eax + 0x10], edi
  W32((uint32_t)(eax+0x10u),edi);
  // 0x5ec398: mov dword ptr [eax + 0x14], esi
  W32((uint32_t)(eax+0x14u),esi);
  // 0x5ec39b: mov dword ptr [eax + 0x18], esi
  W32((uint32_t)(eax+0x18u),esi);
  // 0x5ec39e: mov dword ptr [eax + 0x24], esi
  W32((uint32_t)(eax+0x24u),esi);
  // 0x5ec3a1: mov dword ptr [eax + 0x28], ebx
  W32((uint32_t)(eax+0x28u),ebx);
  // 0x5ec3a4: mov dword ptr [eax + 0x2c], edi
  W32((uint32_t)(eax+0x2cu),edi);
  // 0x5ec3a7: mov dword ptr [eax + 0x30], esi
  W32((uint32_t)(eax+0x30u),esi);
  // 0x5ec3aa: mov dword ptr [eax + 0x34], esi
  W32((uint32_t)(eax+0x34u),esi);
  // 0x5ec3ad: mov dword ptr [eax + 0x40], esi
  W32((uint32_t)(eax+0x40u),esi);
  // 0x5ec3b0: mov dword ptr [eax + 0x44], ebx
  W32((uint32_t)(eax+0x44u),ebx);
  // 0x5ec3b3: mov dword ptr [eax + 0x48], edi
  W32((uint32_t)(eax+0x48u),edi);
  // 0x5ec3b6: mov dword ptr [eax + 0x4c], esi
  W32((uint32_t)(eax+0x4cu),esi);
  // 0x5ec3b9: mov dword ptr [eax + 0x50], esi
  W32((uint32_t)(eax+0x50u),esi);
  // 0x5ec3bc: mov dword ptr [eax + 0x5c], esi
  W32((uint32_t)(eax+0x5cu),esi);
  // 0x5ec3bf: mov dword ptr [eax + 0x60], ebx
  W32((uint32_t)(eax+0x60u),ebx);
  // 0x5ec3c2: mov dword ptr [eax + 0x64], edi
  W32((uint32_t)(eax+0x64u),edi);
  // 0x5ec3c5: mov dword ptr [eax + 0x68], esi
  W32((uint32_t)(eax+0x68u),esi);
  // 0x5ec3c8: mov dword ptr [eax + 0x6c], esi
  W32((uint32_t)(eax+0x6cu),esi);
  // 0x5ec3cb: mov dword ptr [eax + 0x78], esi
  W32((uint32_t)(eax+0x78u),esi);
  // 0x5ec3ce: mov dword ptr [eax + 0x7c], ebx
  W32((uint32_t)(eax+0x7cu),ebx);
  // 0x5ec3d1: mov dword ptr [eax + 0x80], edi
  W32((uint32_t)(eax+0x80u),edi);
  // 0x5ec3d7: mov dword ptr [eax + 0x84], esi
  W32((uint32_t)(eax+0x84u),esi);
  // 0x5ec3dd: mov dword ptr [eax + 0x88], esi
  W32((uint32_t)(eax+0x88u),esi);
  // 0x5ec3e3: mov dword ptr [eax + 0x54], ecx
  W32((uint32_t)(eax+0x54u),ecx);
  // 0x5ec3e6: mov dword ptr [eax + 0x70], ecx
  W32((uint32_t)(eax+0x70u),ecx);
  // 0x5ec3e9: mov dword ptr [eax + 0x74], edx
  W32((uint32_t)(eax+0x74u),edx);
  // 0x5ec3ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ec3ed: mov eax, 0xff
  eax=(uint32_t)(0xffu);
  // 0x5ec3f2: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec3f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ec3f5: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec3fa: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ec3fb: sub eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec400: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ec401: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec404: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5ec408: jmp 0x5f5ad0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); return;
L_005ec40d:;
  // 0x5ec40d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ec40e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ec40f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ec410: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ec411: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec414: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ec420(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ec420: sub esp, 0xe8
  { uint32_t a=esp, b=0xe8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec426: mov ecx, dword ptr [esp + 0xec]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x5ec42d: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5ec42f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ec430: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ec431: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ec434: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5ec437: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec438: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ec43b: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5ec43e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ec43f: mov edi, dword ptr [ecx - 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x5ec442: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5ec446: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec448: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ec44b: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5ec44e: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ec451: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5ec454: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x5ec457: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5ec45b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5ec45c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec45e: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ec461: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x5ec465: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ec467: lea eax, [edi + ebp]
  eax=(uint32_t)((uint32_t)(edi+ebp));
  // 0x5ec46a: fadd dword ptr [0xbcc2c4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc2c4u))); y1=y1+v; }
  // 0x5ec470: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5ec471: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec473: and esi, 0xffffff
  { uint32_t r=esi&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ec479: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5ec47f: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x5ec483: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5ec485: fst dword ptr [0xbcc2c4]
  W32((uint32_t)(0xbcc2c4u), rt_u32f((float)y1));
  // 0x5ec48b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5ec48d: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5ec48f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ec491: sar ebp, 1
  { uint32_t n=0x1u, a=ebp, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x5ec493: or edx, 0x28000000
  { uint32_t r=edx|0x28000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ec499: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ec49c: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x5ec4a0: mov dword ptr [esp + 0x48], esi
  W32((uint32_t)(esp+0x48u),esi);
  // 0x5ec4a4: jne 0x5ec4cb
  if ((fr!=0)) goto L_005ec4cb;
  // 0x5ec4a6: jmp 0x5ec4b0
  goto L_005ec4b0;
L_005ec4b0:;
  // 0x5ec4b0: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x5ec4b6: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5ec4bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ec4be: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ec4c1: je 0x5ec4b0
  if ((fr==0)) goto L_005ec4b0;
  // 0x5ec4c3: fstp dword ptr [0xbcc2c4]
  W32((uint32_t)(0xbcc2c4u), rt_u32f((float)y1)); (void)0;
  // 0x5ec4c9: jmp 0x5ec4cd
  goto L_005ec4cd;
L_005ec4cb:;
  // 0x5ec4cb: fstp st(0)
  y1=y1; (void)0;
L_005ec4cd:;
  // 0x5ec4cd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5ec4cf: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5ec4d1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ec4d3: and esi, 0xff000000
  { uint32_t r=esi&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ec4d9: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ec4df: and edi, 0xff00
  { uint32_t r=edi&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ec4e5: and eax, 0xff0000
  { uint32_t r=eax&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec4ea: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ec4ec: jns 0x5ec4f5
  if ((!((fr>>31)&1u))) goto L_005ec4f5;
  // 0x5ec4ee: mov esi, 0xff000000
  esi=(uint32_t)(0xff000000u);
  // 0x5ec4f3: jmp 0x5ec4f7
  goto L_005ec4f7;
L_005ec4f5:;
  // 0x5ec4f5: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
L_005ec4f7:;
  // 0x5ec4f7: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ec4fa: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ec4fd: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec4ff: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec501: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec503: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ec507: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5ec509: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5ec50b: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5ec50d: and edx, 0xff000000
  { uint32_t r=edx&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ec513: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ec519: and esi, 0xff00
  { uint32_t r=esi&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ec51f: and eax, 0xff0000
  { uint32_t r=eax&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec524: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ec526: jns 0x5ec52f
  if ((!((fr>>31)&1u))) goto L_005ec52f;
  // 0x5ec528: mov edx, 0xff000000
  edx=(uint32_t)(0xff000000u);
  // 0x5ec52d: jmp 0x5ec531
  goto L_005ec531;
L_005ec52f:;
  // 0x5ec52f: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
L_005ec531:;
  // 0x5ec531: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ec534: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ec537: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec539: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec53b: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec53d: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5ec541: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ec545: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ec546: call 0x682ba0
  esp-=4; W32(esp,0x5ec54bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec54b: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5ec54f: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ec553: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ec554: call 0x682ba0
  esp-=4; W32(esp,0x5ec559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec559: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5ec55d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ec55e: call 0x682ba0
  esp-=4; W32(esp,0x5ec563u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec563: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x5ec567: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ec56b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ec56c: call 0x682bd0
  esp-=4; W32(esp,0x5ec571u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec571: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5ec575: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ec579: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ec57a: call 0x682bd0
  esp-=4; W32(esp,0x5ec57fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec57f: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5ec583: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ec584: call 0x682bd0
  esp-=4; W32(esp,0x5ec589u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec589: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5ec58d: call 0x4025a0
  esp-=4; W32(esp,0x5ec592u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004025a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec592: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x5ec596: call 0x4025b0
  esp-=4; W32(esp,0x5ec59bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004025b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec59b: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5ec59f: call 0x4025c0
  esp-=4; W32(esp,0x5ec5a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004025c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec5a4: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5ec5a8: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5ec5ac: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x5ec5b2: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5ec5b6: mov dword ptr [esp + 0x68], ecx
  W32((uint32_t)(esp+0x68u),ecx);
  // 0x5ec5ba: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5ec5be: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y2)); (void)0;
  // 0x5ec5c2: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x5ec5c8: mov dword ptr [esp + 0x6c], edx
  W32((uint32_t)(esp+0x6cu),edx);
  // 0x5ec5cc: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5ec5d0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ec5d2: mov dword ptr [esp + 0x84], ecx
  W32((uint32_t)(esp+0x84u),ecx);
  // 0x5ec5d9: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ec5dd: mov dword ptr [esp + 0x88], edx
  W32((uint32_t)(esp+0x88u),edx);
  // 0x5ec5e4: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y2)); (void)0;
  // 0x5ec5eb: mov dword ptr [esp + 0xa0], ecx
  W32((uint32_t)(esp+0xa0u),ecx);
  // 0x5ec5f2: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ec5f6: fst dword ptr [esp + 0xd4]
  W32((uint32_t)(esp+0xd4u), rt_u32f((float)y1));
  // 0x5ec5fd: mov dword ptr [esp + 0xa4], edx
  W32((uint32_t)(esp+0xa4u),edx);
  // 0x5ec604: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ec608: mov dword ptr [esp + 0xb4], ecx
  W32((uint32_t)(esp+0xb4u),ecx);
  // 0x5ec60f: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5ec613: mov dword ptr [esp + 0xbc], edx
  W32((uint32_t)(esp+0xbcu),edx);
  // 0x5ec61a: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ec61e: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec621: mov dword ptr [esp + 0xc0], ecx
  W32((uint32_t)(esp+0xc0u),ecx);
  // 0x5ec628: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5ec62c: mov dword ptr [esp + 0xd0], edx
  W32((uint32_t)(esp+0xd0u),edx);
  // 0x5ec633: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5ec637: mov dword ptr [esp + 0x70], 0
  W32((uint32_t)(esp+0x70u),0x0u);
  // 0x5ec63f: mov dword ptr [esp + 0x74], 0x3f800000
  W32((uint32_t)(esp+0x74u),0x3f800000u);
  // 0x5ec647: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x5ec64b: mov dword ptr [esp + 0x8c], 0
  W32((uint32_t)(esp+0x8cu),0x0u);
  // 0x5ec656: mov dword ptr [esp + 0x90], 0x3f800000
  W32((uint32_t)(esp+0x90u),0x3f800000u);
  // 0x5ec661: mov dword ptr [esp + 0x94], eax
  W32((uint32_t)(esp+0x94u),eax);
  // 0x5ec668: mov dword ptr [esp + 0x98], 0
  W32((uint32_t)(esp+0x98u),0x0u);
  // 0x5ec673: mov dword ptr [esp + 0x9c], 0
  W32((uint32_t)(esp+0x9cu),0x0u);
  // 0x5ec67e: mov dword ptr [esp + 0xa8], 0
  W32((uint32_t)(esp+0xa8u),0x0u);
  // 0x5ec689: mov dword ptr [esp + 0xac], 0x3f800000
  W32((uint32_t)(esp+0xacu),0x3f800000u);
  // 0x5ec694: mov dword ptr [esp + 0xb0], eax
  W32((uint32_t)(esp+0xb0u),eax);
  // 0x5ec69b: mov dword ptr [esp + 0xb8], 0
  W32((uint32_t)(esp+0xb8u),0x0u);
  // 0x5ec6a6: mov dword ptr [esp + 0xc4], 0
  W32((uint32_t)(esp+0xc4u),0x0u);
  // 0x5ec6b1: mov dword ptr [esp + 0xc8], 0x3f800000
  W32((uint32_t)(esp+0xc8u),0x3f800000u);
  // 0x5ec6bc: mov dword ptr [esp + 0xcc], eax
  W32((uint32_t)(esp+0xccu),eax);
  // 0x5ec6c3: mov dword ptr [esp + 0xd8], ecx
  W32((uint32_t)(esp+0xd8u),ecx);
  // 0x5ec6ca: mov dword ptr [esp + 0xdc], edx
  W32((uint32_t)(esp+0xdcu),edx);
  // 0x5ec6d1: mov dword ptr [esp + 0xe0], 0
  W32((uint32_t)(esp+0xe0u),0x0u);
  // 0x5ec6dc: mov dword ptr [esp + 0xe4], 0x3f800000
  W32((uint32_t)(esp+0xe4u),0x3f800000u);
  // 0x5ec6e7: mov dword ptr [esp + 0xe8], eax
  W32((uint32_t)(esp+0xe8u),eax);
  // 0x5ec6ee: fstp dword ptr [esp + 0xf0]
  W32((uint32_t)(esp+0xf0u), rt_u32f((float)y1)); (void)0;
  // 0x5ec6f5: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5ec6f9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ec6fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ec6fc: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5ec6fe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ec700: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x5ec705: lea esi, [esp + 0x94]
  esi=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x5ec70c: lea edi, [esp + 0x104]
  edi=(uint32_t)((uint32_t)(esp+0x104u));
  // 0x5ec713: mov dword ptr [esp + 0xfc], 0
  W32((uint32_t)(esp+0xfcu),0x0u);
  // 0x5ec71e: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5ec720: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5ec722: call 0x5f5990
  esp-=4; W32(esp,0x5ec727u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec727: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec72a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ec72c: je 0x5eca01
  if ((fr==0)) goto L_005eca01;
  // 0x5ec732: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ec734: mov ecx, 0x2a
  ecx=(uint32_t)(0x2au);
  // 0x5ec739: lea esi, [esp + 0x50]
  esi=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5ec73d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5ec73f: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ec743: mov ecx, 0x100
  ecx=(uint32_t)(0x100u);
  // 0x5ec748: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ec74a: and ecx, 0xffff
  { uint32_t r=ecx&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ec750: sub ecx, 0x10000
  { uint32_t a=ecx, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ec756: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ec757: call 0x5f5ad0
  esp-=4; W32(esp,0x5ec75cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec75c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ec75e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ec760: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ec762: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ec764: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5ec766: call 0x5f5990
  esp-=4; W32(esp,0x5ec76bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec76b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec76e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ec770: je 0x5eca01
  if ((fr==0)) goto L_005eca01;
  // 0x5ec776: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ec77a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ec77c: mov ecx, 0x2a
  ecx=(uint32_t)(0x2au);
  // 0x5ec781: lea esi, [esp + 0x50]
  esi=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5ec785: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5ec787: mov dword ptr [eax + 0x10], edx
  W32((uint32_t)(eax+0x10u),edx);
  // 0x5ec78a: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec78d: mov ecx, 5
  ecx=(uint32_t)(0x5u);
L_005ec792:;
  // 0x5ec792: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ec796: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5ec798: add eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec79b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ec79c: jne 0x5ec792
  if (!zf) goto L_005ec792;
  // 0x5ec79e: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ec7a2: mov eax, 0xff
  eax=(uint32_t)(0xffu);
  // 0x5ec7a7: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec7a9: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec7ae: sub eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec7b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ec7b4: call 0x5f5ad0
  esp-=4; W32(esp,0x5ec7b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec7b9: fld dword ptr [0xbcc2c4]
  y1=((double)rt_f32(R32((uint32_t)(0xbcc2c4u))));
  // 0x5ec7bf: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x5ec7c5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec7c8: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x5ec7cc: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ec7d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ec7d4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ec7d7: jp 0x5ec9ac
  if (pf) goto L_005ec9ac;
  // 0x5ec7dd: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ec7e1: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec7e3: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ec7e7: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5ec7eb: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec7ee: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x5ec7f2: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5ec7f5: call 0x6634a0
  esp-=4; W32(esp,0x5ec7fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec7fa: call 0x662c40
  esp-=4; W32(esp,0x5ec7ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec7ff: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ec801: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ec805: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec807: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5ec80b: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5ec80f: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ec811: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x5ec815: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5ec818: call 0x6634a0
  esp-=4; W32(esp,0x5ec81du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec81d: call 0x662c40
  esp-=4; W32(esp,0x5ec822u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec822: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ec824: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ec828: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec82a: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5ec82e: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5ec832: add edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ec834: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x5ec838: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5ec83b: call 0x6634a0
  esp-=4; W32(esp,0x5ec840u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec840: call 0x662c40
  esp-=4; W32(esp,0x5ec845u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec845: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec847: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5ec84b: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ec84f: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec851: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5ec855: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5ec859: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x5ec85d: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5ec860: call 0x6634a0
  esp-=4; W32(esp,0x5ec865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec865: call 0x662c40
  esp-=4; W32(esp,0x5ec86au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec86a: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ec870: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5ec874: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ec876: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ec878: fmul dword ptr [0x69093c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69093cu))); y1=y1*v; }
  // 0x5ec87e: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5ec881: call 0x6634a0
  esp-=4; W32(esp,0x5ec886u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec886: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec889: call 0x662c40
  esp-=4; W32(esp,0x5ec88eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec88e: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5ec892: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ec895: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec897: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5ec899: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5ec89b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5ec89d: and eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec8a2: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ec8a8: and ebp, 0xff00
  { uint32_t r=ebp&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ec8ae: and ecx, 0xff0000
  { uint32_t r=ecx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ec8b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ec8b6: jns 0x5ec8bf
  if ((!((fr>>31)&1u))) goto L_005ec8bf;
  // 0x5ec8b8: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5ec8bd: jmp 0x5ec8c1
  goto L_005ec8c1;
L_005ec8bf:;
  // 0x5ec8bf: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005ec8c1:;
  // 0x5ec8c1: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ec8c4: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5ec8c7: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ec8c9: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ec8cb: or ecx, ebp
  { uint32_t r=ecx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ec8cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec8ce: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x5ec8d0: call 0x682ba0
  esp-=4; W32(esp,0x5ec8d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec8d5: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5ec8d9: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ec8dd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ec8de: call 0x682ba0
  esp-=4; W32(esp,0x5ec8e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec8e3: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5ec8e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ec8e8: call 0x682bd0
  esp-=4; W32(esp,0x5ec8edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec8ed: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5ec8f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ec8f2: call 0x682bd0
  esp-=4; W32(esp,0x5ec8f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ec8f7: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5ec8fb: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ec8fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec8fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec8ff: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ec901: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec902: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ec904: call 0x5f5990
  esp-=4; W32(esp,0x5ec909u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec909: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec90c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ec90e: je 0x5eca01
  if ((fa==fb)) goto L_005eca01;
  // 0x5ec914: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ec918: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ec91c: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ec920: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5ec922: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ec926: mov dword ptr [eax + 0x1c], edx
  W32((uint32_t)(eax+0x1cu),edx);
  // 0x5ec929: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ec92d: mov dword ptr [eax + 0x20], edx
  W32((uint32_t)(eax+0x20u),edx);
  // 0x5ec930: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ec934: mov dword ptr [eax + 0x38], edx
  W32((uint32_t)(eax+0x38u),edx);
  // 0x5ec937: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ec93b: mov dword ptr [eax + 0x3c], edx
  W32((uint32_t)(eax+0x3cu),edx);
  // 0x5ec93e: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ec942: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5ec945: mov dword ptr [eax + 0x54], edx
  W32((uint32_t)(eax+0x54u),edx);
  // 0x5ec948: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ec94c: mov ecx, 0x3f800000
  ecx=(uint32_t)(0x3f800000u);
  // 0x5ec951: mov dword ptr [eax + 8], esi
  W32((uint32_t)(eax+0x8u),esi);
  // 0x5ec954: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5ec957: mov dword ptr [eax + 0x10], ebp
  W32((uint32_t)(eax+0x10u),ebp);
  // 0x5ec95a: mov dword ptr [eax + 0x14], esi
  W32((uint32_t)(eax+0x14u),esi);
  // 0x5ec95d: mov dword ptr [eax + 0x18], esi
  W32((uint32_t)(eax+0x18u),esi);
  // 0x5ec960: mov dword ptr [eax + 0x24], esi
  W32((uint32_t)(eax+0x24u),esi);
  // 0x5ec963: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x5ec966: mov dword ptr [eax + 0x2c], ebp
  W32((uint32_t)(eax+0x2cu),ebp);
  // 0x5ec969: mov dword ptr [eax + 0x30], esi
  W32((uint32_t)(eax+0x30u),esi);
  // 0x5ec96c: mov dword ptr [eax + 0x34], esi
  W32((uint32_t)(eax+0x34u),esi);
  // 0x5ec96f: mov dword ptr [eax + 0x40], esi
  W32((uint32_t)(eax+0x40u),esi);
  // 0x5ec972: mov dword ptr [eax + 0x44], ecx
  W32((uint32_t)(eax+0x44u),ecx);
  // 0x5ec975: mov dword ptr [eax + 0x48], ebp
  W32((uint32_t)(eax+0x48u),ebp);
  // 0x5ec978: mov dword ptr [eax + 0x4c], esi
  W32((uint32_t)(eax+0x4cu),esi);
  // 0x5ec97b: mov dword ptr [eax + 0x50], esi
  W32((uint32_t)(eax+0x50u),esi);
  // 0x5ec97e: mov dword ptr [eax + 0x58], edx
  W32((uint32_t)(eax+0x58u),edx);
  // 0x5ec981: mov dword ptr [eax + 0x5c], esi
  W32((uint32_t)(eax+0x5cu),esi);
  // 0x5ec984: mov dword ptr [eax + 0x60], ecx
  W32((uint32_t)(eax+0x60u),ecx);
  // 0x5ec987: mov dword ptr [eax + 0x64], ebp
  W32((uint32_t)(eax+0x64u),ebp);
  // 0x5ec98a: mov dword ptr [eax + 0x68], esi
  W32((uint32_t)(eax+0x68u),esi);
  // 0x5ec98d: mov dword ptr [eax + 0x6c], esi
  W32((uint32_t)(eax+0x6cu),esi);
  // 0x5ec990: mov eax, 0xfe
  eax=(uint32_t)(0xfeu);
  // 0x5ec995: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec997: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec99c: sub eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec9a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ec9a2: call 0x5f5ad0
  esp-=4; W32(esp,0x5ec9a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec9a7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec9aa: jmp 0x5ec9ae
  goto L_005ec9ae;
L_005ec9ac:;
  // 0x5ec9ac: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005ec9ae:;
  // 0x5ec9ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec9af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ec9b0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ec9b2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ec9b4: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5ec9b6: call 0x5f5990
  esp-=4; W32(esp,0x5ec9bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec9bb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ec9be: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ec9c0: je 0x5eca01
  if ((fa==fb)) goto L_005eca01;
  // 0x5ec9c2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ec9c4: mov ecx, 0x23
  ecx=(uint32_t)(0x23u);
  // 0x5ec9c9: lea esi, [esp + 0x6c]
  esi=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x5ec9cd: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5ec9cf: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec9d2: mov ecx, 5
  ecx=(uint32_t)(0x5u);
L_005ec9d7:;
  // 0x5ec9d7: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ec9db: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5ec9dd: add eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec9e0: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ec9e1: jne 0x5ec9d7
  if (!zf) goto L_005ec9d7;
  // 0x5ec9e3: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ec9e7: mov eax, 0xfd
  eax=(uint32_t)(0xfdu);
  // 0x5ec9ec: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec9ee: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ec9f3: sub eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ec9f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ec9f9: call 0x5f5ad0
  esp-=4; W32(esp,0x5ec9feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ec9fe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005eca01:;
  // 0x5eca01: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5eca02: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eca03: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5eca04: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5eca05: add esp, 0xe8
  { uint32_t a=esp, b=0xe8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eca0b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005eca10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eca10: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eca13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eca14: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eca15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eca16: call 0x682ba0
  esp-=4; W32(esp,0x5eca1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5eca1b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5eca1f: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5eca23: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eca24: call 0x682ba0
  esp-=4; W32(esp,0x5eca29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5eca29: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5eca2d: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5eca31: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5eca32: call 0x682bd0
  esp-=4; W32(esp,0x5eca37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5eca37: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5eca3b: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5eca3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eca40: call 0x682bd0
  esp-=4; W32(esp,0x5eca45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5eca45: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5eca49: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5eca4b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eca4c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eca4d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5eca4f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eca50: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5eca52: call 0x5f5990
  esp-=4; W32(esp,0x5eca57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eca57: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5eca59: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eca5c: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eca5e: je 0x5ecb03
  if ((fa==fb)) goto L_005ecb03;
  // 0x5eca64: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5eca68: call 0x5ebdd0
  esp-=4; W32(esp,0x5eca6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ebdd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eca6d: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5eca71: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5eca75: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5eca78: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5eca7c: mov dword ptr [esi + 0x1c], edx
  W32((uint32_t)(esi+0x1cu),edx);
  // 0x5eca7f: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5eca83: mov dword ptr [esi + 0x20], edx
  W32((uint32_t)(esi+0x20u),edx);
  // 0x5eca86: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5eca8a: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x5eca8d: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x5eca90: mov dword ptr [esi + 0x48], eax
  W32((uint32_t)(esi+0x48u),eax);
  // 0x5eca93: mov dword ptr [esi + 0x64], eax
  W32((uint32_t)(esi+0x64u),eax);
  // 0x5eca96: mov dword ptr [esi + 0x38], edx
  W32((uint32_t)(esi+0x38u),edx);
  // 0x5eca99: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5eca9d: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5ecaa0: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x5ecaa3: mov dword ptr [esi + 0x18], edi
  W32((uint32_t)(esi+0x18u),edi);
  // 0x5ecaa6: mov dword ptr [esi + 0x24], edi
  W32((uint32_t)(esi+0x24u),edi);
  // 0x5ecaa9: mov dword ptr [esi + 0x30], edi
  W32((uint32_t)(esi+0x30u),edi);
  // 0x5ecaac: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x5ecaaf: mov dword ptr [esi + 0x40], edi
  W32((uint32_t)(esi+0x40u),edi);
  // 0x5ecab2: mov dword ptr [esi + 0x4c], edi
  W32((uint32_t)(esi+0x4cu),edi);
  // 0x5ecab5: mov dword ptr [esi + 0x50], edi
  W32((uint32_t)(esi+0x50u),edi);
  // 0x5ecab8: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x5ecabb: mov dword ptr [esi + 0x68], edi
  W32((uint32_t)(esi+0x68u),edi);
  // 0x5ecabe: mov dword ptr [esi + 0x6c], edi
  W32((uint32_t)(esi+0x6cu),edi);
  // 0x5ecac1: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ecac5: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x5ecaca: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecacc: mov dword ptr [esi + 0x3c], edx
  W32((uint32_t)(esi+0x3cu),edx);
  // 0x5ecacf: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ecad3: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ecad8: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5ecada: mov ecx, 0x3f800000
  ecx=(uint32_t)(0x3f800000u);
  // 0x5ecadf: mov dword ptr [esi + 0x54], edx
  W32((uint32_t)(esi+0x54u),edx);
  // 0x5ecae2: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ecae6: sub eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecaeb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ecaec: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5ecaef: mov dword ptr [esi + 0x28], ecx
  W32((uint32_t)(esi+0x28u),ecx);
  // 0x5ecaf2: mov dword ptr [esi + 0x44], ecx
  W32((uint32_t)(esi+0x44u),ecx);
  // 0x5ecaf5: mov dword ptr [esi + 0x58], edx
  W32((uint32_t)(esi+0x58u),edx);
  // 0x5ecaf8: mov dword ptr [esi + 0x60], ecx
  W32((uint32_t)(esi+0x60u),ecx);
  // 0x5ecafb: call 0x5f5ad0
  esp-=4; W32(esp,0x5ecb00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ecb00: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ecb03:;
  // 0x5ecb03: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ecb04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ecb05: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ecb08: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ecb10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ecb10: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ecb13: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5ecb17: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecb1a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ecb1b: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecb1e: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ecb21: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ecb22: mov ebp, dword ptr [eax - 8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x5ecb25: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecb28: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ecb2b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ecb2c: mov esi, dword ptr [eax - 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x5ecb2f: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecb32: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ecb33: mov edi, dword ptr [eax - 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xfffffff4u)));
  // 0x5ecb36: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecb39: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x5ecb3d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ecb3f: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecb42: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5ecb46: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ecb48: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecb4b: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5ecb4f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ecb51: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecb54: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x5ecb58: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ecb5a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecb5d: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5ecb61: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ecb63: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecb66: mov ebx, dword ptr [eax + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ecb69: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x5ecb6d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ecb6f: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecb72: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ecb74: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ecb77: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x5ecb7b: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5ecb7f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5ecb83: mov dword ptr [esp + 0x30], ebx
  W32((uint32_t)(esp+0x30u),ebx);
  // 0x5ecb87: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ecb8b: jle 0x5ecc1e
  if (((fr==0||((fr>>31)&1u)))) goto L_005ecc1e;
  // 0x5ecb91: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5ecb95: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x5ecb97: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ecb99: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5ecb9b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ecb9d: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5ecba1: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ecba3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5ecba4: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecba6: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5ecba8: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5ecbaa: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5ecbac: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecbae: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5ecbb2: lea eax, [ebx + 1]
  eax=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x5ecbb5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5ecbb6: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecbb8: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ecbba: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5ecbbe: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5ecbc0: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ecbc2: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ecbc4: lea eax, [ecx + ecx + 0x20]
  eax=(uint32_t)((uint32_t)(ecx+ecx+0x20u));
  // 0x5ecbc8: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ecbcc: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x5ecbce: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ecbd0: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
L_005ecbd4:;
  // 0x5ecbd4: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ecbd8: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ecbdc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ecbdd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ecbde: push 0xfffd
  { uint32_t v=0xfffdu; esp-=4; W32(esp,v); }
  // 0x5ecbe3: lea eax, [edi + 0x20]
  eax=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x5ecbe6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ecbe7: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ecbeb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ecbec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ecbed: call 0x5eca10
  esp-=4; W32(esp,0x5ecbf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eca10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ecbf2: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5ecbf6: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ecbfa: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ecbfc: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5ecc00: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ecc02: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ecc05: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ecc07: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ecc08: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5ecc0c: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5ecc10: jne 0x5ecbd4
  if (!zf) goto L_005ecbd4;
  // 0x5ecc12: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ecc16: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ecc1a: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005ecc1e:;
  // 0x5ecc1e: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ecc22: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ecc24: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ecc26: jle 0x5ecc8a
  if (((fr==0||((fr>>31)&1u)))) goto L_005ecc8a;
  // 0x5ecc28: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5ecc2a: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ecc2c: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x5ecc2e: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5ecc32: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ecc36: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ecc38: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x5ecc3a: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ecc3c: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5ecc40: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
L_005ecc44:;
  // 0x5ecc44: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ecc48: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5ecc4c: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5ecc50: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ecc51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ecc52: push 0xfffd
  { uint32_t v=0xfffdu; esp-=4; W32(esp,v); }
  // 0x5ecc57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ecc58: lea edx, [ebx + ecx]
  edx=(uint32_t)((uint32_t)(ebx+ecx));
  // 0x5ecc5b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ecc5c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ecc5d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ecc5f: call 0x5eca10
  esp-=4; W32(esp,0x5ecc64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eca10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ecc64: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5ecc68: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ecc6c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ecc6f: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ecc71: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ecc73: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ecc74: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5ecc78: jne 0x5ecc44
  if (!zf) goto L_005ecc44;
  // 0x5ecc7a: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ecc7e: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ecc82: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ecc86: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_005ecc8a:;
  // 0x5ecc8a: cmp eax, dword ptr [esp + 0x2c]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x2cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ecc8e: jge 0x5ecd06
  if (((int32_t)fa>=(int32_t)fb)) goto L_005ecd06;
  // 0x5ecc90: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5ecc92: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ecc94: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ecc96: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5ecc99: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5ecc9d: lea edx, [eax + 2]
  edx=(uint32_t)((uint32_t)(eax+0x2u));
  // 0x5ecca0: imul edx, ecx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5ecca3: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ecca7: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ecca9: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x5eccab: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5eccad: sub ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5eccaf: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5eccb1: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5eccb5: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5eccb9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005eccc0:;
  // 0x5eccc0: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5eccc4: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5eccc8: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5ecccc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ecccd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eccce: push 0xfffd
  { uint32_t v=0xfffdu; esp-=4; W32(esp,v); }
  // 0x5eccd3: lea eax, [ebx + edx]
  eax=(uint32_t)((uint32_t)(ebx+edx));
  // 0x5eccd6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eccd7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5eccd8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5eccd9: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5eccdb: call 0x5eca10
  esp-=4; W32(esp,0x5ecce0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eca10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ecce0: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ecce4: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5ecce8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ecceb: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ecced: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5eccef: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5eccf0: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5eccf4: jne 0x5eccc0
  if (!zf) goto L_005eccc0;
  // 0x5eccf6: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5eccfa: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5eccfe: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ecd02: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_005ecd06:;
  // 0x5ecd06: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ecd08: jge 0x5ecd66
  if (((int32_t)fa>=(int32_t)fb)) goto L_005ecd66;
  // 0x5ecd0a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ecd0c: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5ecd0f: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ecd11: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x5ecd13: neg ebp
  { uint32_t a=ebp; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ecd15: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x5ecd19: lea ebp, [eax + 2]
  ebp=(uint32_t)((uint32_t)(eax+0x2u));
  // 0x5ecd1c: imul ebp, ecx
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x5ecd1f: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5ecd21: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x5ecd23: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ecd25: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ecd27: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5ecd2b: jmp 0x5ecd30
  goto L_005ecd30;
L_005ecd30:;
  // 0x5ecd30: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ecd34: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ecd38: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5ecd3c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ecd3d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ecd3e: push 0xfffd
  { uint32_t v=0xfffdu; esp-=4; W32(esp,v); }
  // 0x5ecd43: lea ecx, [ebx + eax]
  ecx=(uint32_t)((uint32_t)(ebx+eax));
  // 0x5ecd46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ecd47: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ecd48: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ecd49: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ecd4b: call 0x5eca10
  esp-=4; W32(esp,0x5ecd50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eca10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ecd50: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ecd54: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5ecd58: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ecd5b: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ecd5d: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ecd5f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ecd60: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5ecd64: jne 0x5ecd30
  if (!zf) goto L_005ecd30;
L_005ecd66:;
  // 0x5ecd66: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ecd67: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ecd68: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ecd69: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ecd6a: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ecd6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ecd70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ecd70: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ecd74: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ecd78: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ecd7c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ecd7d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ecd7e: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ecd82: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5ecd84: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ecd88: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5ecd8b: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ecd8f: lea esi, [edi + 4]
  esi=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x5ecd92: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5ecd95: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ecd99: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecd9c: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecd9f: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5ecda1: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecda4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ecda6: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5ecda8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ecda9: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecdac: push 0x5ebe60
  { uint32_t v=0x5ebe60u; esp-=4; W32(esp,v); }
  // 0x5ecdb1: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5ecdb3: call 0x4de180
  esp-=4; W32(esp,0x5ecdb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ecdb8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ecdba: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ecdbd: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecdbf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ecdc0: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecdc3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ecdc4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ecdd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ecdd0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ecdd4: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ecdd8: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ecddc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ecddd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ecdde: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ecde2: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5ecde4: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ecde8: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5ecdeb: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ecdef: lea esi, [edi + 4]
  esi=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x5ecdf2: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5ecdf5: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ecdf9: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecdfc: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5ecdff: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ece03: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ece06: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5ece09: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ece0d: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ece10: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5ece13: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ece17: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ece1a: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5ece1d: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5ece21: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ece24: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5ece27: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5ece2b: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ece2e: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ece31: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5ece33: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ece36: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ece38: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5ece3a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ece3b: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ece3e: push 0x5ec040
  { uint32_t v=0x5ec040u; esp-=4; W32(esp,v); }
  // 0x5ece43: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5ece45: call 0x4de180
  esp-=4; W32(esp,0x5ece4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ece4a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ece4c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ece4f: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ece51: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ece52: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ece55: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ece56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ece60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ece60: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ece64: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ece68: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ece6c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ece6d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ece6e: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ece72: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5ece74: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ece78: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5ece7b: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ece7f: lea esi, [edi + 4]
  esi=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x5ece82: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5ece85: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ece89: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ece8c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5ece8f: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ece93: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ece96: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5ece99: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ece9d: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecea0: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecea3: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5ecea5: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecea8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5eceaa: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5eceac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ecead: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5eceb0: push 0x5ec420
  { uint32_t v=0x5ec420u; esp-=4; W32(esp,v); }
  // 0x5eceb5: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5eceb7: call 0x4de180
  esp-=4; W32(esp,0x5ecebcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ecebc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ecebe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ecec1: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecec3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ecec4: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecec7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ecec8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eced0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eced0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5eced4: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5eced8: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ecedc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ecedd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ecede: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ecee2: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5ecee4: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ecee8: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5eceeb: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5eceef: lea esi, [edi + 4]
  esi=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x5ecef2: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5ecef5: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ecef9: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecefc: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5eceff: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ecf03: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecf06: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5ecf09: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ecf0d: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecf10: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5ecf13: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ecf17: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecf1a: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5ecf1d: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5ecf21: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecf24: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5ecf27: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5ecf2b: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecf2e: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5ecf31: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5ecf35: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecf38: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5ecf3b: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ecf3f: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecf42: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecf45: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5ecf47: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecf4a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ecf4c: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5ecf4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ecf4f: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecf52: push 0x5ecb10
  { uint32_t v=0x5ecb10u; esp-=4; W32(esp,v); }
  // 0x5ecf57: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5ecf59: call 0x4de180
  esp-=4; W32(esp,0x5ecf5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ecf5e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ecf60: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ecf63: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecf65: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ecf66: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecf69: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ecf6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ecf70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ecf70: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ecf71: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ecf72: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ecf73: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ecf75: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5ecf78: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ecf7a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ecf7b: je 0x5ecfa5
  if (zf) goto L_005ecfa5;
  // 0x5ecf7d: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecf80: jne 0x5ecf9f
  if ((fa!=fb)) goto L_005ecf9f;
  // 0x5ecf82: call 0x464950
  esp-=4; W32(esp,0x5ecf87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ecf87: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5ecf8a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ecf8c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ecf8e: jbe 0x5ecf9f
  if ((fr==0)) goto L_005ecf9f;
  // 0x5ecf90: mov esi, dword ptr [edi + 0x10]
  esi=(uint32_t)(R32((uint32_t)(edi+0x10u)));
L_005ecf93:;
  // 0x5ecf93: cmp dword ptr [esi], eax
  { uint32_t a=R32((uint32_t)(esi)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ecf95: je 0x5ecfa5
  if ((fa==fb)) goto L_005ecfa5;
  // 0x5ecf97: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ecf98: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ecf9b: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ecf9d: jb 0x5ecf93
  if ((fa<fb)) goto L_005ecf93;
L_005ecf9f:;
  // 0x5ecf9f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ecfa0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ecfa1: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ecfa3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ecfa4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ecfa5:;
  // 0x5ecfa5: mov edi, dword ptr [edi + 0x14]
  edi=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5ecfa8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ecfaa: je 0x5ecfb2
  if ((fr==0)) goto L_005ecfb2;
  // 0x5ecfac: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5ecfaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5ecfae: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ecfaf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ecfb0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ecfb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ecfb2:;
  // 0x5ecfb2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ecfb3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ecfb4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5ecfb9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ecfba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ecfd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ecfd0: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ecfd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ecfd4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ecfd5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ecfd6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ecfd7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ecfd9: lea ebp, [esp + 0x28]
  ebp=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5ecfdd: mov esi, 0x71f4c4
  esi=(uint32_t)(0x71f4c4u);
  // 0x5ecfe2: mov dword ptr [esp + 0x10], 0xa
  W32((uint32_t)(esp+0x10u),0xau);
  // 0x5ecfea: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005ecff0:;
  // 0x5ecff0: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x5ecff3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ecff4: je 0x5ed01e
  if (zf) goto L_005ed01e;
  // 0x5ecff6: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ecff9: jne 0x5ed040
  if ((fa!=fb)) goto L_005ed040;
  // 0x5ecffb: call 0x464950
  esp-=4; W32(esp,0x5ed000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed000: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ed002: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ed004: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed006: jbe 0x5ed040
  if ((fr==0)) goto L_005ed040;
  // 0x5ed008: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ed00b: jmp 0x5ed010
  goto L_005ed010;
L_005ed010:;
  // 0x5ed010: cmp dword ptr [edi], eax
  { uint32_t a=R32((uint32_t)(edi)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed012: je 0x5ed01e
  if ((fa==fb)) goto L_005ed01e;
  // 0x5ed014: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ed015: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ed018: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed01a: jb 0x5ed010
  if ((fa<fb)) goto L_005ed010;
  // 0x5ed01c: jmp 0x5ed040
  goto L_005ed040;
L_005ed01e:;
  // 0x5ed01e: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5ed021: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed023: je 0x5ed02b
  if ((fr==0)) goto L_005ed02b;
  // 0x5ed025: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x5ed027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5ed027: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed029: je 0x5ed040
  if ((fr==0)) goto L_005ed040;
L_005ed02b:;
  // 0x5ed02b: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x5ed02e: mov ecx, dword ptr [esi - 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x5ed031: mov dword ptr [esp + ebx*4 + 0x14], eax
  W32((uint32_t)(esp+ebx*4u+0x14u),eax);
  // 0x5ed035: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ed036: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed038: je 0x5ed040
  if ((fr==0)) goto L_005ed040;
  // 0x5ed03a: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5ed03d: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_005ed040:;
  // 0x5ed040: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ed044: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ed047: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed048: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5ed04c: jne 0x5ecff0
  if (!zf) goto L_005ecff0;
  // 0x5ed04e: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5ed052: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ed053: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed054: call 0x5f6230
  esp-=4; W32(esp,0x5ed059u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed059: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed05c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ed05d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ed05e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ed05f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ed060: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed063: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ed070(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ed070: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed071: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed073: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x5ed078: mov edi, 0xbcc2c8
  edi=(uint32_t)(0xbcc2c8u);
  // 0x5ed07d: push 0x68eea8
  { uint32_t v=0x68eea8u; esp-=4; W32(esp,v); }
  // 0x5ed082: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5ed084: call 0x5ef9e0
  esp-=4; W32(esp,0x5ed089u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ed089: push 0x68eea0
  { uint32_t v=0x68eea0u; esp-=4; W32(esp,v); }
  // 0x5ed08e: fstp dword ptr [0xbcc2cc]
  W32((uint32_t)(0xbcc2ccu), rt_u32f((float)y1)); (void)0;
  // 0x5ed094: call 0x5ef9e0
  esp-=4; W32(esp,0x5ed099u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ed099: push 0x68ee98
  { uint32_t v=0x68ee98u; esp-=4; W32(esp,v); }
  // 0x5ed09e: fstp dword ptr [0xbcc2d0]
  W32((uint32_t)(0xbcc2d0u), rt_u32f((float)y1)); (void)0;
  // 0x5ed0a4: call 0x5ef9e0
  esp-=4; W32(esp,0x5ed0a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ed0a9: fstp dword ptr [0xbcc2d4]
  W32((uint32_t)(0xbcc2d4u), rt_u32f((float)y1)); (void)0;
  // 0x5ed0af: mov eax, dword ptr [0xbcc2cc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc2ccu)));
  // 0x5ed0b4: mov ecx, dword ptr [0xbcc2d0]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc2d0u)));
  // 0x5ed0ba: mov edx, dword ptr [0xbcc2d4]
  edx=(uint32_t)(R32((uint32_t)(0xbcc2d4u)));
  // 0x5ed0c0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed0c3: mov dword ptr [0xbcc2d8], eax
  W32((uint32_t)(0xbcc2d8u),eax);
  // 0x5ed0c8: mov dword ptr [0xbcc2dc], ecx
  W32((uint32_t)(0xbcc2dcu),ecx);
  // 0x5ed0ce: mov dword ptr [0xbcc2e0], edx
  W32((uint32_t)(0xbcc2e0u),edx);
  // 0x5ed0d4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ed0d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ed0f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ed0f0: mov eax, dword ptr [0xbcc2cc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc2ccu)));
  // 0x5ed0f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed0f6: push 0x68eea8
  { uint32_t v=0x68eea8u; esp-=4; W32(esp,v); }
  // 0x5ed0fb: call 0x5f05b0
  esp-=4; W32(esp,0x5ed100u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f05b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed100: mov ecx, dword ptr [0xbcc2d0]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc2d0u)));
  // 0x5ed106: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ed107: push 0x68eea0
  { uint32_t v=0x68eea0u; esp-=4; W32(esp,v); }
  // 0x5ed10c: call 0x5f05b0
  esp-=4; W32(esp,0x5ed111u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f05b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed111: mov edx, dword ptr [0xbcc2d4]
  edx=(uint32_t)(R32((uint32_t)(0xbcc2d4u)));
  // 0x5ed117: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ed118: push 0x68ee98
  { uint32_t v=0x68ee98u; esp-=4; W32(esp,v); }
  // 0x5ed11d: call 0x5f05b0
  esp-=4; W32(esp,0x5ed122u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f05b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed122: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed125: jmp 0x402400
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402400(c); return;
}

void F_005ed130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ed130: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ed131: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ed132: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed133: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed134: call 0x601940
  esp-=4; W32(esp,0x5ed139u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed139: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ed13b: mov edi, 0x74
  edi=(uint32_t)(0x74u);
L_005ed140:;
  // 0x5ed140: lea ebp, [ebx + 1]
  ebp=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x5ed143: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ed144: lea esi, [edi + 0x20]
  esi=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x5ed147: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed148: push 0x150
  { uint32_t v=0x150u; esp-=4; W32(esp,v); }
  // 0x5ed14d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed14e: push 0xb0
  { uint32_t v=0xb0u; esp-=4; W32(esp,v); }
  // 0x5ed153: call 0x601970
  esp-=4; W32(esp,0x5ed158u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed158: movsx eax, byte ptr [0xbcc2c8]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc2c8u)));
  // 0x5ed15f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed162: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed164: jne 0x5ed195
  if ((fa!=fb)) goto L_005ed195;
  // 0x5ed166: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x5ed16b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed16c: push 0xc8
  { uint32_t v=0xc8u; esp-=4; W32(esp,v); }
  // 0x5ed171: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed172: push 0xb0
  { uint32_t v=0xb0u; esp-=4; W32(esp,v); }
  // 0x5ed177: call 0x601970
  esp-=4; W32(esp,0x5ed17cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed17c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5ed181: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed182: push 0x150
  { uint32_t v=0x150u; esp-=4; W32(esp,v); }
  // 0x5ed187: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed188: push 0x138
  { uint32_t v=0x138u; esp-=4; W32(esp,v); }
  // 0x5ed18d: call 0x601970
  esp-=4; W32(esp,0x5ed192u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed192: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ed195:;
  // 0x5ed195: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x5ed197: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed19a: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5ed19c: jl 0x5ed140
  if (((int32_t)fa<(int32_t)fb)) goto L_005ed140;
  // 0x5ed19e: push 0x68
  { uint32_t v=0x68u; esp-=4; W32(esp,v); }
  // 0x5ed1a0: call 0x496930
  esp-=4; W32(esp,0x5ed1a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed1a5: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x5ed1aa: push 0x1c0
  { uint32_t v=0x1c0u; esp-=4; W32(esp,v); }
  // 0x5ed1af: add eax, 0x1a4
  { uint32_t a=eax, b=0x1a4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ed1b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed1b5: push 0x1a0
  { uint32_t v=0x1a0u; esp-=4; W32(esp,v); }
  // 0x5ed1ba: push 0x1a4
  { uint32_t v=0x1a4u; esp-=4; W32(esp,v); }
  // 0x5ed1bf: call 0x601970
  esp-=4; W32(esp,0x5ed1c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed1c4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed1c7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ed1c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ed1c9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ed1ca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ed1cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ed1d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ed1d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ed1d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ed1d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed1d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed1d4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ed1d6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ed1d8: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x5ed1dc: call 0x5ed130
  esp-=4; W32(esp,0x5ed1e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ed130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed1e1: call 0x601a40
  esp-=4; W32(esp,0x5ed1e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed1e6: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ed1e8: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed1ea: je 0x5ed29b
  if ((fr==0)) goto L_005ed29b;
  // 0x5ed1f0: sub eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ed1f5: je 0x5ed282
  if ((fa==fb)) goto L_005ed282;
  // 0x5ed1fb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed1fc: je 0x5ed269
  if (zf) goto L_005ed269;
  // 0x5ed1fe: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed1ff: je 0x5ed239
  if (zf) goto L_005ed239;
  // 0x5ed201: call 0x600b50
  esp-=4; W32(esp,0x5ed206u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed206: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed208: je 0x5ed29b
  if ((fr==0)) goto L_005ed29b;
  // 0x5ed20e: movsx ecx, byte ptr [0xbcc2c8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc2c8u)));
  // 0x5ed215: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed216: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ed21b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ed21d: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x5ed220: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed221: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ed222: call 0x5e9af0
  esp-=4; W32(esp,0x5ed227u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e9af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed227: mov dl, bl
  edx=(edx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x5ed229: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed22c: dec dl
  { uint32_t a=(edx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5ed22e: mov byte ptr [0xbcc2c8], dl
  W8((uint32_t)(0xbcc2c8u),(edx&0xffu));
  // 0x5ed234: jmp 0x5ed433
  goto L_005ed433;
L_005ed239:;
  // 0x5ed239: call 0x600b50
  esp-=4; W32(esp,0x5ed23eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed23e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed240: je 0x5ed29b
  if ((fr==0)) goto L_005ed29b;
  // 0x5ed242: movsx eax, byte ptr [0xbcc2c8]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc2c8u)));
  // 0x5ed249: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ed24b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ed250: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ed252: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5ed254: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed255: call 0x5e9af0
  esp-=4; W32(esp,0x5ed25au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e9af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed25a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed25d: mov byte ptr [0xbcc2c8], 3
  W8((uint32_t)(0xbcc2c8u),0x3u);
  // 0x5ed264: jmp 0x5ed433
  goto L_005ed433;
L_005ed269:;
  // 0x5ed269: call 0x600bc0
  esp-=4; W32(esp,0x5ed26eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed26e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed270: je 0x5ed29b
  if ((fr==0)) goto L_005ed29b;
  // 0x5ed272: fld dword ptr [0x6977e4]
  y1=((double)rt_f32(R32((uint32_t)(0x6977e4u))));
  // 0x5ed278: mov al, byte ptr [0xbcc2c8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc2c8u)))&0xffu);
  // 0x5ed27d: jmp 0x5ed333
  goto L_005ed333;
L_005ed282:;
  // 0x5ed282: call 0x600bc0
  esp-=4; W32(esp,0x5ed287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed287: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed289: je 0x5ed29b
  if ((fr==0)) goto L_005ed29b;
  // 0x5ed28b: fld dword ptr [0x68eeb0]
  y1=((double)rt_f32(R32((uint32_t)(0x68eeb0u))));
  // 0x5ed291: mov al, byte ptr [0xbcc2c8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc2c8u)))&0xffu);
  // 0x5ed296: jmp 0x5ed333
  goto L_005ed333;
L_005ed29b:;
  // 0x5ed29b: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5ed29d: call 0x4dd5e0
  esp-=4; W32(esp,0x5ed2a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed2a2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed2a5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed2a7: jne 0x5ed2b2
  if ((fr!=0)) goto L_005ed2b2;
  // 0x5ed2a9: call 0x600b80
  esp-=4; W32(esp,0x5ed2aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed2ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed2b0: jle 0x5ed2d4
  if (((fr==0||((fr>>31)&1u)))) goto L_005ed2d4;
L_005ed2b2:;
  // 0x5ed2b2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ed2b4: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ed2b9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ed2bb: call 0x46cd50
  esp-=4; W32(esp,0x5ed2c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed2c0: mov al, byte ptr [0xbcc2c8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc2c8u)))&0xffu);
  // 0x5ed2c5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed2c8: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5ed2ca: mov byte ptr [0xbcc2c8], al
  W8((uint32_t)(0xbcc2c8u),(eax&0xffu));
  // 0x5ed2cf: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005ed2d4:;
  // 0x5ed2d4: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5ed2d6: call 0x4dd5e0
  esp-=4; W32(esp,0x5ed2dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed2db: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed2de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed2e0: jne 0x5ed2eb
  if ((fr!=0)) goto L_005ed2eb;
  // 0x5ed2e2: call 0x600b80
  esp-=4; W32(esp,0x5ed2e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed2e7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed2e9: jge 0x5ed30f
  if ((!((fr>>31)&1u))) goto L_005ed30f;
L_005ed2eb:;
  // 0x5ed2eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ed2ed: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ed2f2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ed2f4: call 0x46cd50
  esp-=4; W32(esp,0x5ed2f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed2f9: mov al, byte ptr [0xbcc2c8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc2c8u)))&0xffu);
  // 0x5ed2fe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed301: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5ed303: mov byte ptr [0xbcc2c8], al
  W8((uint32_t)(0xbcc2c8u),(eax&0xffu));
  // 0x5ed308: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5ed30d: jmp 0x5ed314
  goto L_005ed314;
L_005ed30f:;
  // 0x5ed30f: mov al, byte ptr [0xbcc2c8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc2c8u)))&0xffu);
L_005ed314:;
  // 0x5ed314: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ed316: jge 0x5ed31c
  if ((!((fr>>7)&1u))) goto L_005ed31c;
  // 0x5ed318: mov al, 3
  eax=(eax&0xffffff00u)|((uint32_t)(0x3u)&0xffu);
  // 0x5ed31a: jmp 0x5ed322
  goto L_005ed322;
L_005ed31c:;
  // 0x5ed31c: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed31e: jle 0x5ed327
  if (((int8_t)fa<=(int8_t)fb)) goto L_005ed327;
  // 0x5ed320: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_005ed322:;
  // 0x5ed322: mov byte ptr [0xbcc2c8], al
  W8((uint32_t)(0xbcc2c8u),(eax&0xffu));
L_005ed327:;
  // 0x5ed327: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed329: jne 0x5ed433
  if ((fr!=0)) goto L_005ed433;
  // 0x5ed32f: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
L_005ed333:;
  // 0x5ed333: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ed335: jl 0x5ed431
  if ((((fr>>7)&1u))) goto L_005ed431;
  // 0x5ed33b: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed33d: jae 0x5ed431
  if ((fa>=fb)) goto L_005ed431;
  // 0x5ed343: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5ed346: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5ed348: fld dword ptr [eax*4 + 0xbcc2cc]
  y2=((double)rt_f32(R32((uint32_t)(eax*4u+0xbcc2ccu))));
  // 0x5ed34f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5ed353: fadd dword ptr [eax*4 + 0xbcc2cc]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0xbcc2ccu))); y1=y1+v; }
  // 0x5ed35a: fstp dword ptr [eax*4 + 0xbcc2cc]
  W32((uint32_t)(eax*4u+0xbcc2ccu), rt_u32f((float)y1)); (void)0;
  // 0x5ed361: call 0x4dd5e0
  esp-=4; W32(esp,0x5ed366u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed366: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed369: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed36b: je 0x5ed388
  if ((fr==0)) goto L_005ed388;
  // 0x5ed36d: movsx eax, byte ptr [0xbcc2c8]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc2c8u)));
  // 0x5ed374: fld dword ptr [eax*4 + 0xbcc2cc]
  y1=((double)rt_f32(R32((uint32_t)(eax*4u+0xbcc2ccu))));
  // 0x5ed37b: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x5ed381: fstp dword ptr [eax*4 + 0xbcc2cc]
  W32((uint32_t)(eax*4u+0xbcc2ccu), rt_u32f((float)y1)); (void)0;
L_005ed388:;
  // 0x5ed388: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5ed38a: call 0x4dd5e0
  esp-=4; W32(esp,0x5ed38fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed38f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed392: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed394: je 0x5ed3b1
  if ((fr==0)) goto L_005ed3b1;
  // 0x5ed396: movsx eax, byte ptr [0xbcc2c8]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc2c8u)));
  // 0x5ed39d: fld dword ptr [eax*4 + 0xbcc2cc]
  y1=((double)rt_f32(R32((uint32_t)(eax*4u+0xbcc2ccu))));
  // 0x5ed3a4: fsub dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1-v; }
  // 0x5ed3aa: fstp dword ptr [eax*4 + 0xbcc2cc]
  W32((uint32_t)(eax*4u+0xbcc2ccu), rt_u32f((float)y1)); (void)0;
L_005ed3b1:;
  // 0x5ed3b1: movsx ecx, byte ptr [0xbcc2c8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc2c8u)));
  // 0x5ed3b8: fld dword ptr [ecx*4 + 0xbcc2cc]
  y1=((double)rt_f32(R32((uint32_t)(ecx*4u+0xbcc2ccu))));
  // 0x5ed3bf: fcomp dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ed3c5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ed3c7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ed3ca: jp 0x5ed3d9
  if (pf) goto L_005ed3d9;
  // 0x5ed3cc: mov dword ptr [ecx*4 + 0xbcc2cc], 0x3dcccccd
  W32((uint32_t)(ecx*4u+0xbcc2ccu),0x3dcccccdu);
  // 0x5ed3d7: jmp 0x5ed3f8
  goto L_005ed3f8;
L_005ed3d9:;
  // 0x5ed3d9: fld dword ptr [ecx*4 + 0xbcc2cc]
  y1=((double)rt_f32(R32((uint32_t)(ecx*4u+0xbcc2ccu))));
  // 0x5ed3e0: fcomp dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ed3e6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ed3e8: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ed3eb: jne 0x5ed3f8
  if ((fr!=0)) goto L_005ed3f8;
  // 0x5ed3ed: mov dword ptr [ecx*4 + 0xbcc2cc], 0x40000000
  W32((uint32_t)(ecx*4u+0xbcc2ccu),0x40000000u);
L_005ed3f8:;
  // 0x5ed3f8: movsx ecx, byte ptr [0xbcc2c8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc2c8u)));
  // 0x5ed3ff: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5ed403: fsub dword ptr [ecx*4 + 0xbcc2cc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx*4u+0xbcc2ccu))); y1=y1-v; }
  // 0x5ed40a: fabs 
  y1=fabs(y1);
  // 0x5ed40c: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ed412: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ed414: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ed417: jne 0x5ed433
  if ((fr!=0)) goto L_005ed433;
  // 0x5ed419: call 0x5ed0f0
  esp-=4; W32(esp,0x5ed41eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ed0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed41e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ed420: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ed425: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ed427: call 0x46cd50
  esp-=4; W32(esp,0x5ed42cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed42c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed42f: jmp 0x5ed433
  goto L_005ed433;
L_005ed431:;
  // 0x5ed431: fstp st(0)
  y1=y1; (void)0;
L_005ed433:;
  // 0x5ed433: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ed435: call 0x4dd4a0
  esp-=4; W32(esp,0x5ed43au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed43a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed43d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed43f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ed441: je 0x5ed44c
  if ((fr==0)) goto L_005ed44c;
  // 0x5ed443: mov byte ptr [0xbcc2c8], 3
  W8((uint32_t)(0xbcc2c8u),0x3u);
  // 0x5ed44a: jmp 0x5ed46b
  goto L_005ed46b;
L_005ed44c:;
  // 0x5ed44c: call 0x4dd4a0
  esp-=4; W32(esp,0x5ed451u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed451: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed454: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed456: je 0x5ed486
  if ((fr==0)) goto L_005ed486;
  // 0x5ed458: cmp ebx, 0x102
  { uint32_t a=ebx, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed45e: je 0x5ed469
  if ((fa==fb)) goto L_005ed469;
  // 0x5ed460: call 0x600bc0
  esp-=4; W32(esp,0x5ed465u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed465: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed467: jne 0x5ed486
  if ((fr!=0)) goto L_005ed486;
L_005ed469:;
  // 0x5ed469: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_005ed46b:;
  // 0x5ed46b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ed470: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5ed472: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5ed477: call 0x46cd50
  esp-=4; W32(esp,0x5ed47cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed47c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed47f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ed480: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ed482: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ed483: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ed484: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5ed485: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ed486:;
  // 0x5ed486: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ed488: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ed489: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ed48a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ed48b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5ed48c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ed490(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ed490: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ed491: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5ed493: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5ed496: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed499: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ed49a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ed49b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed49c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed49d: call 0x402b80
  esp-=4; W32(esp,0x5ed4a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed4a2: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5ed4a6: call 0x402b90
  esp-=4; W32(esp,0x5ed4abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed4ab: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5ed4af: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ed4b3: mov ecx, 0xff000000
  ecx=(uint32_t)(0xff000000u);
  // 0x5ed4b8: fst dword ptr [0xbcc2fc]
  W32((uint32_t)(0xbcc2fcu), rt_u32f((float)y1));
  // 0x5ed4be: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed4c1: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5ed4c5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ed4c7: mov dword ptr [0xbcc2e8], 0
  W32((uint32_t)(0xbcc2e8u),0x0u);
  // 0x5ed4d1: mov dword ptr [0xbcc2ec], 0
  W32((uint32_t)(0xbcc2ecu),0x0u);
  // 0x5ed4db: fst dword ptr [0xbcc314]
  W32((uint32_t)(0xbcc314u), rt_u32f((float)y2));
  // 0x5ed4e1: mov dword ptr [0xbcc2f0], 0
  W32((uint32_t)(0xbcc2f0u),0x0u);
  // 0x5ed4eb: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5ed4ed: mov dword ptr [0xbcc2f4], 0x3f800000
  W32((uint32_t)(0xbcc2f4u),0x3f800000u);
  // 0x5ed4f7: fstp dword ptr [0xbcc324]
  W32((uint32_t)(0xbcc324u), rt_u32f((float)y2)); (void)0;
  // 0x5ed4fd: mov dword ptr [0xbcc2f8], ecx
  W32((uint32_t)(0xbcc2f8u),ecx);
  // 0x5ed503: mov dword ptr [0xbcc300], 0
  W32((uint32_t)(0xbcc300u),0x0u);
  // 0x5ed50d: fstp dword ptr [0xbcc328]
  W32((uint32_t)(0xbcc328u), rt_u32f((float)y1)); (void)0;
  // 0x5ed513: mov dword ptr [0xbcc304], 0
  W32((uint32_t)(0xbcc304u),0x0u);
  // 0x5ed51d: mov dword ptr [0xbcc308], 0x3f800000
  W32((uint32_t)(0xbcc308u),0x3f800000u);
  // 0x5ed527: mov dword ptr [0xbcc30c], eax
  W32((uint32_t)(0xbcc30cu),eax);
  // 0x5ed52c: mov dword ptr [0xbcc310], 0
  W32((uint32_t)(0xbcc310u),0x0u);
  // 0x5ed536: mov dword ptr [0xbcc318], 0
  W32((uint32_t)(0xbcc318u),0x0u);
  // 0x5ed540: mov dword ptr [0xbcc31c], 0x3f800000
  W32((uint32_t)(0xbcc31cu),0x3f800000u);
  // 0x5ed54a: mov dword ptr [0xbcc320], ecx
  W32((uint32_t)(0xbcc320u),ecx);
  // 0x5ed550: mov dword ptr [0xbcc32c], 0
  W32((uint32_t)(0xbcc32cu),0x0u);
  // 0x5ed55a: mov dword ptr [0xbcc330], 0x3f800000
  W32((uint32_t)(0xbcc330u),0x3f800000u);
  // 0x5ed564: mov dword ptr [0xbcc334], eax
  W32((uint32_t)(0xbcc334u),eax);
  // 0x5ed569: call 0x413570
  esp-=4; W32(esp,0x5ed56eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed56e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5ed570: call 0x413570
  esp-=4; W32(esp,0x5ed575u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed575: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ed57a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ed57c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed57f: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5ed581: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed582: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x5ed588u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ed588: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ed58d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ed58f: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5ed591: push 0xbcc2e8
  { uint32_t v=0xbcc2e8u; esp-=4; W32(esp,v); }
  // 0x5ed596: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ed598: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5ed59a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed59b: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x5ed5a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ed5a1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ed5a3: call 0x413570
  esp-=4; W32(esp,0x5ed5a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed5a8: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5ed5aa: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5ed5ac: call 0x5fa540
  esp-=4; W32(esp,0x5ed5b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed5b1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ed5b3: push 0x8d
  { uint32_t v=0x8du; esp-=4; W32(esp,v); }
  // 0x5ed5b8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5ed5ba: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x5ed5bc: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5ed5c1: call 0x5ee760
  esp-=4; W32(esp,0x5ed5c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ee760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed5c6: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed5c9: call 0x5fa570
  esp-=4; W32(esp,0x5ed5ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed5ce: mov byte ptr [0xbcc2e4], 0
  W8((uint32_t)(0xbcc2e4u),0x0u);
  // 0x5ed5d5: mov ebp, 0x78
  ebp=(uint32_t)(0x78u);
  // 0x5ed5da: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ed5dc: mov ebx, 0xfffff880
  ebx=(uint32_t)(0xfffff880u);
L_005ed5e1:;
  // 0x5ed5e1: fld dword ptr [esi*4 + 0xbcc2cc]
  y1=((double)rt_f32(R32((uint32_t)(esi*4u+0xbcc2ccu))));
  // 0x5ed5e8: mov eax, dword ptr [esi*4 + 0x71f5a8]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x71f5a8u)));
  // 0x5ed5ef: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed5f2: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5ed5f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed5f6: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5ed5fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ed5fb: call 0x663cc0
  esp-=4; W32(esp,0x5ed600u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed600: movsx edx, byte ptr [0xbcc2c8]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc2c8u)));
  // 0x5ed607: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed60a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ed60c: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed60e: jne 0x5ed622
  if ((fa!=fb)) goto L_005ed622;
  // 0x5ed610: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5ed615: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed616: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed617: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x5ed619: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ed61a: call 0x5e3c20
  esp-=4; W32(esp,0x5ed61fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed61f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ed622:;
  // 0x5ed622: fld dword ptr [esi*4 + 0xbcc2d8]
  y1=((double)rt_f32(R32((uint32_t)(esi*4u+0xbcc2d8u))));
  // 0x5ed629: fcomp dword ptr [esi*4 + 0xbcc2cc]
  { double v=(double)rt_f32(R32((uint32_t)(esi*4u+0xbcc2ccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ed630: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ed632: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ed635: jnp 0x5ed641
  if (!pf) goto L_005ed641;
  // 0x5ed637: or edi, 2
  { uint32_t r=edi|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ed63a: mov byte ptr [0xbcc2e4], 1
  W8((uint32_t)(0xbcc2e4u),0x1u);
L_005ed641:;
  // 0x5ed641: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ed643: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5ed647: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed648: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed649: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ed64a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5ed64f: call 0x5ee710
  esp-=4; W32(esp,0x5ed654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ee710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed654: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed657: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ed658: add ebp, 0x20
  { uint32_t a=ebp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ed65b: add ebx, 0x200
  { uint32_t a=ebx, b=0x200u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ed661: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed664: jl 0x5ed5e1
  if (((int32_t)fa<(int32_t)fb)) goto L_005ed5e1;
  // 0x5ed66a: mov cl, byte ptr [0xbcc2c8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc2c8u)))&0xffu);
  // 0x5ed670: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed672: cmp cl, 3
  { uint32_t a=(ecx&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed675: jne 0x5ed67c
  if ((fa!=fb)) goto L_005ed67c;
  // 0x5ed677: mov eax, 1
  eax=(uint32_t)(0x1u);
L_005ed67c:;
  // 0x5ed67c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ed67e: push 0x68
  { uint32_t v=0x68u; esp-=4; W32(esp,v); }
  // 0x5ed680: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed681: push 0x1a4
  { uint32_t v=0x1a4u; esp-=4; W32(esp,v); }
  // 0x5ed686: push 0x1a4
  { uint32_t v=0x1a4u; esp-=4; W32(esp,v); }
  // 0x5ed68b: call 0x5ee760
  esp-=4; W32(esp,0x5ed690u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ee760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ed690: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed693: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ed694: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ed695: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ed696: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ed697: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5ed699: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ed69a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ed6a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ed6a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed6a1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ed6a3: call 0x5f1b50
  esp-=4; W32(esp,0x5ed6a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed6a8: call 0x5f1bc0
  esp-=4; W32(esp,0x5ed6adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed6ad: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed6b0: ja 0x5ed78b
  if ((fa>fb)) goto L_005ed78b;
  // 0x5ed6b6: jmp dword ptr [eax*4 + 0x5ed7b4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5ed7b4u)); switch (t) { case 0x5ed6bdu: goto L_005ed6bd; case 0x5ed6eau: goto L_005ed6ea; case 0x5ed711u: goto L_005ed711; case 0x5ed758u: goto L_005ed758; case 0x5ed76eu: goto L_005ed76e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005ed6bd:;
  // 0x5ed6bd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ed6bf: call 0x464480
  esp-=4; W32(esp,0x5ed6c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed6c4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed6c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed6c9: je 0x5ed78b
  if ((fr==0)) goto L_005ed78b;
  // 0x5ed6cf: call 0x5ed070
  esp-=4; W32(esp,0x5ed6d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ed070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed6d4: push 0x3f19999a
  { uint32_t v=0x3f19999au; esp-=4; W32(esp,v); }
  // 0x5ed6d9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5ed6db: call 0x4644d0
  esp-=4; W32(esp,0x5ed6e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed6e0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ed6e2: call 0x5f1b70
  esp-=4; W32(esp,0x5ed6e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed6e7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ed6ea:;
  // 0x5ed6ea: call 0x5ed1d0
  esp-=4; W32(esp,0x5ed6efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ed1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed6ef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed6f1: je 0x5ed78b
  if ((fr==0)) goto L_005ed78b;
  // 0x5ed6f7: mov al, byte ptr [0xbcc2e4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc2e4u)))&0xffu);
  // 0x5ed6fc: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ed6fe: je 0x5ed74f
  if ((fr==0)) goto L_005ed74f;
  // 0x5ed700: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ed702: call 0x5f1b70
  esp-=4; W32(esp,0x5ed707u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed707: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed70a: call 0x5ee7a0
  esp-=4; W32(esp,0x5ed70fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee7a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed70f: jmp 0x5ed78b
  goto L_005ed78b;
L_005ed711:;
  // 0x5ed711: call 0x5ee810
  esp-=4; W32(esp,0x5ed716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed716: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed717: je 0x5ed74f
  if (zf) goto L_005ed74f;
  // 0x5ed719: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed71a: je 0x5ed728
  if (zf) goto L_005ed728;
  // 0x5ed71c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed71d: jne 0x5ed78b
  if (!zf) goto L_005ed78b;
  // 0x5ed71f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ed721: call 0x5f1b70
  esp-=4; W32(esp,0x5ed726u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed726: jmp 0x5ed788
  goto L_005ed788;
L_005ed728:;
  // 0x5ed728: mov eax, dword ptr [0xbcc2d8]
  eax=(uint32_t)(R32((uint32_t)(0xbcc2d8u)));
  // 0x5ed72d: mov ecx, dword ptr [0xbcc2dc]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc2dcu)));
  // 0x5ed733: mov edx, dword ptr [0xbcc2e0]
  edx=(uint32_t)(R32((uint32_t)(0xbcc2e0u)));
  // 0x5ed739: mov dword ptr [0xbcc2cc], eax
  W32((uint32_t)(0xbcc2ccu),eax);
  // 0x5ed73e: mov dword ptr [0xbcc2d0], ecx
  W32((uint32_t)(0xbcc2d0u),ecx);
  // 0x5ed744: mov dword ptr [0xbcc2d4], edx
  W32((uint32_t)(0xbcc2d4u),edx);
  // 0x5ed74a: call 0x5ed0f0
  esp-=4; W32(esp,0x5ed74fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ed0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005ed74f:;
  // 0x5ed74f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5ed751: call 0x5f1b70
  esp-=4; W32(esp,0x5ed756u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed756: jmp 0x5ed788
  goto L_005ed788;
L_005ed758:;
  // 0x5ed758: push 0x3f19999a
  { uint32_t v=0x3f19999au; esp-=4; W32(esp,v); }
  // 0x5ed75d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ed75f: call 0x4644d0
  esp-=4; W32(esp,0x5ed764u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed764: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ed766: call 0x5f1b70
  esp-=4; W32(esp,0x5ed76bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed76b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ed76e:;
  // 0x5ed76e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ed770: call 0x464480
  esp-=4; W32(esp,0x5ed775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed775: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed778: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed77a: je 0x5ed78b
  if ((fr==0)) goto L_005ed78b;
  // 0x5ed77c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ed77e: call 0x5f1b70
  esp-=4; W32(esp,0x5ed783u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed783: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005ed788:;
  // 0x5ed788: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ed78b:;
  // 0x5ed78b: call 0x5f1bc0
  esp-=4; W32(esp,0x5ed790u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed790: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed792: je 0x5ed7a8
  if ((fr==0)) goto L_005ed7a8;
  // 0x5ed794: call 0x5ed490
  esp-=4; W32(esp,0x5ed799u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ed490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed799: call 0x5f1bc0
  esp-=4; W32(esp,0x5ed79eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed79e: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed7a1: jne 0x5ed7a8
  if ((fa!=fb)) goto L_005ed7a8;
  // 0x5ed7a3: call 0x5ee900
  esp-=4; W32(esp,0x5ed7a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005ed7a8:;
  // 0x5ed7a8: call 0x5f1b60
  esp-=4; W32(esp,0x5ed7adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed7ad: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ed7af: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ed7b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ed7d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ed7d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed7d1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed7d2: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x5ed7d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed7d9: mov edi, 0xbcc338
  edi=(uint32_t)(0xbcc338u);
  // 0x5ed7de: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5ed7e0: mov ecx, 0x12c
  ecx=(uint32_t)(0x12cu);
  // 0x5ed7e5: jmp 0x5ed7f0
  goto L_005ed7f0;
L_005ed7f0:;
  // 0x5ed7f0: mov dword ptr [eax + 0xbcc360], ecx
  W32((uint32_t)(eax+0xbcc360u),ecx);
  // 0x5ed7f6: mov dword ptr [eax + 0xbcc364], ecx
  W32((uint32_t)(eax+0xbcc364u),ecx);
  // 0x5ed7fc: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ed7ff: cmp eax, 0x280
  { uint32_t a=eax, b=0x280u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed804: jb 0x5ed7f0
  if ((fa<fb)) goto L_005ed7f0;
  // 0x5ed806: call 0x412ac0
  esp-=4; W32(esp,0x5ed80bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed80b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ed80d: lea eax, [edi + edi]
  eax=(uint32_t)((uint32_t)(edi+edi));
  // 0x5ed810: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed811: call 0x662f9b
  esp-=4; W32(esp,0x5ed816u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed816: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ed818: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed81b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed81d: je 0x5ed85e
  if ((fr==0)) goto L_005ed85e;
  // 0x5ed81f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed820: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed821: call 0x412ad0
  esp-=4; W32(esp,0x5ed826u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed826: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed829: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed82b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed82d: jle 0x5ed855
  if (((fr==0||((fr>>31)&1u)))) goto L_005ed855;
  // 0x5ed82f: nop 
L_005ed830:;
  // 0x5ed830: movzx ecx, byte ptr [esi + eax*2 + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+eax*2u+0x1u)));
  // 0x5ed835: movzx edx, byte ptr [esi + eax*2]
  edx=(uint32_t)(R8((uint32_t)(esi+eax*2u)));
  // 0x5ed839: mov dword ptr [edx*8 + 0xbcc4a4], ecx
  W32((uint32_t)(edx*8u+0xbcc4a4u),ecx);
  // 0x5ed840: movzx ecx, byte ptr [esi + eax*2 + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+eax*2u+0x1u)));
  // 0x5ed845: movzx edx, byte ptr [esi + eax*2]
  edx=(uint32_t)(R8((uint32_t)(esi+eax*2u)));
  // 0x5ed849: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed84a: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed84c: mov dword ptr [edx*8 + 0xbcc4a0], ecx
  W32((uint32_t)(edx*8u+0xbcc4a0u),ecx);
  // 0x5ed853: jl 0x5ed830
  if (((int32_t)fa<(int32_t)fb)) goto L_005ed830;
L_005ed855:;
  // 0x5ed855: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed856: call 0x662832
  esp-=4; W32(esp,0x5ed85bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed85b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ed85e:;
  // 0x5ed85e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ed860: call 0x413430
  esp-=4; W32(esp,0x5ed865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed865: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ed867: lea eax, [edi + edi]
  eax=(uint32_t)((uint32_t)(edi+edi));
  // 0x5ed86a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed86b: call 0x662f9b
  esp-=4; W32(esp,0x5ed870u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed870: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ed872: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed875: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed877: je 0x5ed8be
  if ((fr==0)) goto L_005ed8be;
  // 0x5ed879: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed87a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed87b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ed87d: call 0x413450
  esp-=4; W32(esp,0x5ed882u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed882: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed885: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed887: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed889: jle 0x5ed8b5
  if (((fr==0||((fr>>31)&1u)))) goto L_005ed8b5;
  // 0x5ed88b: jmp 0x5ed890
  goto L_005ed890;
L_005ed890:;
  // 0x5ed890: movzx ecx, byte ptr [esi + eax*2 + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+eax*2u+0x1u)));
  // 0x5ed895: movzx edx, byte ptr [esi + eax*2]
  edx=(uint32_t)(R8((uint32_t)(esi+eax*2u)));
  // 0x5ed899: mov dword ptr [edx*8 + 0xbcc364], ecx
  W32((uint32_t)(edx*8u+0xbcc364u),ecx);
  // 0x5ed8a0: movzx ecx, byte ptr [esi + eax*2 + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+eax*2u+0x1u)));
  // 0x5ed8a5: movzx edx, byte ptr [esi + eax*2]
  edx=(uint32_t)(R8((uint32_t)(esi+eax*2u)));
  // 0x5ed8a9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed8aa: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed8ac: mov dword ptr [edx*8 + 0xbcc360], ecx
  W32((uint32_t)(edx*8u+0xbcc360u),ecx);
  // 0x5ed8b3: jl 0x5ed890
  if (((int32_t)fa<(int32_t)fb)) goto L_005ed890;
L_005ed8b5:;
  // 0x5ed8b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed8b6: call 0x662832
  esp-=4; W32(esp,0x5ed8bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed8bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ed8be:;
  // 0x5ed8be: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ed8bf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ed8c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ed8e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ed8e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ed8e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed8e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed8e3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ed8e5: mov eax, 0xbcc4a8
  eax=(uint32_t)(0xbcc4a8u);
  // 0x5ed8ea: mov ebp, 0x12c
  ebp=(uint32_t)(0x12cu);
  // 0x5ed8ef: nop 
L_005ed8f0:;
  // 0x5ed8f0: cmp dword ptr [eax - 8], ebp
  { uint32_t a=R32((uint32_t)(eax+0xfffffff8u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed8f3: je 0x5ed8f6
  if ((fa==fb)) goto L_005ed8f6;
  // 0x5ed8f5: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed8f6:;
  // 0x5ed8f6: cmp dword ptr [eax], ebp
  { uint32_t a=R32((uint32_t)(eax)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed8f8: je 0x5ed8fb
  if ((fa==fb)) goto L_005ed8fb;
  // 0x5ed8fa: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed8fb:;
  // 0x5ed8fb: cmp dword ptr [eax + 8], ebp
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed8fe: je 0x5ed901
  if ((fa==fb)) goto L_005ed901;
  // 0x5ed900: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed901:;
  // 0x5ed901: cmp dword ptr [eax + 0x10], ebp
  { uint32_t a=R32((uint32_t)(eax+0x10u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed904: je 0x5ed907
  if ((fa==fb)) goto L_005ed907;
  // 0x5ed906: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed907:;
  // 0x5ed907: cmp dword ptr [eax + 0x18], ebp
  { uint32_t a=R32((uint32_t)(eax+0x18u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed90a: je 0x5ed90d
  if ((fa==fb)) goto L_005ed90d;
  // 0x5ed90c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed90d:;
  // 0x5ed90d: cmp dword ptr [eax + 0x20], ebp
  { uint32_t a=R32((uint32_t)(eax+0x20u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed910: je 0x5ed913
  if ((fa==fb)) goto L_005ed913;
  // 0x5ed912: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed913:;
  // 0x5ed913: cmp dword ptr [eax + 0x28], ebp
  { uint32_t a=R32((uint32_t)(eax+0x28u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed916: je 0x5ed919
  if ((fa==fb)) goto L_005ed919;
  // 0x5ed918: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed919:;
  // 0x5ed919: cmp dword ptr [eax + 0x30], ebp
  { uint32_t a=R32((uint32_t)(eax+0x30u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed91c: je 0x5ed91f
  if ((fa==fb)) goto L_005ed91f;
  // 0x5ed91e: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed91f:;
  // 0x5ed91f: cmp dword ptr [eax + 0x38], ebp
  { uint32_t a=R32((uint32_t)(eax+0x38u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed922: je 0x5ed925
  if ((fa==fb)) goto L_005ed925;
  // 0x5ed924: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed925:;
  // 0x5ed925: cmp dword ptr [eax + 0x40], ebp
  { uint32_t a=R32((uint32_t)(eax+0x40u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed928: je 0x5ed92b
  if ((fa==fb)) goto L_005ed92b;
  // 0x5ed92a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed92b:;
  // 0x5ed92b: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ed92e: cmp eax, 0xbcc5e8
  { uint32_t a=eax, b=0xbcc5e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed933: jl 0x5ed8f0
  if (((int32_t)fa<(int32_t)fb)) goto L_005ed8f0;
  // 0x5ed935: lea eax, [edi + edi]
  eax=(uint32_t)((uint32_t)(edi+edi));
  // 0x5ed938: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed939: call 0x662f9b
  esp-=4; W32(esp,0x5ed93eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed93e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ed940: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed943: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed945: je 0x5ed97e
  if ((fr==0)) goto L_005ed97e;
  // 0x5ed947: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed949: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5ed94b: jmp 0x5ed950
  goto L_005ed950;
L_005ed950:;
  // 0x5ed950: cmp dword ptr [eax*8 + 0xbcc4a0], ebp
  { uint32_t a=R32((uint32_t)(eax*8u+0xbcc4a0u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed957: je 0x5ed968
  if ((fa==fb)) goto L_005ed968;
  // 0x5ed959: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x5ed95b: mov dl, byte ptr [eax*8 + 0xbcc4a0]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*8u+0xbcc4a0u)))&0xffu);
  // 0x5ed962: mov byte ptr [ecx + 1], dl
  W8((uint32_t)(ecx+0x1u),(edx&0xffu));
  // 0x5ed965: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_005ed968:;
  // 0x5ed968: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed969: cmp eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed96c: jl 0x5ed950
  if (((int32_t)fa<(int32_t)fb)) goto L_005ed950;
  // 0x5ed96e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed96f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed970: call 0x412a10
  esp-=4; W32(esp,0x5ed975u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed975: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ed976: call 0x662832
  esp-=4; W32(esp,0x5ed97bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed97b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ed97e:;
  // 0x5ed97e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ed980: mov eax, 0xbcc368
  eax=(uint32_t)(0xbcc368u);
L_005ed985:;
  // 0x5ed985: cmp dword ptr [eax - 8], ebp
  { uint32_t a=R32((uint32_t)(eax+0xfffffff8u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed988: je 0x5ed98b
  if ((fa==fb)) goto L_005ed98b;
  // 0x5ed98a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed98b:;
  // 0x5ed98b: cmp dword ptr [eax], ebp
  { uint32_t a=R32((uint32_t)(eax)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed98d: je 0x5ed990
  if ((fa==fb)) goto L_005ed990;
  // 0x5ed98f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed990:;
  // 0x5ed990: cmp dword ptr [eax + 8], ebp
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed993: je 0x5ed996
  if ((fa==fb)) goto L_005ed996;
  // 0x5ed995: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed996:;
  // 0x5ed996: cmp dword ptr [eax + 0x10], ebp
  { uint32_t a=R32((uint32_t)(eax+0x10u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed999: je 0x5ed99c
  if ((fa==fb)) goto L_005ed99c;
  // 0x5ed99b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed99c:;
  // 0x5ed99c: cmp dword ptr [eax + 0x18], ebp
  { uint32_t a=R32((uint32_t)(eax+0x18u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed99f: je 0x5ed9a2
  if ((fa==fb)) goto L_005ed9a2;
  // 0x5ed9a1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed9a2:;
  // 0x5ed9a2: cmp dword ptr [eax + 0x20], ebp
  { uint32_t a=R32((uint32_t)(eax+0x20u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed9a5: je 0x5ed9a8
  if ((fa==fb)) goto L_005ed9a8;
  // 0x5ed9a7: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed9a8:;
  // 0x5ed9a8: cmp dword ptr [eax + 0x28], ebp
  { uint32_t a=R32((uint32_t)(eax+0x28u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed9ab: je 0x5ed9ae
  if ((fa==fb)) goto L_005ed9ae;
  // 0x5ed9ad: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed9ae:;
  // 0x5ed9ae: cmp dword ptr [eax + 0x30], ebp
  { uint32_t a=R32((uint32_t)(eax+0x30u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed9b1: je 0x5ed9b4
  if ((fa==fb)) goto L_005ed9b4;
  // 0x5ed9b3: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed9b4:;
  // 0x5ed9b4: cmp dword ptr [eax + 0x38], ebp
  { uint32_t a=R32((uint32_t)(eax+0x38u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed9b7: je 0x5ed9ba
  if ((fa==fb)) goto L_005ed9ba;
  // 0x5ed9b9: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed9ba:;
  // 0x5ed9ba: cmp dword ptr [eax + 0x40], ebp
  { uint32_t a=R32((uint32_t)(eax+0x40u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed9bd: je 0x5ed9c0
  if ((fa==fb)) goto L_005ed9c0;
  // 0x5ed9bf: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ed9c0:;
  // 0x5ed9c0: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ed9c3: cmp eax, 0xbcc4a8
  { uint32_t a=eax, b=0xbcc4a8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed9c8: jl 0x5ed985
  if (((int32_t)fa<(int32_t)fb)) goto L_005ed985;
  // 0x5ed9ca: lea eax, [edi + edi]
  eax=(uint32_t)((uint32_t)(edi+edi));
  // 0x5ed9cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ed9ce: call 0x662f9b
  esp-=4; W32(esp,0x5ed9d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ed9d3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ed9d5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ed9d8: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ed9da: je 0x5eda10
  if ((fr==0)) goto L_005eda10;
  // 0x5ed9dc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed9de: mov ecx, esi
  ecx=(uint32_t)(esi);
L_005ed9e0:;
  // 0x5ed9e0: cmp dword ptr [eax*8 + 0xbcc360], ebp
  { uint32_t a=R32((uint32_t)(eax*8u+0xbcc360u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed9e7: je 0x5ed9f8
  if ((fa==fb)) goto L_005ed9f8;
  // 0x5ed9e9: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x5ed9eb: mov dl, byte ptr [eax*8 + 0xbcc360]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*8u+0xbcc360u)))&0xffu);
  // 0x5ed9f2: mov byte ptr [ecx + 1], dl
  W8((uint32_t)(ecx+0x1u),(edx&0xffu));
  // 0x5ed9f5: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_005ed9f8:;
  // 0x5ed9f8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ed9f9: cmp eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ed9fc: jl 0x5ed9e0
  if (((int32_t)fa<(int32_t)fb)) goto L_005ed9e0;
  // 0x5ed9fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ed9ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eda00: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5eda02: call 0x412f10
  esp-=4; W32(esp,0x5eda07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eda07: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eda08: call 0x662832
  esp-=4; W32(esp,0x5eda0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eda0d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005eda10:;
  // 0x5eda10: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5eda11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5eda12: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5eda13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005eda20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5eda20: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5eda21: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5eda22: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5eda23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eda24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5eda25: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5eda27: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5eda28: mov ebx, 0x12c
  ebx=(uint32_t)(0x12cu);
  // 0x5eda2d: call 0x412f40
  esp-=4; W32(esp,0x5eda32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00412f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eda32: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5eda34: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eda37: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eda39: je 0x5edac3
  if ((fr==0)) goto L_005edac3;
  // 0x5eda3f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005eda41:;
  // 0x5eda41: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5eda43: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5eda46: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eda4b: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5eda4d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5eda4f: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5eda52: mov dl, byte ptr [ecx + edi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+edi)))&0xffu);
  // 0x5eda55: test dl, al
  { uint32_t r=(edx&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eda57: je 0x5eda79
  if ((fr==0)) goto L_005eda79;
  // 0x5eda59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eda5a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5eda5c: call 0x4131b0
  esp-=4; W32(esp,0x5eda61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004131b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5eda61: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eda64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eda66: je 0x5eda79
  if ((fr==0)) goto L_005eda79;
  // 0x5eda68: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5eda6d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5eda6f: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5eda71: lea ebx, [esi + 0x100]
  ebx=(uint32_t)((uint32_t)(esi+0x100u));
  // 0x5eda77: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005eda79:;
  // 0x5eda79: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5eda7a: cmp esi, 7
  { uint32_t a=esi, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5eda7d: jle 0x5eda41
  if (((int32_t)fa<=(int32_t)fb)) goto L_005eda41;
  // 0x5eda7f: mov esi, 8
  esi=(uint32_t)(0x8u);
L_005eda84:;
  // 0x5eda84: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5eda86: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5eda89: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x5eda8e: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5eda90: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5eda92: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5eda95: mov cl, byte ptr [eax + edi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+edi)))&0xffu);
  // 0x5eda98: test cl, dl
  { uint32_t r=(ecx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5eda9a: je 0x5edabd
  if ((fr==0)) goto L_005edabd;
  // 0x5eda9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5eda9d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5eda9f: call 0x4131b0
  esp-=4; W32(esp,0x5edaa4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004131b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5edaa4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edaa7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edaa9: je 0x5edabd
  if ((fr==0)) goto L_005edabd;
  // 0x5edaab: cmp ebx, 0x12c
  { uint32_t a=ebx, b=0x12cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edab1: jne 0x5edb75
  if ((fa!=fb)) goto L_005edb75;
  // 0x5edab7: lea ebx, [esi + 0x100]
  ebx=(uint32_t)((uint32_t)(esi+0x100u));
L_005edabd:;
  // 0x5edabd: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5edabe: cmp esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edac1: jl 0x5eda84
  if (((int32_t)fa<(int32_t)fb)) goto L_005eda84;
L_005edac3:;
  // 0x5edac3: call 0x413050
  esp-=4; W32(esp,0x5edac8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5edac8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5edaca: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edacc: je 0x5edb0b
  if ((fr==0)) goto L_005edb0b;
  // 0x5edace: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005edad3:;
  // 0x5edad3: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5edad5: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5edad8: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x5edadd: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5edadf: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5edae1: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5edae4: mov cl, byte ptr [eax + edi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+edi)))&0xffu);
  // 0x5edae7: test cl, dl
  { uint32_t r=(ecx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5edae9: je 0x5edb02
  if ((fr==0)) goto L_005edb02;
  // 0x5edaeb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5edaec: call 0x412a60
  esp-=4; W32(esp,0x5edaf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00412a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5edaf1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edaf4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edaf6: je 0x5edb02
  if ((fr==0)) goto L_005edb02;
  // 0x5edaf8: cmp ebx, 0x12c
  { uint32_t a=ebx, b=0x12cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edafe: jne 0x5edb75
  if ((fa!=fb)) goto L_005edb75;
  // 0x5edb00: mov ebx, esi
  ebx=(uint32_t)(esi);
L_005edb02:;
  // 0x5edb02: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5edb03: cmp esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edb09: jl 0x5edad3
  if (((int32_t)fa<(int32_t)fb)) goto L_005edad3;
L_005edb0b:;
  // 0x5edb0b: cmp ebx, 0x12c
  { uint32_t a=ebx, b=0x12cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edb11: je 0x5edb6d
  if ((fa==fb)) goto L_005edb6d;
  // 0x5edb13: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edb15: je 0x5edb6d
  if ((fr==0)) goto L_005edb6d;
  // 0x5edb17: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5edb19: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5edb1b: jmp 0x5edb20
  goto L_005edb20;
L_005edb20:;
  // 0x5edb20: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x5edb25: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5edb27: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5edb29: test ebp, edx
  { uint32_t r=ebp&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edb2b: je 0x5edb5a
  if ((fr==0)) goto L_005edb5a;
  // 0x5edb2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5edb2e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5edb30: call 0x4131b0
  esp-=4; W32(esp,0x5edb35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004131b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5edb35: sub eax, dword ptr [esi*4 + 0xbcc338]
  { uint32_t a=eax, b=R32((uint32_t)(esi*4u+0xbcc338u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5edb3c: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5edb40: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5edb44: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edb47: fabs 
  y1=fabs(y1);
  // 0x5edb49: call 0x662c40
  esp-=4; W32(esp,0x5edb4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5edb4e: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edb50: jle 0x5edb5a
  if (((int32_t)fa<=(int32_t)fb)) goto L_005edb5a;
  // 0x5edb52: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5edb54: lea ebx, [esi + 0x100]
  ebx=(uint32_t)((uint32_t)(esi+0x100u));
L_005edb5a:;
  // 0x5edb5a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5edb5b: cmp esi, 7
  { uint32_t a=esi, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edb5e: jle 0x5edb20
  if (((int32_t)fa<=(int32_t)fb)) goto L_005edb20;
  // 0x5edb60: cmp edi, 0x2710
  { uint32_t a=edi, b=0x2710u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edb66: jge 0x5edb6d
  if (((int32_t)fa>=(int32_t)fb)) goto L_005edb6d;
  // 0x5edb68: mov ebx, 0x12c
  ebx=(uint32_t)(0x12cu);
L_005edb6d:;
  // 0x5edb6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5edb6e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5edb6f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5edb70: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5edb72: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5edb73: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5edb74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005edb75:;
  // 0x5edb75: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5edb76: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5edb77: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5edb78: mov eax, 0x12c
  eax=(uint32_t)(0x12cu);
  // 0x5edb7d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5edb7e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5edb7f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005edb80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5edb80: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5edb81: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5edb82: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5edb83: call 0x601940
  esp-=4; W32(esp,0x5edb88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edb88: movsx ebx, byte ptr [0xbcc359]
  ebx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc359u)));
  // 0x5edb8f: mov ecx, dword ptr [ebx*8 + 0x71f814]
  ecx=(uint32_t)(R32((uint32_t)(ebx*8u+0x71f814u)));
  // 0x5edb96: lea ebx, [ebx*8 + 0x71f810]
  ebx=(uint32_t)((uint32_t)(ebx*8u+0x71f810u));
  // 0x5edb9d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5edb9f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edba1: jle 0x5edbcb
  if (((fr==0||((fr>>31)&1u)))) goto L_005edbcb;
  // 0x5edba3: mov ecx, 0x56
  ecx=(uint32_t)(0x56u);
L_005edba8:;
  // 0x5edba8: lea esi, [eax + 1]
  esi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x5edbab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5edbac: lea edi, [ecx + 0x1c]
  edi=(uint32_t)((uint32_t)(ecx+0x1cu));
  // 0x5edbaf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5edbb0: push 0x1f8
  { uint32_t v=0x1f8u; esp-=4; W32(esp,v); }
  // 0x5edbb5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5edbb6: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5edbb8: call 0x601970
  esp-=4; W32(esp,0x5edbbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edbbd: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5edbc0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5edbc2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edbc5: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edbc7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5edbc9: jl 0x5edba8
  if (((int32_t)fa<(int32_t)fb)) goto L_005edba8;
L_005edbcb:;
  // 0x5edbcb: push 0x68
  { uint32_t v=0x68u; esp-=4; W32(esp,v); }
  // 0x5edbcd: call 0x496930
  esp-=4; W32(esp,0x5edbd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edbd2: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x5edbd7: push 0x1c0
  { uint32_t v=0x1c0u; esp-=4; W32(esp,v); }
  // 0x5edbdc: add eax, 0x1a4
  { uint32_t a=eax, b=0x1a4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5edbe1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5edbe2: push 0x1a0
  { uint32_t v=0x1a0u; esp-=4; W32(esp,v); }
  // 0x5edbe7: push 0x1a4
  { uint32_t v=0x1a4u; esp-=4; W32(esp,v); }
  // 0x5edbec: call 0x601970
  esp-=4; W32(esp,0x5edbf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edbf1: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5edbf3: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5edbf5: call 0x5fa540
  esp-=4; W32(esp,0x5edbfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edbfa: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x5edbfc: call 0x496930
  esp-=4; W32(esp,0x5edc01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edc01: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5edc03: call 0x5fa570
  esp-=4; W32(esp,0x5edc08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edc08: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5edc0a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5edc0b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5edc0d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5edc0f: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x5edc14: sar edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5edc16: mov esi, 0xf0
  esi=(uint32_t)(0xf0u);
  // 0x5edc1b: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x5edc1d: sub esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5edc1f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5edc20: lea eax, [esi - 0x18]
  eax=(uint32_t)((uint32_t)(esi+0xffffffe8u));
  // 0x5edc23: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x5edc25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5edc26: call 0x601970
  esp-=4; W32(esp,0x5edc2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edc2b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5edc30: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x5edc32: add edi, 0x128
  { uint32_t a=edi, b=0x128u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5edc38: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5edc39: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x5edc3b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5edc3c: call 0x601970
  esp-=4; W32(esp,0x5edc41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edc41: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edc44: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5edc45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5edc46: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5edc47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005edc50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5edc50: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5edc51: call 0x5edb80
  esp-=4; W32(esp,0x5edc56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005edb80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edc56: call 0x601a40
  esp-=4; W32(esp,0x5edc5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edc5b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5edc5d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5edc5f: call 0x4dd4a0
  esp-=4; W32(esp,0x5edc64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edc64: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edc67: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edc69: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5edc6b: je 0x5edc83
  if ((fr==0)) goto L_005edc83;
  // 0x5edc6d: movsx eax, byte ptr [0xbcc359]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc359u)));
  // 0x5edc74: mov cl, byte ptr [eax*8 + 0x71f814]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*8u+0x71f814u)))&0xffu);
  // 0x5edc7b: mov byte ptr [0xbcc358], cl
  W8((uint32_t)(0xbcc358u),(ecx&0xffu));
  // 0x5edc81: jmp 0x5edca1
  goto L_005edca1;
L_005edc83:;
  // 0x5edc83: call 0x4dd4a0
  esp-=4; W32(esp,0x5edc88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edc88: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edc8b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edc8d: je 0x5edcb9
  if ((fr==0)) goto L_005edcb9;
  // 0x5edc8f: cmp ebx, 0x101
  { uint32_t a=ebx, b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edc95: je 0x5edcb9
  if ((fa==fb)) goto L_005edcb9;
  // 0x5edc97: cmp ebx, 0x100
  { uint32_t a=ebx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edc9d: je 0x5edcb9
  if ((fa==fb)) goto L_005edcb9;
  // 0x5edc9f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_005edca1:;
  // 0x5edca1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5edca6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5edca8: call 0x46cd50
  esp-=4; W32(esp,0x5edcadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edcad: movsx eax, byte ptr [0xbcc358]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc358u)));
  // 0x5edcb4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edcb7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5edcb8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005edcb9:;
  // 0x5edcb9: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edcbb: je 0x5edda3
  if ((fr==0)) goto L_005edda3;
  // 0x5edcc1: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5edcc3: sub eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5edcc8: je 0x5edd7d
  if ((fa==fb)) goto L_005edd7d;
  // 0x5edcce: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5edccf: je 0x5edd5a
  if (zf) goto L_005edd5a;
  // 0x5edcd5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5edcd6: je 0x5edd0f
  if (zf) goto L_005edd0f;
  // 0x5edcd8: call 0x600b50
  esp-=4; W32(esp,0x5edcddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edcdd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edcdf: je 0x5edda3
  if ((fr==0)) goto L_005edda3;
  // 0x5edce5: movsx eax, byte ptr [0xbcc358]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc358u)));
  // 0x5edcec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5edcee: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5edcf3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5edcf5: lea edx, [ebx - 1]
  edx=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x5edcf8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5edcf9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5edcfa: call 0x5e9af0
  esp-=4; W32(esp,0x5edcffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edcff: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edd02: dec bl
  { uint32_t a=(ebx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5edd04: mov byte ptr [0xbcc358], bl
  W8((uint32_t)(0xbcc358u),(ebx&0xffu));
  // 0x5edd0a: jmp 0x5edda3
  goto L_005edda3;
L_005edd0f:;
  // 0x5edd0f: call 0x600b50
  esp-=4; W32(esp,0x5edd14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edd14: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edd16: je 0x5edda3
  if ((fr==0)) goto L_005edda3;
  // 0x5edd1c: movsx ecx, byte ptr [0xbcc359]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc359u)));
  // 0x5edd23: mov edx, dword ptr [ecx*8 + 0x71f814]
  edx=(uint32_t)(R32((uint32_t)(ecx*8u+0x71f814u)));
  // 0x5edd2a: movsx eax, byte ptr [0xbcc358]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc358u)));
  // 0x5edd31: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5edd33: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5edd38: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5edd3a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5edd3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5edd3c: call 0x5e9af0
  esp-=4; W32(esp,0x5edd41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edd41: movsx ecx, byte ptr [0xbcc359]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc359u)));
  // 0x5edd48: mov dl, byte ptr [ecx*8 + 0x71f814]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx*8u+0x71f814u)))&0xffu);
  // 0x5edd4f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edd52: mov byte ptr [0xbcc358], dl
  W8((uint32_t)(0xbcc358u),(edx&0xffu));
  // 0x5edd58: jmp 0x5edda3
  goto L_005edda3;
L_005edd5a:;
  // 0x5edd5a: call 0x600bc0
  esp-=4; W32(esp,0x5edd5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edd5f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edd61: je 0x5edda3
  if ((fr==0)) goto L_005edda3;
  // 0x5edd63: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5edd65: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5edd6a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5edd6c: call 0x46cd50
  esp-=4; W32(esp,0x5edd71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edd71: mov al, byte ptr [0xbcc359]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc359u)))&0xffu);
  // 0x5edd76: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edd79: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5edd7b: jmp 0x5edd9e
  goto L_005edd9e;
L_005edd7d:;
  // 0x5edd7d: call 0x600bc0
  esp-=4; W32(esp,0x5edd82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edd82: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edd84: je 0x5edda3
  if ((fr==0)) goto L_005edda3;
  // 0x5edd86: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5edd88: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5edd8d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5edd8f: call 0x46cd50
  esp-=4; W32(esp,0x5edd94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5edd94: mov al, byte ptr [0xbcc359]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc359u)))&0xffu);
  // 0x5edd99: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edd9c: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_005edd9e:;
  // 0x5edd9e: mov byte ptr [0xbcc359], al
  W8((uint32_t)(0xbcc359u),(eax&0xffu));
L_005edda3:;
  // 0x5edda3: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5edda5: call 0x4dd5e0
  esp-=4; W32(esp,0x5eddaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eddaa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eddad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eddaf: jne 0x5eddba
  if ((fr!=0)) goto L_005eddba;
  // 0x5eddb1: call 0x600b80
  esp-=4; W32(esp,0x5eddb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eddb6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eddb8: jle 0x5eddd7
  if (((fr==0||((fr>>31)&1u)))) goto L_005eddd7;
L_005eddba:;
  // 0x5eddba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5eddbc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5eddc1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5eddc3: call 0x46cd50
  esp-=4; W32(esp,0x5eddc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eddc8: mov al, byte ptr [0xbcc358]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc358u)))&0xffu);
  // 0x5eddcd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5eddd0: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5eddd2: mov byte ptr [0xbcc358], al
  W8((uint32_t)(0xbcc358u),(eax&0xffu));
L_005eddd7:;
  // 0x5eddd7: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5eddd9: call 0x4dd5e0
  esp-=4; W32(esp,0x5edddeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eddde: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5edde1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5edde3: jne 0x5eddee
  if ((fr!=0)) goto L_005eddee;
  // 0x5edde5: call 0x600b80
  esp-=4; W32(esp,0x5eddeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eddea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5eddec: jge 0x5ede0b
  if ((!((fr>>31)&1u))) goto L_005ede0b;
L_005eddee:;
  // 0x5eddee: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5eddf0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5eddf5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5eddf7: call 0x46cd50
  esp-=4; W32(esp,0x5eddfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5eddfc: mov al, byte ptr [0xbcc358]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc358u)))&0xffu);
  // 0x5ede01: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ede04: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5ede06: mov byte ptr [0xbcc358], al
  W8((uint32_t)(0xbcc358u),(eax&0xffu));
L_005ede0b:;
  // 0x5ede0b: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5ede0d: call 0x4dd4a0
  esp-=4; W32(esp,0x5ede12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ede12: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ede15: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ede17: jne 0x5ede27
  if ((fr!=0)) goto L_005ede27;
  // 0x5ede19: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5ede1b: call 0x4dd4a0
  esp-=4; W32(esp,0x5ede20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ede20: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ede23: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ede25: je 0x5ede44
  if ((fr==0)) goto L_005ede44;
L_005ede27:;
  // 0x5ede27: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ede29: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ede2e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ede30: call 0x46cd50
  esp-=4; W32(esp,0x5ede35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ede35: mov al, byte ptr [0xbcc359]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc359u)))&0xffu);
  // 0x5ede3a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ede3d: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5ede3f: mov byte ptr [0xbcc359], al
  W8((uint32_t)(0xbcc359u),(eax&0xffu));
L_005ede44:;
  // 0x5ede44: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5ede46: call 0x4dd4a0
  esp-=4; W32(esp,0x5ede4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ede4b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ede4e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ede50: jne 0x5ede60
  if ((fr!=0)) goto L_005ede60;
  // 0x5ede52: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5ede54: call 0x4dd4a0
  esp-=4; W32(esp,0x5ede59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ede59: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ede5c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ede5e: je 0x5ede7f
  if ((fr==0)) goto L_005ede7f;
L_005ede60:;
  // 0x5ede60: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ede62: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ede67: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ede69: call 0x46cd50
  esp-=4; W32(esp,0x5ede6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ede6e: mov al, byte ptr [0xbcc359]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc359u)))&0xffu);
  // 0x5ede73: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ede76: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5ede78: mov byte ptr [0xbcc359], al
  W8((uint32_t)(0xbcc359u),(eax&0xffu));
  // 0x5ede7d: jmp 0x5ede84
  goto L_005ede84;
L_005ede7f:;
  // 0x5ede7f: mov al, byte ptr [0xbcc359]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc359u)))&0xffu);
L_005ede84:;
  // 0x5ede84: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ede86: jge 0x5ede8c
  if ((!((fr>>7)&1u))) goto L_005ede8c;
  // 0x5ede88: mov al, 2
  eax=(eax&0xffffff00u)|((uint32_t)(0x2u)&0xffu);
  // 0x5ede8a: jmp 0x5ede92
  goto L_005ede92;
L_005ede8c:;
  // 0x5ede8c: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ede8e: jb 0x5ede97
  if ((fa<fb)) goto L_005ede97;
  // 0x5ede90: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_005ede92:;
  // 0x5ede92: mov byte ptr [0xbcc359], al
  W8((uint32_t)(0xbcc359u),(eax&0xffu));
L_005ede97:;
  // 0x5ede97: mov cl, byte ptr [0xbcc358]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc358u)))&0xffu);
  // 0x5ede9d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ede9f: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5edea2: lea eax, [eax*8 + 0x71f810]
  eax=(uint32_t)((uint32_t)(eax*8u+0x71f810u));
  // 0x5edea9: jge 0x5edeb8
  if ((!((fr>>7)&1u))) goto L_005edeb8;
  // 0x5edeab: mov al, byte ptr [eax + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x5edeae: mov byte ptr [0xbcc358], al
  W8((uint32_t)(0xbcc358u),(eax&0xffu));
  // 0x5edeb3: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5edeb6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5edeb7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005edeb8:;
  // 0x5edeb8: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5edebb: movsx ecx, cl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x5edebe: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5edec0: jle 0x5edec9
  if (((int32_t)fa<=(int32_t)fb)) goto L_005edec9;
  // 0x5edec2: mov byte ptr [0xbcc358], 0
  W8((uint32_t)(0xbcc358u),0x0u);
L_005edec9:;
  // 0x5edec9: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5edecc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5edecd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
