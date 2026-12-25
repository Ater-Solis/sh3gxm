#include "x86rt.h"
#include "x86_funcs.h"

void F_00424c4e(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00424c4e;
L_00424c30:;
  // 0x424c30: mov eax, dword ptr [esp + edx*4 + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x8u)));
  // 0x424c34: fld dword ptr [0x6b11a0]
  x0=((double)rt_f32(R32((uint32_t)(0x6b11a0u))));
  // 0x424c3a: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0*v; }
  // 0x424c3c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x424c3d: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x424c3f: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x0)); (void)0;
  // 0x424c41: fld dword ptr [0x6b11a4]
  x0=((double)rt_f32(R32((uint32_t)(0x6b11a4u))));
  // 0x424c47: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); x0=x0*v; }
  // 0x424c4a: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)x0)); (void)0;
  // 0x424c4d: fld dword ptr [0x6b11a8]
  x0=((double)rt_f32(R32((uint32_t)(0x6b11a8u))));
  goto L_00424c53;
L_00424c4e:;
  // 0x424c4e: add eax, 0x6b11a8
  { uint32_t a=eax, b=0x6b11a8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00424c53:;
  // 0x424c53: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); x0=x0*v; }
  // 0x424c56: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x424c59: fld dword ptr [0x6b11ac]
  x0=((double)rt_f32(R32((uint32_t)(0x6b11acu))));
  // 0x424c5f: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); x0=x0*v; }
  // 0x424c62: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)x0)); (void)0;
  // 0x424c65: mov esi, dword ptr [eax + 0xc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x424c68: mov dword ptr [eax + 0xc], esi
  W32((uint32_t)(eax+0xcu),esi);
  // 0x424c6b: jl 0x424c30
  if ((sf!=of)) goto L_00424c30;
  // 0x424c6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x424c6e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x424c6f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x424c72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00424e45(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00424e45;
L_00424e20:;
  // 0x424e20: mov eax, dword ptr [esp + edx*4 + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x8u)));
  // 0x424e24: fld dword ptr [0x6b1190]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1190u))));
  // 0x424e2a: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0*v; }
  // 0x424e2c: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x424e2f: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x424e32: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x424e34: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x0)); (void)0;
  // 0x424e36: fld dword ptr [0x6b1194]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1194u))));
  // 0x424e3c: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); x0=x0*v; }
  // 0x424e3f: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)x0)); (void)0;
  // 0x424e42: fld dword ptr [0x6b1198]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1198u))));
  goto L_00424e48;
L_00424e45:;
  // 0x424e45: adc dword ptr [ebx], ebp
  { uint32_t a=R32((uint32_t)(ebx)), b=ebp; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx),r); }
L_00424e48:;
  // 0x424e48: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); x0=x0*v; }
  // 0x424e4b: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x424e4e: fld dword ptr [0x6b119c]
  x0=((double)rt_f32(R32((uint32_t)(0x6b119cu))));
  // 0x424e54: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); x0=x0*v; }
  // 0x424e57: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)x0)); (void)0;
  // 0x424e5a: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x424e5d: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x424e60: fld dword ptr [0x6b1190]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1190u))));
  // 0x424e66: mov eax, dword ptr [esp + edx*4 - 4]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0xfffffffcu)));
  // 0x424e6a: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0*v; }
  // 0x424e6c: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x0)); (void)0;
  // 0x424e6e: fld dword ptr [0x6b1194]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1194u))));
  // 0x424e74: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); x0=x0*v; }
  // 0x424e77: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)x0)); (void)0;
  // 0x424e7a: fld dword ptr [0x6b1198]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1198u))));
  // 0x424e80: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); x0=x0*v; }
  // 0x424e83: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x424e86: fld dword ptr [0x6b119c]
  x0=((double)rt_f32(R32((uint32_t)(0x6b119cu))));
  // 0x424e8c: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); x0=x0*v; }
  // 0x424e8f: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)x0)); (void)0;
  // 0x424e92: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x424e95: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x424e98: fld dword ptr [0x6b1190]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1190u))));
  // 0x424e9e: mov eax, dword ptr [esp + edx*4]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u)));
  // 0x424ea2: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0*v; }
  // 0x424ea4: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x0)); (void)0;
  // 0x424ea6: fld dword ptr [0x6b1194]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1194u))));
  // 0x424eac: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); x0=x0*v; }
  // 0x424eaf: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)x0)); (void)0;
  // 0x424eb2: fld dword ptr [0x6b1198]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1198u))));
  // 0x424eb8: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); x0=x0*v; }
  // 0x424ebb: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x424ebe: fld dword ptr [0x6b119c]
  x0=((double)rt_f32(R32((uint32_t)(0x6b119cu))));
  // 0x424ec4: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); x0=x0*v; }
  // 0x424ec7: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)x0)); (void)0;
  // 0x424eca: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x424ecd: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x424ed0: fld dword ptr [0x6b1190]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1190u))));
  // 0x424ed6: mov eax, dword ptr [esp + edx*4 + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x4u)));
  // 0x424eda: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0*v; }
  // 0x424edc: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x0)); (void)0;
  // 0x424ede: fld dword ptr [0x6b1194]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1194u))));
  // 0x424ee4: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); x0=x0*v; }
  // 0x424ee7: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)x0)); (void)0;
  // 0x424eea: fld dword ptr [0x6b1198]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1198u))));
  // 0x424ef0: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); x0=x0*v; }
  // 0x424ef3: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x424ef6: fld dword ptr [0x6b119c]
  x0=((double)rt_f32(R32((uint32_t)(0x6b119cu))));
  // 0x424efc: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); x0=x0*v; }
  // 0x424eff: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)x0)); (void)0;
  // 0x424f02: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x424f05: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x424f08: jl 0x424e20
  if ((sf!=of)) goto L_00424e20;
  // 0x424f0e: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x424f10: jge 0x4250ad
  if (((int32_t)fa>=(int32_t)fb)) goto L_004250ad;
  // 0x424f16: jmp 0x424f20
  goto L_00424f20;
L_00424f20:;
  // 0x424f20: mov eax, dword ptr [esp + edx*4 + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x8u)));
  // 0x424f24: fld dword ptr [0x6b1190]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1190u))));
  // 0x424f2a: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0*v; }
  // 0x424f2c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x424f2d: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x424f2f: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x0)); (void)0;
  // 0x424f31: fld dword ptr [0x6b1194]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1194u))));
  // 0x424f37: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); x0=x0*v; }
  // 0x424f3a: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)x0)); (void)0;
  // 0x424f3d: fld dword ptr [0x6b1198]
  x0=((double)rt_f32(R32((uint32_t)(0x6b1198u))));
  // 0x424f43: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); x0=x0*v; }
  // 0x424f46: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x424f49: fld dword ptr [0x6b119c]
  x0=((double)rt_f32(R32((uint32_t)(0x6b119cu))));
  // 0x424f4f: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); x0=x0*v; }
  // 0x424f52: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)x0)); (void)0;
  // 0x424f55: mov esi, dword ptr [eax + 0xc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x424f58: mov dword ptr [eax + 0xc], esi
  W32((uint32_t)(eax+0xcu),esi);
  // 0x424f5b: jl 0x424f20
  if (((int32_t)fa<(int32_t)fb)) goto L_00424f20;
  // 0x424f5d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x424f5e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x424f5f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x424f62: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
L_004250ad:;
  // 0x4250ad: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4250ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4250af: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4250b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_004250c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4250c0: fld dword ptr [0x68eb70]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb70u))));
  // 0x4250c6: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4250ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4250cc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4250cf: jp 0x42511e
  if (pf) goto L_0042511e;
  // 0x4250d1: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4250d5: fcomp dword ptr [0x68ee38]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee38u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4250db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4250dd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4250e0: jp 0x42511e
  if (pf) goto L_0042511e;
L_004250e2:;
  // 0x4250e2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4250e4: call 0x41b800
  esp-=4; W32(esp,0x4250e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4250e9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4250eb: call 0x41b9d0
  esp-=4; W32(esp,0x4250f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4250f0: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4250f2: call 0x41b9f0
  esp-=4; W32(esp,0x4250f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4250f7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4250f9: call 0x41ba50
  esp-=4; W32(esp,0x4250feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4250fe: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x425100: call 0x41ba30
  esp-=4; W32(esp,0x425105u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425105: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x425107: call 0x41b990
  esp-=4; W32(esp,0x42510cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42510c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42510e: call 0x41b9a0
  esp-=4; W32(esp,0x425113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425113: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x425115: call 0x41ba10
  esp-=4; W32(esp,0x42511au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42511a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42511d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042511e:;
  // 0x42511e: fld dword ptr [0x68ec18]
  y1=((double)rt_f32(R32((uint32_t)(0x68ec18u))));
  // 0x425124: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x425128: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42512a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42512d: jp 0x425140
  if (pf) goto L_00425140;
  // 0x42512f: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x425133: fcomp dword ptr [0x68ee34]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee34u))); rt_fcom(c, y1, v); (void)0; }
  // 0x425139: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42513b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42513e: jnp 0x4250e2
  if (!pf) goto L_004250e2;
L_00425140:;
  // 0x425140: fld dword ptr [0x68ee34]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee34u))));
  // 0x425146: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42514a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42514c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42514f: jp 0x425189
  if (pf) goto L_00425189;
  // 0x425151: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x425155: fcomp dword ptr [0x68eb04]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb04u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42515b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42515d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x425160: jp 0x425189
  if (pf) goto L_00425189;
  // 0x425162: mov eax, dword ptr [0x6b11d4]
  eax=(uint32_t)(R32((uint32_t)(0x6b11d4u)));
  // 0x425167: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425169: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42516b: push 0xfe
  { uint32_t v=0xfeu; esp-=4; W32(esp,v); }
  // 0x425170: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x425172: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x425174: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x425176: push 0x6b10c8
  { uint32_t v=0x6b10c8u; esp-=4; W32(esp,v); }
  // 0x42517b: mov dword ptr [0x6b10d0], eax
  W32((uint32_t)(0x6b10d0u),eax);
  // 0x425180: call 0x424670
  esp-=4; W32(esp,0x425185u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00424670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425185: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425188: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425189:;
  // 0x425189: call 0x41b810
  esp-=4; W32(esp,0x42518eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42518e: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x425191: jne 0x42519b
  if ((fa!=fb)) goto L_0042519b;
  // 0x425193: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425195: call 0x41b800
  esp-=4; W32(esp,0x42519au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42519a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0042519b:;
  // 0x42519b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004251a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4251a0: fld dword ptr [0x68ee40]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee40u))));
  // 0x4251a6: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4251aa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4251ac: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4251af: jp 0x4251e8
  if (pf) goto L_004251e8;
  // 0x4251b1: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4251b5: fcomp dword ptr [0x68ee3c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee3cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4251bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4251bd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4251c0: jp 0x4251e8
  if (pf) goto L_004251e8;
  // 0x4251c2: mov eax, dword ptr [0x6b1240]
  eax=(uint32_t)(R32((uint32_t)(0x6b1240u)));
  // 0x4251c7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4251c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4251cb: push 0xfe
  { uint32_t v=0xfeu; esp-=4; W32(esp,v); }
  // 0x4251d0: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4251d2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4251d4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4251d6: push 0x6b10c8
  { uint32_t v=0x6b10c8u; esp-=4; W32(esp,v); }
  // 0x4251db: mov dword ptr [0x6b10d0], eax
  W32((uint32_t)(0x6b10d0u),eax);
  // 0x4251e0: call 0x424670
  esp-=4; W32(esp,0x4251e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00424670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4251e5: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004251e8:;
  // 0x4251e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004251f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4251f0: fld dword ptr [0x68eb74]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb74u))));
  // 0x4251f6: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4251fa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4251fc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4251ff: jp 0x425238
  if (pf) goto L_00425238;
  // 0x425201: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x425205: fcomp dword ptr [0x68ee44]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee44u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42520b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42520d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x425210: jp 0x425238
  if (pf) goto L_00425238;
  // 0x425212: mov eax, dword ptr [0x6b1244]
  eax=(uint32_t)(R32((uint32_t)(0x6b1244u)));
  // 0x425217: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425219: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42521b: push 0xfe
  { uint32_t v=0xfeu; esp-=4; W32(esp,v); }
  // 0x425220: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x425222: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x425224: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x425226: push 0x6b10c8
  { uint32_t v=0x6b10c8u; esp-=4; W32(esp,v); }
  // 0x42522b: mov dword ptr [0x6b10d0], eax
  W32((uint32_t)(0x6b10d0u),eax);
  // 0x425230: call 0x4246e0
  esp-=4; W32(esp,0x425235u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004246e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425235: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00425238:;
  // 0x425238: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00425240(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x425240: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x425244: fcomp dword ptr [0x68ee48]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee48u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42524a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42524c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42524f: jp 0x4252bb
  if (pf) goto L_004252bb;
  // 0x425251: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x425252: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x425256: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x425257: push 0x41c00000
  { uint32_t v=0x41c00000u; esp-=4; W32(esp,v); }
  // 0x42525c: push 0x42800000
  { uint32_t v=0x42800000u; esp-=4; W32(esp,v); }
  // 0x425261: push 0x436f0000
  { uint32_t v=0x436f0000u; esp-=4; W32(esp,v); }
  // 0x425266: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425268: call 0x43cc60
  esp-=4; W32(esp,0x42526du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x42526d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x425271: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x425272: push 0x40800000
  { uint32_t v=0x40800000u; esp-=4; W32(esp,v); }
  // 0x425277: push 0x41100000
  { uint32_t v=0x41100000u; esp-=4; W32(esp,v); }
  // 0x42527c: push 0x436f0000
  { uint32_t v=0x436f0000u; esp-=4; W32(esp,v); }
  // 0x425281: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425283: call 0x43cc60
  esp-=4; W32(esp,0x425288u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x425288: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x42528c: mov eax, dword ptr [0x6b1248]
  eax=(uint32_t)(R32((uint32_t)(0x6b1248u)));
  // 0x425291: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425293: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425295: mov dword ptr [0x6b10d0], eax
  W32((uint32_t)(0x6b10d0u),eax);
  // 0x42529a: push 0xfe
  { uint32_t v=0xfeu; esp-=4; W32(esp,v); }
  // 0x42529f: call 0x662c40
  esp-=4; W32(esp,0x4252a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4252a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4252a5: call 0x662c40
  esp-=4; W32(esp,0x4252aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4252aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4252ab: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4252ad: push 0x6b10c8
  { uint32_t v=0x6b10c8u; esp-=4; W32(esp,v); }
  // 0x4252b2: call 0x4246e0
  esp-=4; W32(esp,0x4252b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004246e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4252b7: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4252ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004252bb:;
  // 0x4252bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004252c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4252c0: call 0x42d440
  esp-=4; W32(esp,0x4252c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4252c5: call 0x438bf0
  esp-=4; W32(esp,0x4252cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00438bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4252ca: call 0x435810
  esp-=4; W32(esp,0x4252cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00435810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4252cf: call 0x42b5b0
  esp-=4; W32(esp,0x4252d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042b5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4252d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4252d6: call 0x42ba20
  esp-=4; W32(esp,0x4252dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042ba20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4252db: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4252de: call 0x42b3d0
  esp-=4; W32(esp,0x4252e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042b3d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4252e3: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4252e7: fcomp dword ptr [0x68ee4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee4cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4252ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4252ef: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4252f2: jne 0x42531a
  if ((fr!=0)) goto L_0042531a;
  // 0x4252f4: mov eax, dword ptr [0x6b1254]
  eax=(uint32_t)(R32((uint32_t)(0x6b1254u)));
  // 0x4252f9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4252fb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4252fd: push 0xfe
  { uint32_t v=0xfeu; esp-=4; W32(esp,v); }
  // 0x425302: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x425304: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x425306: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x425308: push 0x6b10c8
  { uint32_t v=0x6b10c8u; esp-=4; W32(esp,v); }
  // 0x42530d: mov dword ptr [0x6b10d0], eax
  W32((uint32_t)(0x6b10d0u),eax);
  // 0x425312: call 0x424670
  esp-=4; W32(esp,0x425317u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00424670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425317: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0042531a:;
  // 0x42531a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00425320(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x425320: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x425324: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x425328: fcomp dword ptr [0x68eb4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb4cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x42532e: mov dword ptr [0x6b10d0], eax
  W32((uint32_t)(0x6b10d0u),eax);
  // 0x425333: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x425335: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x425338: jp 0x42539d
  if (pf) goto L_0042539d;
  // 0x42533a: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42533e: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x425342: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425343: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425345: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x425346: push 0x42400000
  { uint32_t v=0x42400000u; esp-=4; W32(esp,v); }
  // 0x42534b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42534d: call 0x43cc30
  esp-=4; W32(esp,0x425352u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x425352: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x425358: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42535b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x42535d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x425360: jp 0x42536c
  if (pf) goto L_0042536c;
  // 0x425362: fstp st(0)
  y1=y1; (void)0;
  // 0x425364: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x42536a: jmp 0x42537d
  goto L_0042537d;
L_0042536c:;
  // 0x42536c: fcom dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v);  }
  // 0x425370: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x425372: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x425375: jne 0x42537d
  if ((fr!=0)) goto L_0042537d;
  // 0x425377: fstp st(0)
  y1=y1; (void)0;
  // 0x425379: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
L_0042537d:;
  // 0x42537d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42537f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425381: push 0xfe
  { uint32_t v=0xfeu; esp-=4; W32(esp,v); }
  // 0x425386: call 0x662c40
  esp-=4; W32(esp,0x42538bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42538b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42538c: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x42538e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42538f: push 0x6b10c8
  { uint32_t v=0x6b10c8u; esp-=4; W32(esp,v); }
  // 0x425394: call 0x4246e0
  esp-=4; W32(esp,0x425399u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004246e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425399: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42539c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042539d:;
  // 0x42539d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4253a1: fcomp dword ptr [0x68ee50]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee50u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4253a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4253a9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4253ac: jne 0x425413
  if ((fr!=0)) goto L_00425413;
  // 0x4253ae: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4253b2: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4253b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4253b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4253b8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4253ba: push 0x42c80000
  { uint32_t v=0x42c80000u; esp-=4; W32(esp,v); }
  // 0x4253bf: push 0x42500000
  { uint32_t v=0x42500000u; esp-=4; W32(esp,v); }
  // 0x4253c4: call 0x43cc30
  esp-=4; W32(esp,0x4253c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4253c9: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4253cf: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4253d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4253d4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4253d7: jp 0x4253e3
  if (pf) goto L_004253e3;
  // 0x4253d9: fstp st(0)
  y1=y1; (void)0;
  // 0x4253db: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4253e1: jmp 0x4253f4
  goto L_004253f4;
L_004253e3:;
  // 0x4253e3: fcom dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v);  }
  // 0x4253e7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4253e9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4253ec: jne 0x4253f4
  if ((fr!=0)) goto L_004253f4;
  // 0x4253ee: fstp st(0)
  y1=y1; (void)0;
  // 0x4253f0: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
L_004253f4:;
  // 0x4253f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4253f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4253f8: push 0xfe
  { uint32_t v=0xfeu; esp-=4; W32(esp,v); }
  // 0x4253fd: call 0x662c40
  esp-=4; W32(esp,0x425402u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425402: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x425403: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x425405: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x425406: push 0x6b10c8
  { uint32_t v=0x6b10c8u; esp-=4; W32(esp,v); }
  // 0x42540b: call 0x424670
  esp-=4; W32(esp,0x425410u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00424670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425410: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00425413:;
  // 0x425413: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00425420(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x425420: fld dword ptr [0x68ed74]
  y1=((double)rt_f32(R32((uint32_t)(0x68ed74u))));
  // 0x425426: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425429: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42542d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42542f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x425432: jp 0x425449
  if (pf) goto L_00425449;
  // 0x425434: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x425438: fcomp dword ptr [0x68ee58]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee58u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42543e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x425440: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x425443: jnp 0x4255c9
  if (!pf) goto L_004255c9;
L_00425449:;
  // 0x425449: fld dword ptr [0x68ee58]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee58u))));
  // 0x42544f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x425450: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x425454: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x425456: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x425459: jp 0x425491
  if (pf) goto L_00425491;
  // 0x42545b: fld dword ptr [0x6b1258]
  y1=((double)rt_f32(R32((uint32_t)(0x6b1258u))));
  // 0x425461: fsub dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1-v; }
  // 0x425467: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42546b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42546d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x425470: jne 0x425491
  if ((fr!=0)) goto L_00425491;
  // 0x425472: mov eax, dword ptr [0x6b1260]
  eax=(uint32_t)(R32((uint32_t)(0x6b1260u)));
  // 0x425477: push 0x42400000
  { uint32_t v=0x42400000u; esp-=4; W32(esp,v); }
  // 0x42547c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42547d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42547f: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x425484: call 0x425320
  esp-=4; W32(esp,0x425489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00425320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425489: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42548c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42548d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425490: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425491:;
  // 0x425491: fld dword ptr [0x6b1258]
  y1=((double)rt_f32(R32((uint32_t)(0x6b1258u))));
  // 0x425497: fsub dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1-v; }
  // 0x42549d: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x4254a1: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4254a5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4254a7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4254aa: jp 0x42550d
  if (pf) goto L_0042550d;
  // 0x4254ac: fld dword ptr [0x6b1258]
  y1=((double)rt_f32(R32((uint32_t)(0x6b1258u))));
  // 0x4254b2: fadd dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1+v; }
  // 0x4254b8: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4254bc: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4254c0: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4254c4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4254c6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4254c9: jp 0x42550d
  if (pf) goto L_0042550d;
  // 0x4254cb: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4254cf: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4254d3: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4254d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4254d8: push 0x42c80000
  { uint32_t v=0x42c80000u; esp-=4; W32(esp,v); }
  // 0x4254dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4254df: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4254e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4254e1: call 0x43cc60
  esp-=4; W32(esp,0x4254e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4254e6: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4254ea: mov ecx, dword ptr [0x6b1260]
  ecx=(uint32_t)(R32((uint32_t)(0x6b1260u)));
  // 0x4254f0: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4254f4: push 0x42400000
  { uint32_t v=0x42400000u; esp-=4; W32(esp,v); }
  // 0x4254f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4254fa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4254fb: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x425500: call 0x425320
  esp-=4; W32(esp,0x425505u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00425320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425505: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425508: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x425509: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42550c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042550d:;
  // 0x42550d: fld dword ptr [0x6b1258]
  y1=((double)rt_f32(R32((uint32_t)(0x6b1258u))));
  // 0x425513: fadd dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1+v; }
  // 0x425519: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42551d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42551f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x425522: jp 0x42555d
  if (pf) goto L_0042555d;
  // 0x425524: fld dword ptr [0x6b125c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b125cu))));
  // 0x42552a: fsub dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1-v; }
  // 0x425530: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x425534: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x425536: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x425539: jne 0x42555d
  if ((fr!=0)) goto L_0042555d;
  // 0x42553b: mov eax, dword ptr [0x6b1260]
  eax=(uint32_t)(R32((uint32_t)(0x6b1260u)));
  // 0x425540: push 0x42400000
  { uint32_t v=0x42400000u; esp-=4; W32(esp,v); }
  // 0x425545: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x425546: push 0x42c80000
  { uint32_t v=0x42c80000u; esp-=4; W32(esp,v); }
  // 0x42554b: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x425550: call 0x425320
  esp-=4; W32(esp,0x425555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00425320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425555: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425558: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x425559: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42555c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042555d:;
  // 0x42555d: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x425561: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x425565: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425566: push 0x49742400
  { uint32_t v=0x49742400u; esp-=4; W32(esp,v); }
  // 0x42556b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42556c: call 0x420be0
  esp-=4; W32(esp,0x425571u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425571: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425574: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x425576: je 0x4255c8
  if ((fr==0)) goto L_004255c8;
  // 0x425578: fld dword ptr [0x6b125c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b125cu))));
  // 0x42557e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42557f: fadd dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1+v; }
  // 0x425585: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425587: push 0x42c80000
  { uint32_t v=0x42c80000u; esp-=4; W32(esp,v); }
  // 0x42558c: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42558f: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x425593: fld dword ptr [0x6b125c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b125cu))));
  // 0x425599: fsub dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1-v; }
  // 0x42559f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4255a2: call 0x43cc60
  esp-=4; W32(esp,0x4255a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4255a7: mov eax, dword ptr [0x6b1260]
  eax=(uint32_t)(R32((uint32_t)(0x6b1260u)));
  // 0x4255ac: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4255b0: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4255b4: push 0x42400000
  { uint32_t v=0x42400000u; esp-=4; W32(esp,v); }
  // 0x4255b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4255ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4255bb: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x4255c0: call 0x425320
  esp-=4; W32(esp,0x4255c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00425320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4255c5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004255c8:;
  // 0x4255c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004255c9:;
  // 0x4255c9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4255cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004255d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4255d0: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4255d4: fcomp dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4255da: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4255dc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4255df: jp 0x425626
  if (pf) goto L_00425626;
  // 0x4255e1: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4255e6: call 0x43ab10
  esp-=4; W32(esp,0x4255ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4255eb: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4255ef: fcomp dword ptr [0x68ee5c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee5cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4255f5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4255f8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4255fa: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4255fd: jp 0x425631
  if (pf) goto L_00425631;
  // 0x4255ff: mov eax, dword ptr [0x6b1264]
  eax=(uint32_t)(R32((uint32_t)(0x6b1264u)));
  // 0x425604: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425606: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425608: push 0xfe
  { uint32_t v=0xfeu; esp-=4; W32(esp,v); }
  // 0x42560d: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x42560f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x425611: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x425613: push 0x6b10c8
  { uint32_t v=0x6b10c8u; esp-=4; W32(esp,v); }
  // 0x425618: mov dword ptr [0x6b10d0], eax
  W32((uint32_t)(0x6b10d0u),eax);
  // 0x42561d: call 0x424670
  esp-=4; W32(esp,0x425622u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00424670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425622: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425625: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425626:;
  // 0x425626: push 0x42c80000
  { uint32_t v=0x42c80000u; esp-=4; W32(esp,v); }
  // 0x42562b: call 0x43ab10
  esp-=4; W32(esp,0x425630u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425630: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00425631:;
  // 0x425631: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00425640(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x425640: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x425644: fcomp dword ptr [0x68eccc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x42564a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42564c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42564f: jp 0x425677
  if (pf) goto L_00425677;
  // 0x425651: mov eax, dword ptr [0x6b1268]
  eax=(uint32_t)(R32((uint32_t)(0x6b1268u)));
  // 0x425656: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425658: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42565a: push 0xfe
  { uint32_t v=0xfeu; esp-=4; W32(esp,v); }
  // 0x42565f: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x425661: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x425663: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x425665: push 0x6b10c8
  { uint32_t v=0x6b10c8u; esp-=4; W32(esp,v); }
  // 0x42566a: mov dword ptr [0x6b10d0], eax
  W32((uint32_t)(0x6b10d0u),eax);
  // 0x42566f: call 0x4246e0
  esp-=4; W32(esp,0x425674u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004246e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425674: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00425677:;
  // 0x425677: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00425680(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x425680: fld dword ptr [0x68ee64]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee64u))));
  // 0x425686: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42568a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42568c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42568f: jp 0x4256c8
  if (pf) goto L_004256c8;
  // 0x425691: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x425695: fcomp dword ptr [0x68ee60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee60u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42569b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42569d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4256a0: jp 0x4256c8
  if (pf) goto L_004256c8;
  // 0x4256a2: mov eax, dword ptr [0x6b126c]
  eax=(uint32_t)(R32((uint32_t)(0x6b126cu)));
  // 0x4256a7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4256a9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4256ab: push 0xfe
  { uint32_t v=0xfeu; esp-=4; W32(esp,v); }
  // 0x4256b0: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4256b2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4256b4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4256b6: push 0x6b10c8
  { uint32_t v=0x6b10c8u; esp-=4; W32(esp,v); }
  // 0x4256bb: mov dword ptr [0x6b10d0], eax
  W32((uint32_t)(0x6b10d0u),eax);
  // 0x4256c0: call 0x424670
  esp-=4; W32(esp,0x4256c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00424670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4256c5: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004256c8:;
  // 0x4256c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004256d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4256d0: lea eax, [esp - 0x10]
  eax=(uint32_t)((uint32_t)(esp+0xfffffff0u));
  // 0x4256d4: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4256d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4256d8: call 0x43acd0
  esp-=4; W32(esp,0x4256ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4256dd: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4256e1: fcomp dword ptr [0x68ee68]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee68u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4256e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4256ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4256ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4256ee: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4256f1: jne 0x42571d
  if ((fr!=0)) goto L_0042571d;
  // 0x4256f3: mov ecx, dword ptr [0x6b1270]
  ecx=(uint32_t)(R32((uint32_t)(0x6b1270u)));
  // 0x4256f9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4256fb: push 0xfe
  { uint32_t v=0xfeu; esp-=4; W32(esp,v); }
  // 0x425700: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x425702: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x425704: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x425706: push 0x6b10c8
  { uint32_t v=0x6b10c8u; esp-=4; W32(esp,v); }
  // 0x42570b: mov dword ptr [0x6b10d0], ecx
  W32((uint32_t)(0x6b10d0u),ecx);
  // 0x425711: call 0x424670
  esp-=4; W32(esp,0x425716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00424670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425716: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425719: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42571c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042571d:;
  // 0x42571d: call 0x41b800
  esp-=4; W32(esp,0x425722u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425722: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425725: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425728: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00425730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x425730: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x425732: call 0x60b330
  esp-=4; W32(esp,0x425737u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x425737: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42573a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42573c: jne 0x425762
  if ((fr!=0)) goto L_00425762;
  // 0x42573e: call 0x42d450
  esp-=4; W32(esp,0x425743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x425743: sub eax, 0xd0
  { uint32_t a=eax, b=0xd0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x425748: je 0x42575d
  if ((fa==fb)) goto L_0042575d;
  // 0x42574a: sub eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42574d: jne 0x425762
  if ((fa!=fb)) goto L_00425762;
  // 0x42574f: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425758: jmp 0x4256d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004256d0(c); return;
L_0042575d:;
  // 0x42575d: jmp 0x4245b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004245b0(c); return;
L_00425762:;
  // 0x425762: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00425770(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x425770: call 0x41b810
  esp-=4; W32(esp,0x425775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425775: mov ecx, dword ptr [0x72c8b4]
  ecx=(uint32_t)(R32((uint32_t)(0x72c8b4u)));
  // 0x42577b: cmp ecx, 0x4a
  { uint32_t a=ecx, b=0x4au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42577e: ja 0x4257a7
  if ((fa>fb)) goto L_004257a7;
  // 0x425780: movzx ecx, byte ptr [ecx + 0x42597c]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x42597cu)));
  // 0x425787: jmp dword ptr [ecx*4 + 0x425934]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x425934u)); switch (t) { case 0x42578eu: goto L_0042578e; case 0x4257a7u: goto L_004257a7; case 0x4257a8u: goto L_004257a8; case 0x4257c2u: goto L_004257c2; case 0x4257dcu: goto L_004257dc; case 0x4257f6u: goto L_004257f6; case 0x425810u: goto L_00425810; case 0x42582au: goto L_0042582a; case 0x425844u: goto L_00425844; case 0x42585eu: goto L_0042585e; case 0x425878u: goto L_00425878; case 0x425892u: goto L_00425892; case 0x4258acu: goto L_004258ac; case 0x4258c6u: goto L_004258c6; case 0x4258e0u: goto L_004258e0; case 0x4258fau: goto L_004258fa; case 0x425914u: goto L_00425914; case 0x42592eu: goto L_0042592e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0042578e:;
  // 0x42578e: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425794: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425795: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x42579b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x42579e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42579f: call 0x424750
  esp-=4; W32(esp,0x4257a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00424750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4257a4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004257a7:;
  // 0x4257a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004257a8:;
  // 0x4257a8: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x4257ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4257af: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4257b5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4257b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4257b9: call 0x423b60
  esp-=4; W32(esp,0x4257beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00423b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4257be: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4257c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004257c2:;
  // 0x4257c2: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x4257c8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4257c9: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4257cf: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4257d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4257d3: call 0x423fc0
  esp-=4; W32(esp,0x4257d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00423fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4257d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4257db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004257dc:;
  // 0x4257dc: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x4257e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4257e3: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4257e9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4257ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4257ed: call 0x424170
  esp-=4; W32(esp,0x4257f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00424170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4257f2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4257f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004257f6:;
  // 0x4257f6: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x4257fc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4257fd: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425803: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425806: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x425807: call 0x424220
  esp-=4; W32(esp,0x42580cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00424220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42580c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42580f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425810:;
  // 0x425810: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425816: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425817: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x42581d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425820: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x425821: call 0x4251a0
  esp-=4; W32(esp,0x425826u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004251a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425826: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425829: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042582a:;
  // 0x42582a: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425830: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425831: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425837: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x42583a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42583b: call 0x4251f0
  esp-=4; W32(esp,0x425840u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004251f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425840: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425843: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425844:;
  // 0x425844: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x42584a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42584b: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425851: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425854: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x425855: call 0x425240
  esp-=4; W32(esp,0x42585au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00425240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42585a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42585d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042585e:;
  // 0x42585e: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425864: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425865: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x42586b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x42586e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42586f: call 0x4250c0
  esp-=4; W32(esp,0x425874u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004250c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425874: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425877: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425878:;
  // 0x425878: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x42587e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42587f: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425885: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425888: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x425889: call 0x4242b0
  esp-=4; W32(esp,0x42588eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004242b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42588e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425891: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425892:;
  // 0x425892: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425898: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425899: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x42589f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4258a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4258a3: call 0x4252c0
  esp-=4; W32(esp,0x4258a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004252c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4258a8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4258ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004258ac:;
  // 0x4258ac: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x4258b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4258b3: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4258b9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4258bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4258bd: call 0x425420
  esp-=4; W32(esp,0x4258c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00425420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4258c2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4258c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004258c6:;
  // 0x4258c6: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x4258cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4258cd: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4258d3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4258d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4258d7: call 0x4255d0
  esp-=4; W32(esp,0x4258dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004255d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4258dc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4258df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004258e0:;
  // 0x4258e0: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x4258e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4258e7: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4258ed: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4258f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4258f1: call 0x425640
  esp-=4; W32(esp,0x4258f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00425640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4258f6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4258f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004258fa:;
  // 0x4258fa: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425900: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425901: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425907: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x42590a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42590b: call 0x425680
  esp-=4; W32(esp,0x425910u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00425680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425910: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425913: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425914:;
  // 0x425914: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x42591a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42591b: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425921: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425924: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x425925: call 0x423d40
  esp-=4; W32(esp,0x42592au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00423d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42592a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42592d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042592e:;
  // 0x42592e: jmp 0x425730
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00425730(c); return;
}

void F_004259d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4259d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4259d2: call 0x41bae0
  esp-=4; W32(esp,0x4259d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4259d7: mov eax, dword ptr [0x72c8b4]
  eax=(uint32_t)(R32((uint32_t)(0x72c8b4u)));
  // 0x4259dc: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4259df: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4259e2: cmp eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4259e5: ja 0x425f0b
  if ((fa>fb)) goto L_00425f0b;
  // 0x4259eb: movzx eax, byte ptr [eax + 0x425fb4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x425fb4u)));
  // 0x4259f2: jmp dword ptr [eax*4 + 0x425f18]
  { uint32_t t=R32((uint32_t)(eax*4u+0x425f18u)); switch (t) { case 0x4259f9u: goto L_004259f9; case 0x425a25u: goto L_00425a25; case 0x425a47u: goto L_00425a47; case 0x425a69u: goto L_00425a69; case 0x425a8bu: goto L_00425a8b; case 0x425aadu: goto L_00425aad; case 0x425acfu: goto L_00425acf; case 0x425af1u: goto L_00425af1; case 0x425b13u: goto L_00425b13; case 0x425b35u: goto L_00425b35; case 0x425b57u: goto L_00425b57; case 0x425b79u: goto L_00425b79; case 0x425b9bu: goto L_00425b9b; case 0x425bbdu: goto L_00425bbd; case 0x425bdfu: goto L_00425bdf; case 0x425c01u: goto L_00425c01; case 0x425c23u: goto L_00425c23; case 0x425c45u: goto L_00425c45; case 0x425c67u: goto L_00425c67; case 0x425c89u: goto L_00425c89; case 0x425cabu: goto L_00425cab; case 0x425ccdu: goto L_00425ccd; case 0x425cefu: goto L_00425cef; case 0x425d11u: goto L_00425d11; case 0x425d33u: goto L_00425d33; case 0x425d47u: goto L_00425d47; case 0x425d69u: goto L_00425d69; case 0x425d8bu: goto L_00425d8b; case 0x425dc1u: goto L_00425dc1; case 0x425de3u: goto L_00425de3; case 0x425e05u: goto L_00425e05; case 0x425e27u: goto L_00425e27; case 0x425e49u: goto L_00425e49; case 0x425e6bu: goto L_00425e6b; case 0x425e8du: goto L_00425e8d; case 0x425eafu: goto L_00425eaf; case 0x425ed1u: goto L_00425ed1; case 0x425ef3u: goto L_00425ef3; case 0x425f0bu: goto L_00425f0b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004259f9:;
  // 0x4259f9: movzx ecx, word ptr [0x72c8ba]
  ecx=(uint32_t)(R16((uint32_t)(0x72c8bau)));
  // 0x425a00: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x425a03: add ecx, 0x72c8c0
  { uint32_t a=ecx, b=0x72c8c0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x425a09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425a0a: call 0x420830
  esp-=4; W32(esp,0x425a0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425a0f: mov word ptr [0x72c8b8], 1
  W16((uint32_t)(0x72c8b8u),0x1u);
  // 0x425a18: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425a1b: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425a24: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425a25:;
  // 0x425a25: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425a2b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425a2c: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425a32: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425a35: call 0x4210b0
  esp-=4; W32(esp,0x425a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004210b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425a3a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425a3d: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425a46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425a47:;
  // 0x425a47: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425a4d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425a4e: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425a54: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425a57: call 0x421170
  esp-=4; W32(esp,0x425a5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00421170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425a5c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425a5f: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425a68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425a69:;
  // 0x425a69: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425a6f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425a70: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425a76: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425a79: call 0x423e00
  esp-=4; W32(esp,0x425a7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00423e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425a7e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425a81: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425a8a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425a8b:;
  // 0x425a8b: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425a91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425a92: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425a98: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425a9b: call 0x421340
  esp-=4; W32(esp,0x425aa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00421340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425aa0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425aa3: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425aac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425aad:;
  // 0x425aad: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425ab3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425ab4: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425aba: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425abd: call 0x4213d0
  esp-=4; W32(esp,0x425ac2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004213d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425ac2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425ac5: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425ace: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425acf:;
  // 0x425acf: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425ad5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425ad6: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425adc: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425adf: call 0x4214a0
  esp-=4; W32(esp,0x425ae4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004214a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425ae4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425ae7: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425af0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425af1:;
  // 0x425af1: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425af7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425af8: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425afe: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425b01: call 0x421550
  esp-=4; W32(esp,0x425b06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00421550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425b06: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425b09: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425b12: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425b13:;
  // 0x425b13: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425b19: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425b1a: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425b20: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425b23: call 0x421720
  esp-=4; W32(esp,0x425b28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00421720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425b28: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425b2b: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425b34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425b35:;
  // 0x425b35: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425b3b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425b3c: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425b42: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425b45: call 0x421800
  esp-=4; W32(esp,0x425b4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00421800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425b4a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425b4d: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425b56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425b57:;
  // 0x425b57: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425b5d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425b5e: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425b64: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425b67: call 0x421a90
  esp-=4; W32(esp,0x425b6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00421a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425b6c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425b6f: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425b78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425b79:;
  // 0x425b79: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425b7f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425b80: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425b86: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425b89: call 0x421bd0
  esp-=4; W32(esp,0x425b8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00421bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425b8e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425b91: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425b9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425b9b:;
  // 0x425b9b: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425ba1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425ba2: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425ba8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425bab: call 0x421fb0
  esp-=4; W32(esp,0x425bb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00421fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425bb0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425bb3: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425bbc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425bbd:;
  // 0x425bbd: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425bc3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425bc4: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425bca: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425bcd: call 0x423cb0
  esp-=4; W32(esp,0x425bd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00423cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425bd2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425bd5: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425bde: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425bdf:;
  // 0x425bdf: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425be5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425be6: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425bec: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425bef: call 0x422080
  esp-=4; W32(esp,0x425bf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00422080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425bf4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425bf7: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425c00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425c01:;
  // 0x425c01: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425c07: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425c08: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425c0e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425c11: call 0x4220c0
  esp-=4; W32(esp,0x425c16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004220c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425c16: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425c19: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425c22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425c23:;
  // 0x425c23: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425c29: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425c2a: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425c30: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425c33: call 0x422100
  esp-=4; W32(esp,0x425c38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00422100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425c38: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425c3b: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425c44: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425c45:;
  // 0x425c45: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425c4b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425c4c: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425c52: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425c55: call 0x424930
  esp-=4; W32(esp,0x425c5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00424930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425c5a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425c5d: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425c66: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425c67:;
  // 0x425c67: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425c6d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425c6e: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425c74: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425c77: call 0x422270
  esp-=4; W32(esp,0x425c7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00422270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425c7c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425c7f: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425c88: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425c89:;
  // 0x425c89: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425c8f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425c90: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425c96: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425c99: call 0x4222e0
  esp-=4; W32(esp,0x425c9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004222e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425c9e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425ca1: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425caa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425cab:;
  // 0x425cab: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425cb1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425cb2: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425cb8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425cbb: call 0x422350
  esp-=4; W32(esp,0x425cc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00422350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425cc0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425cc3: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425ccc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425ccd:;
  // 0x425ccd: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425cd3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425cd4: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425cda: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425cdd: call 0x422540
  esp-=4; W32(esp,0x425ce2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00422540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425ce2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425ce5: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425cee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425cef:;
  // 0x425cef: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425cf5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425cf6: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425cfc: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425cff: call 0x422580
  esp-=4; W32(esp,0x425d04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00422580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425d04: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425d07: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425d10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425d11:;
  // 0x425d11: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425d17: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425d18: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425d1e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425d21: call 0x422750
  esp-=4; W32(esp,0x425d26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00422750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425d26: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425d29: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425d32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425d33:;
  // 0x425d33: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x425d35: call 0x4685d0
  esp-=4; W32(esp,0x425d3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004685d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425d3a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425d3d: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425d46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425d47:;
  // 0x425d47: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425d4d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425d4e: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425d54: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425d57: call 0x4227e0
  esp-=4; W32(esp,0x425d5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004227e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425d5c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425d5f: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425d68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425d69:;
  // 0x425d69: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425d6f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425d70: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425d76: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425d79: call 0x422950
  esp-=4; W32(esp,0x425d7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00422950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425d7e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425d81: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425d8a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425d8b:;
  // 0x425d8b: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425d91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425d92: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425d98: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425d9b: call 0x422ba0
  esp-=4; W32(esp,0x425da0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00422ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425da0: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425da6: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425dac: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425daf: call 0x422dd0
  esp-=4; W32(esp,0x425db4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00422dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425db4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425db7: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425dc0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425dc1:;
  // 0x425dc1: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425dc7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425dc8: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425dce: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425dd1: call 0x4234e0
  esp-=4; W32(esp,0x425dd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004234e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425dd6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425dd9: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425de2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425de3:;
  // 0x425de3: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425de9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425dea: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425df0: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425df3: call 0x423790
  esp-=4; W32(esp,0x425df8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00423790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425df8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425dfb: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425e04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425e05:;
  // 0x425e05: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425e0b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425e0c: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425e12: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425e15: call 0x4237e0
  esp-=4; W32(esp,0x425e1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004237e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425e1a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425e1d: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425e26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425e27:;
  // 0x425e27: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425e2d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425e2e: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425e34: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425e37: call 0x4227b0
  esp-=4; W32(esp,0x425e3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004227b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425e3c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425e3f: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425e48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425e49:;
  // 0x425e49: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425e4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425e50: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425e56: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425e59: call 0x423430
  esp-=4; W32(esp,0x425e5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00423430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425e5e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425e61: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425e6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425e6b:;
  // 0x425e6b: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425e71: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425e72: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425e78: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425e7b: call 0x423610
  esp-=4; W32(esp,0x425e80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00423610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425e80: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425e83: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425e8c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425e8d:;
  // 0x425e8d: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425e93: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425e94: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425e9a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425e9d: call 0x423830
  esp-=4; W32(esp,0x425ea2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00423830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425ea2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425ea5: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425eae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425eaf:;
  // 0x425eaf: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425eb5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425eb6: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425ebc: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425ebf: call 0x423870
  esp-=4; W32(esp,0x425ec4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00423870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425ec4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425ec7: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425ed0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425ed1:;
  // 0x425ed1: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425ed7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425ed8: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425ede: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425ee1: call 0x423970
  esp-=4; W32(esp,0x425ee6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00423970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425ee6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x425ee9: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425ef2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00425ef3:;
  // 0x425ef3: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x425ef9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x425efa: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x425f00: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x425f03: call 0x423a00
  esp-=4; W32(esp,0x425f08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00423a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x425f08: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00425f0b:;
  // 0x425f0b: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x425f14: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00426010(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426010: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x426014: mov ecx, dword ptr [0x72d150]
  ecx=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x42601a: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x42601d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42601f: div dword ptr [ecx + 0x18]
  { uint32_t d=R32((uint32_t)(ecx+0x18u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x42601fu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x426022: cmp eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x426027: jbe 0x42602e
  if ((fa<=fb)) goto L_0042602e;
  // 0x426029: mov eax, 0x80
  eax=(uint32_t)(0x80u);
L_0042602e:;
  // 0x42602e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00426030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426030: mov eax, dword ptr [0x72d150]
  eax=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x426035: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x426039: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42603c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42603e: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x426040: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x426043: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x426046: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x426049: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x42604c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x42604f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x426052: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00426060(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426060: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x426061: mov esi, dword ptr [0x72d150]
  esi=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x426067: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x426068: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42606c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x42606e: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_00426071:;
  // 0x426071: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x426073: mov eax, 0x4000
  eax=(uint32_t)(0x4000u);
  // 0x426078: div dword ptr [esi]
  { uint32_t d=R32((uint32_t)(esi)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x426078u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x42607a: cmp eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42607f: mov dword ptr [edi + ecx*4], eax
  W32((uint32_t)(edi+ecx*4u),eax);
  // 0x426082: jbe 0x42608b
  if ((fa<=fb)) goto L_0042608b;
  // 0x426084: mov dword ptr [edi + ecx*4], 0x80
  W32((uint32_t)(edi+ecx*4u),0x80u);
L_0042608b:;
  // 0x42608b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x42608c: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42608f: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x426092: jl 0x426071
  if (((int32_t)fa<(int32_t)fb)) goto L_00426071;
  // 0x426094: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x426095: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x426096: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004260e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4260e0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4260e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4260e4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4260e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4260e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4260e7: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4260e9: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4260ed: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4260ef: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4260f1: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4260f3: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4260f7: call 0x402b80
  esp-=4; W32(esp,0x4260fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4260fc: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x426100: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x426104: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x426108: call 0x402b90
  esp-=4; W32(esp,0x42610du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42610d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x426111: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426117: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x42611b: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x42611f: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x426121: mov dword ptr [0x6b1300], edx
  W32((uint32_t)(0x6b1300u),edx);
  // 0x426127: mov dword ptr [0x6b12d0], eax
  W32((uint32_t)(0x6b12d0u),eax);
  // 0x42612c: fst dword ptr [0x6b131c]
  W32((uint32_t)(0x6b131cu), rt_u32f((float)y1));
  // 0x426132: fstp dword ptr [0x6b1304]
  W32((uint32_t)(0x6b1304u), rt_u32f((float)y1)); (void)0;
  // 0x426138: mov ebp, dword ptr [ecx]
  ebp=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x42613a: call 0x402b40
  esp-=4; W32(esp,0x42613fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42613f: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426145: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426146: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426148: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x426149: call dword ptr [ebp + 0xf4]
  { uint32_t t=R32((uint32_t)(ebp+0xf4u)); esp-=4; W32(esp,0x42614fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42614f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426154: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426156: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426158: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42615a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42615c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42615d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x426163u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426163: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426168: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42616a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42616c: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42616e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426170: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426171: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x426177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426177: cmp esi, 0x80
  { uint32_t a=esi, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42617d: jne 0x4261b1
  if ((fa!=fb)) goto L_004261b1;
  // 0x42617f: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x426181: jne 0x4261b1
  if ((fa!=fb)) goto L_004261b1;
  // 0x426183: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x426185: jne 0x4261b1
  if ((fa!=fb)) goto L_004261b1;
  // 0x426187: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42618c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42618e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426190: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426192: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426194: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426195: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42619bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42619b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4261a0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4261a2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4261a4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4261a6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4261a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4261a9: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4261afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4261af: jmp 0x426220
  goto L_00426220;
L_004261b1:;
  // 0x4261b1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4261b6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4261b8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4261ba: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4261bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4261be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4261bf: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4261c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4261c5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4261ca: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4261cc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4261ce: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4261d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4261d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4261d3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4261d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4261d9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4261de: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4261e0: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4261e2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4261e4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4261e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4261e7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4261edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4261ed: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4261f2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4261f4: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4261fa: or esi, 0xffff8000
  { uint32_t r=esi|0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x426200: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x426203: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x426209: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x42620b: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x42620e: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x426214: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x426216: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x426217: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x426219: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42621a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x426220u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00426220:;
  // 0x426220: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426225: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426227: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426229: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42622b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42622d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42622e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x426234u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426234: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426239: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42623b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42623d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42623f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426241: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426242: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x426248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426248: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42624d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42624f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426251: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x426253: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426255: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426256: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42625cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42625c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426261: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426263: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426265: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x426267: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426269: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42626a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x426270u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426270: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426275: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426277: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426279: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x42627b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42627c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x426282u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426282: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426287: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426289: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42628b: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42628d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42628e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x426294u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426294: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426299: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42629b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x42629d: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x42629f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4262a0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4262a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4262a6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4262ab: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4262ad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4262af: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4262b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4262b2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4262b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4262b8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4262bd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4262bf: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x4262c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4262c5: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x4262cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4262cb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4262d0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4262d2: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4262d4: push 0x6b12d0
  { uint32_t v=0x6b12d0u; esp-=4; W32(esp,v); }
  // 0x4262d9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4262db: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4262dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4262de: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x4262e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4262e4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4262e9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4262eb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4262ed: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4262ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4262f0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4262f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4262f6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4262fb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4262fd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4262ff: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x426301: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426302: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x426308u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426308: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42630d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42630f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426311: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x426313: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426315: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426316: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42631cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42631c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426321: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426323: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426325: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x426327: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426329: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42632a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x426330u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426330: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x426334: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x426338: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x426339: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42633a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x42633b: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x42633d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42633e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x426341: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00426350(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426350: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x426354: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x426357: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x426359: je 0x426361
  if ((fr==0)) goto L_00426361;
  // 0x42635b: mov dword ptr [eax], 0x3f800000
  W32((uint32_t)(eax),0x3f800000u);
L_00426361:;
  // 0x426361: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x426365: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x426367: je 0x42636f
  if ((fr==0)) goto L_0042636f;
  // 0x426369: mov dword ptr [eax], 0x3f800000
  W32((uint32_t)(eax),0x3f800000u);
L_0042636f:;
  // 0x42636f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x426370: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x426371: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x426372: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x426373: call 0x4168e0
  esp-=4; W32(esp,0x426378u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x426378: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x42637a: call 0x4168f0
  esp-=4; W32(esp,0x42637fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42637f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x426381: call 0x402b80
  esp-=4; W32(esp,0x426386u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x426386: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x426388: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x42638c: call 0x402b90
  esp-=4; W32(esp,0x426391u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x426391: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x426393: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x426395: add edi, edi
  { uint32_t a=edi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x426397: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x426399: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x42639d: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4263a1: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x4263a5: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x4263a9: jle 0x4263c2
  if (((int32_t)fa<=(int32_t)fb)) goto L_004263c2;
  // 0x4263ab: jmp 0x4263b0
  goto L_004263b0;
L_004263b0:;
  // 0x4263b0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4263b2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4263b3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4263b5: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4263b7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4263b9: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4263ba: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4263bc: jg 0x4263b0
  if (((int32_t)fa>(int32_t)fb)) goto L_004263b0;
  // 0x4263be: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
L_004263c2:;
  // 0x4263c2: lea esi, [ebx + ebx]
  esi=(uint32_t)((uint32_t)(ebx+ebx));
  // 0x4263c5: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4263c7: jle 0x4263ea
  if (((int32_t)fa<=(int32_t)fb)) goto L_004263ea;
  // 0x4263c9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004263d0:;
  // 0x4263d0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4263d2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4263d3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4263d5: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4263d9: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4263db: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4263dd: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4263de: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4263e0: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4263e4: jg 0x4263d0
  if (((int32_t)fa>(int32_t)fb)) goto L_004263d0;
  // 0x4263e6: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
L_004263ea:;
  // 0x4263ea: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4263ec: jne 0x4263f6
  if ((fr!=0)) goto L_004263f6;
  // 0x4263ee: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4263f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4263f4: je 0x426431
  if ((fr==0)) goto L_00426431;
L_004263f6:;
  // 0x4263f6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4263fb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4263fd: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x426401: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x426402: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426403: call dword ptr [ecx + 0x80]
  { uint32_t t=R32((uint32_t)(ecx+0x80u)); esp-=4; W32(esp,0x426409u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426409: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42640b: jl 0x426431
  if ((((fr>>31)&1u))) goto L_00426431;
  // 0x42640d: call 0x402b50
  esp-=4; W32(esp,0x426412u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x426412: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426414: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x426418: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x426419: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42641b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42641c: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x42641fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42641f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x426421: jge 0x42643b
  if ((!((fr>>31)&1u))) goto L_0042643b;
  // 0x426423: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x426427: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x426429: je 0x426431
  if ((fr==0)) goto L_00426431;
  // 0x42642b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42642d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42642e: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x426431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00426431:;
  // 0x426431: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x426432: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x426433: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x426434: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x426436: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x426437: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42643a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042643b:;
  // 0x42643b: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x42643f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426444: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426446: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426448: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x426449: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42644a: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x42644du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42644d: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x426451: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426453: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426454: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x426457u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426457: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42645c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42645e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426460: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x426465: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426467: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426469: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42646b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42646d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42646e: call dword ptr [ecx + 0x90]
  { uint32_t t=R32((uint32_t)(ecx+0x90u)); esp-=4; W32(esp,0x426474u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426474: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x426478: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42647d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42647f: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x426485: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x426487: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426488: fst dword ptr [0x6b1360]
  W32((uint32_t)(0x6b1360u), rt_u32f((float)y1));
  // 0x42648e: fstp dword ptr [0x6b1330]
  W32((uint32_t)(0x6b1330u), rt_u32f((float)y1)); (void)0;
  // 0x426494: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x426498: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x42649e: fst dword ptr [0x6b137c]
  W32((uint32_t)(0x6b137cu), rt_u32f((float)y1));
  // 0x4264a4: fstp dword ptr [0x6b1364]
  W32((uint32_t)(0x6b1364u), rt_u32f((float)y1)); (void)0;
  // 0x4264aa: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4264ac: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4264b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4264b2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4264b7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4264b9: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4264bb: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4264bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4264be: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4264c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4264c4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4264c9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4264cb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4264cd: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4264cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4264d0: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4264d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4264d6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4264db: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4264dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4264df: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4264e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4264e2: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4264e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4264e8: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4264ec: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4264ef: jg 0x426639
  if (((int32_t)fa>(int32_t)fb)) goto L_00426639;
  // 0x4264f5: cmp ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4264f8: jg 0x426639
  if (((int32_t)fa>(int32_t)fb)) goto L_00426639;
  // 0x4264fe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426503: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426505: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426507: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x426509: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42650a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x426510u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426510: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426515: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426517: call 0x402b30
  esp-=4; W32(esp,0x42651cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42651c: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426522: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426523: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426525: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x426526: call dword ptr [esi + 0xf4]
  { uint32_t t=R32((uint32_t)(esi+0xf4u)); esp-=4; W32(esp,0x42652cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42652c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426531: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426533: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426535: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x426537: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426539: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42653a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x426540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426540: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426545: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426547: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x426549: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42654b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42654d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42654e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x426554u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426554: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426559: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42655b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42655d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42655f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426561: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426562: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x426568u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426568: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42656d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42656f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426571: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x426573: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426575: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426576: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42657cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42657c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426581: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426583: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426585: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x426587: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426589: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42658a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x426590u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426590: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426595: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426597: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426599: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42659b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42659d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42659e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4265a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4265a4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4265a9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4265ab: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4265ad: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4265af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4265b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4265b2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4265b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4265b8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4265bd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4265bf: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4265c1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4265c3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4265c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4265c6: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4265ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4265cc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4265d1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4265d3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4265d5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4265d7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4265d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4265da: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4265e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4265e0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4265e5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4265e7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4265e9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4265eb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4265ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4265ee: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4265f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4265f4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4265f9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4265fb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4265fd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4265ff: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426601: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426602: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x426608u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426608: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42660d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42660f: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x426614: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426615: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x42661bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42661b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426620: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426622: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x426624: push 0x6b1330
  { uint32_t v=0x6b1330u; esp-=4; W32(esp,v); }
  // 0x426629: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42662b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42662d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42662e: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x426634u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426634: jmp 0x42686b
  goto L_0042686b;
L_00426639:;
  // 0x426639: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42663e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426640: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x426645: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x426646: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x426648: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426649: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42664fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42664f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426654: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426656: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x426658: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x42665a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42665b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x426661u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426661: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426666: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426668: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x42666a: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x42666c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42666d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x426673u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426673: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426679: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x42667b: call 0x402b30
  esp-=4; W32(esp,0x426680u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x426680: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426681: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426686: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426688: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426689: call dword ptr [esi + 0xf4]
  { uint32_t t=R32((uint32_t)(esi+0xf4u)); esp-=4; W32(esp,0x42668fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42668f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426694: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426696: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426698: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x42669a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42669c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42669d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4266a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4266a3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4266a8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4266aa: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4266ac: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4266ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4266b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4266b1: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4266b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4266b7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4266bc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4266be: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4266c0: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4266c2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4266c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4266c5: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4266cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4266cb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4266d0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4266d2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4266d4: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4266d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4266d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4266d9: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4266dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4266df: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4266e4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4266e6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4266e8: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4266ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4266ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4266ed: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4266f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4266f3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4266f8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4266fa: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4266fc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4266fe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426700: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426701: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x426707u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426707: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42670c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42670e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426710: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x426711: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426713: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426714: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42671au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42671a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42671f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426721: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x426723: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x426725: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426727: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426728: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42672eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42672e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426733: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426735: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426737: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x426739: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42673b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42673c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x426742u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426742: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426747: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426749: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42674a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42674b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42674c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42674d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x426753u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426753: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426758: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42675a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42675b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42675d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42675e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42675f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x426765u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426765: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42676a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42676c: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x426771: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426772: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x426778u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426778: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42677a: jle 0x42686b
  if (((fr==0||((fr>>31)&1u)))) goto L_0042686b;
  // 0x426780: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x426788: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x42678c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00426790:;
  // 0x426790: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x426792: cmp ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x426794: jle 0x426851
  if (((int32_t)fa<=(int32_t)fb)) goto L_00426851;
  // 0x42679a: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x42679e: mov edi, edi
  edi=(uint32_t)(edi);
L_004267a0:;
  // 0x4267a0: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x4267a5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4267a6: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x4267a6u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x4267a8: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4267a9: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4267ac: jl 0x426851
  if (((int32_t)fa<(int32_t)fb)) goto L_00426851;
  // 0x4267b2: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4267b7: jle 0x4267be
  if (((int32_t)fa<=(int32_t)fb)) goto L_004267be;
  // 0x4267b9: mov eax, 0xff
  eax=(uint32_t)(0xffu);
L_004267be:;
  // 0x4267be: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x4267c2: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4267c8: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4267cb: or eax, 0xffffff
  { uint32_t r=eax|0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4267d0: fidiv dword ptr [esp + 0x24]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x24u)); y1=y1/v; }
  // 0x4267d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4267d5: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x4267d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4267d8: fst dword ptr [0x6b1388]
  W32((uint32_t)(0x6b1388u), rt_u32f((float)y1));
  // 0x4267de: fst dword ptr [0x6b1358]
  W32((uint32_t)(0x6b1358u), rt_u32f((float)y1));
  // 0x4267e4: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4267ea: fst dword ptr [0x6b1370]
  W32((uint32_t)(0x6b1370u), rt_u32f((float)y1));
  // 0x4267f0: fstp dword ptr [0x6b1340]
  W32((uint32_t)(0x6b1340u), rt_u32f((float)y1)); (void)0;
  // 0x4267f6: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4267fa: fidiv dword ptr [esp + 0x34]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x34u)); y1=y1/v; }
  // 0x4267fe: fst dword ptr [0x6b135c]
  W32((uint32_t)(0x6b135cu), rt_u32f((float)y1));
  // 0x426804: fst dword ptr [0x6b1344]
  W32((uint32_t)(0x6b1344u), rt_u32f((float)y1));
  // 0x42680a: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x426810: fst dword ptr [0x6b138c]
  W32((uint32_t)(0x6b138cu), rt_u32f((float)y1));
  // 0x426816: fstp dword ptr [0x6b1374]
  W32((uint32_t)(0x6b1374u), rt_u32f((float)y1)); (void)0;
  // 0x42681c: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x42681e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x426824u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426824: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426829: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42682b: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x42682d: push 0x6b1330
  { uint32_t v=0x6b1330u; esp-=4; W32(esp,v); }
  // 0x426832: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426834: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x426836: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426837: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x42683du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42683d: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x426841: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x426842: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x426845: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x426847: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x42684b: jl 0x4267a0
  if (((int32_t)fa<(int32_t)fb)) goto L_004267a0;
L_00426851:;
  // 0x426851: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x426855: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x426859: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x42685c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42685d: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x426861: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x426865: jne 0x426790
  if (!zf) goto L_00426790;
L_0042686b:;
  // 0x42686b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426870: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426872: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426874: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x426876: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426877: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42687du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42687d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426882: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426884: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426886: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x426888: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426889: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42688fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42688f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426894: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426896: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x426898: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x42689a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42689b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4268a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4268a1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4268a6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4268a8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4268aa: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4268ac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4268ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4268af: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4268b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4268b5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4268ba: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4268bc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4268be: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4268c0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4268c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4268c3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4268c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4268c9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4268ce: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4268d0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4268d2: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4268d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4268d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4268d7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4268ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4268dd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4268e2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4268e4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4268e6: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4268e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4268ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4268eb: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4268f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4268f1: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4268f5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4268fa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4268fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4268fe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4268ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426900: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x426903u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426903: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x426907: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426909: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42690a: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x42690du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42690d: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x426911: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x426913: je 0x426932
  if ((fr==0)) goto L_00426932;
  // 0x426915: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x426917: jle 0x426932
  if (((fr==0||((fr>>31)&1u)))) goto L_00426932;
  // 0x426919: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x42691e: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x426920: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x426922: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x426926: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x42692a: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x426930: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
L_00426932:;
  // 0x426932: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x426936: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x426938: je 0x426957
  if ((fr==0)) goto L_00426957;
  // 0x42693a: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42693c: jle 0x426957
  if (((fr==0||((fr>>31)&1u)))) goto L_00426957;
  // 0x42693e: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x426943: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x426945: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x426947: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x42694b: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x42694f: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x426955: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
L_00426957:;
  // 0x426957: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x426958: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x426959: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x42695a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x42695f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x426960: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x426963: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00426970(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426970: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x426974: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x426975: fmul dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1*v; }
  // 0x42697b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x42697c: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x426980: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x426981: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x426982: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x426984: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x426986: call 0x662c40
  esp-=4; W32(esp,0x42698bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42698b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x42698d: cmp edi, 0xff
  { uint32_t a=edi, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x426993: jle 0x42699c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0042699c;
  // 0x426995: mov edi, 0xff
  edi=(uint32_t)(0xffu);
  // 0x42699a: jmp 0x4269a2
  goto L_004269a2;
L_0042699c:;
  // 0x42699c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42699e: jge 0x4269a2
  if ((!((fr>>31)&1u))) goto L_004269a2;
  // 0x4269a0: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_004269a2:;
  // 0x4269a2: call 0x402b80
  esp-=4; W32(esp,0x4269a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4269a7: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4269ab: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x4269af: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4269b3: call 0x402b90
  esp-=4; W32(esp,0x4269b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4269b8: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4269bc: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4269c0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4269c4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4269c6: mov dword ptr [0x6b1390], eax
  W32((uint32_t)(0x6b1390u),eax);
  // 0x4269cb: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4269cd: fst dword ptr [0x6b13b4]
  W32((uint32_t)(0x6b13b4u), rt_u32f((float)y1));
  // 0x4269d3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4269d8: fstp dword ptr [0x6b13c4]
  W32((uint32_t)(0x6b13c4u), rt_u32f((float)y1)); (void)0;
  // 0x4269de: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4269e0: mov dword ptr [0x6b13b0], ecx
  W32((uint32_t)(0x6b13b0u),ecx);
  // 0x4269e6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4269e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4269e9: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4269efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4269ef: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4269f3: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4269f6: je 0x426a11
  if ((fa==fb)) goto L_00426a11;
  // 0x4269f8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4269f9: jne 0x426a35
  if (!zf) goto L_00426a35;
  // 0x4269fb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426a00: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426a02: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x426a04: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x426a06: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426a07: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x426a0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426a0d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426a0f: jmp 0x426a25
  goto L_00426a25;
L_00426a11:;
  // 0x426a11: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426a16: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426a18: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x426a1a: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x426a1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426a1d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x426a23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426a23: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
L_00426a25:;
  // 0x426a25: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426a2a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426a2c: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x426a2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426a2f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x426a35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00426a35:;
  // 0x426a35: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426a3a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426a3c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426a3e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426a40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426a41: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x426a47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426a47: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426a4c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426a4e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x426a50: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426a52: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426a54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426a55: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x426a5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426a5b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426a60: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426a62: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426a64: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426a66: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426a68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426a69: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x426a6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426a6f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426a74: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426a76: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x426a78: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x426a7a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426a7c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426a7d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x426a83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426a83: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426a88: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426a8a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426a8c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x426a8e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426a90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426a91: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x426a97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426a97: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426a9c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426a9e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426aa0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426aa2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426aa4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426aa5: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x426aabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426aab: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426ab0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426ab2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426ab4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x426ab6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426ab8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426ab9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x426abfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426abf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426ac4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426ac6: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x426acc: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x426acf: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x426ad1: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x426ad4: and ebp, 0xff
  { uint32_t r=ebp&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x426ada: or esi, ebp
  { uint32_t r=esi|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x426adc: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x426adf: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x426ae5: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x426ae7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x426ae8: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x426aea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426aeb: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x426af1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426af1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426af6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426af8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426afa: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x426afc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426afd: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x426b03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426b03: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426b08: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426b0a: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x426b0c: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x426b0e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426b0f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x426b15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426b15: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426b1a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426b1c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426b1e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x426b20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426b21: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x426b27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426b27: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426b2c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426b2e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426b30: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x426b32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426b33: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x426b39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426b39: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426b3e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426b40: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x426b42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426b43: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x426b49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426b49: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426b4e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426b50: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x426b52: push 0x6b1390
  { uint32_t v=0x6b1390u; esp-=4; W32(esp,v); }
  // 0x426b57: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x426b59: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x426b5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426b5c: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x426b62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426b62: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426b67: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426b69: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x426b6b: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x426b6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426b6e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x426b74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426b74: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x426b79: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426b7b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x426b7d: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x426b7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426b80: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x426b86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426b86: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x426b87: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x426b88: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x426b89: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x426b8e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x426b8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00426b90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426b90: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x426b91: mov ecx, dword ptr [0x72d150]
  ecx=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x426b97: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x426b98: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x426b9c: mov dword ptr [ecx + 0x10], esi
  W32((uint32_t)(ecx+0x10u),esi);
  // 0x426b9f: mov dword ptr [ecx + 0xc], esi
  W32((uint32_t)(ecx+0xcu),esi);
  // 0x426ba2: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x426ba5: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x426bab: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x426baf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x426bb1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x426bb4: jne 0x426bbb
  if ((fr!=0)) goto L_00426bbb;
  // 0x426bb6: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x426bb9: jmp 0x426bbe
  goto L_00426bbe;
L_00426bbb:;
  // 0x426bbb: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
L_00426bbe:;
  // 0x426bbe: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x426bc2: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x426bc8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x426bca: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x426bcd: jne 0x426c37
  if ((fr!=0)) goto L_00426c37;
  // 0x426bcf: movsx eax, word ptr [ecx]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x426bd2: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x426bd5: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x426bd8: ja 0x426c37
  if ((fa>fb)) goto L_00426c37;
  // 0x426bda: movzx eax, byte ptr [eax + 0x426c58]
  eax=(uint32_t)(R8((uint32_t)(eax+0x426c58u)));
  // 0x426be1: jmp dword ptr [eax*4 + 0x426c48]
  { uint32_t t=R32((uint32_t)(eax*4u+0x426c48u)); switch (t) { case 0x426be8u: goto L_00426be8; case 0x426bfau: goto L_00426bfa; case 0x426c14u: goto L_00426c14; case 0x426c37u: goto L_00426c37; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00426be8:;
  // 0x426be8: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x426bec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x426bed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426bef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426bf1: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x426bf5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x426bf6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x426bf8: jmp 0x426c27
  goto L_00426c27;
L_00426bfa:;
  // 0x426bfa: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x426bfe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426bff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426c01: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x426c05: push 0xff
  { uint32_t v=0xffu; esp-=4; W32(esp,v); }
  // 0x426c0a: mov eax, 0xff
  eax=(uint32_t)(0xffu);
  // 0x426c0f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x426c10: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x426c12: jmp 0x426c29
  goto L_00426c29;
L_00426c14:;
  // 0x426c14: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x426c18: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x426c19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426c1b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426c1d: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x426c21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426c22: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
L_00426c27:;
  // 0x426c27: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00426c29:;
  // 0x426c29: call 0x426970
  esp-=4; W32(esp,0x426c2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x426c2e: mov ecx, dword ptr [0x72d150]
  ecx=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x426c34: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00426c37:;
  // 0x426c37: mov dword ptr [ecx + 0xc], esi
  W32((uint32_t)(ecx+0xcu),esi);
  // 0x426c3a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x426c3c: mov dword ptr [ecx + 8], 0
  W32((uint32_t)(ecx+0x8u),0x0u);
  // 0x426c43: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x426c44: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x426c45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00426c70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426c70: mov eax, dword ptr [0x72d140]
  eax=(uint32_t)(R32((uint32_t)(0x72d140u)));
  // 0x426c75: xor eax, 1
  { uint32_t r=eax^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x426c78: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x426c7a: mov dword ptr [0x72d140], eax
  W32((uint32_t)(0x72d140u),eax);
  // 0x426c7f: imul ecx, ecx, 0x38
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x426c82: xor eax, 1
  { uint32_t r=eax^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x426c85: imul eax, eax, 0x38
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x426c88: add ecx, 0x72d0d0
  { uint32_t a=ecx, b=0x72d0d0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x426c8e: add eax, 0x72d0d0
  { uint32_t a=eax, b=0x72d0d0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x426c93: mov dword ptr [0x72d150], ecx
  W32((uint32_t)(0x72d150u),ecx);
  // 0x426c99: mov dword ptr [0x72d148], eax
  W32((uint32_t)(0x72d148u),eax);
  // 0x426c9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00426ca0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426ca0: mov eax, dword ptr [0x72d148]
  eax=(uint32_t)(R32((uint32_t)(0x72d148u)));
  // 0x426ca5: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x426ca9: mov cx, word ptr [esp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x426cae: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x426cb1: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
  // 0x426cb4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00426cc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426cc0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x426cc4: mov ecx, dword ptr [0x72d150]
  ecx=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x426cca: mov dword ptr [eax + 0xc], 0x42fe0000
  W32((uint32_t)(eax+0xcu),0x42fe0000u);
  // 0x426cd1: movsx ecx, word ptr [ecx]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x426cd4: add ecx, -3
  { uint32_t a=ecx, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x426cd7: cmp ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x426cda: ja 0x426d11
  if ((fa>fb)) goto L_00426d11;
  // 0x426cdc: movzx edx, byte ptr [ecx + 0x426d24]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x426d24u)));
  // 0x426ce3: jmp dword ptr [edx*4 + 0x426d14]
  { uint32_t t=R32((uint32_t)(edx*4u+0x426d14u)); switch (t) { case 0x426ceau: goto L_00426cea; case 0x426cf5u: goto L_00426cf5; case 0x426d04u: goto L_00426d04; case 0x426d11u: goto L_00426d11; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00426cea:;
  // 0x426cea: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x426cec: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x426cee: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x426cf1: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x426cf4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00426cf5:;
  // 0x426cf5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x426cf7: mov dword ptr [eax], 0x437f0000
  W32((uint32_t)(eax),0x437f0000u);
  // 0x426cfd: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x426d00: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x426d03: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00426d04:;
  // 0x426d04: mov ecx, 0x437f0000
  ecx=(uint32_t)(0x437f0000u);
  // 0x426d09: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x426d0b: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x426d0e: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
L_00426d11:;
  // 0x426d11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00426d30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426d30: mov ecx, dword ptr [0x72d148]
  ecx=(uint32_t)(R32((uint32_t)(0x72d148u)));
  // 0x426d36: mov edx, dword ptr [0x72d150]
  edx=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x426d3c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x426d41: mov word ptr [ecx + 2], ax
  W16((uint32_t)(ecx+0x2u),(eax&0xffffu));
  // 0x426d45: mov word ptr [edx + 2], ax
  W16((uint32_t)(edx+0x2u),(eax&0xffffu));
  // 0x426d49: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00426d50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426d50: mov ecx, dword ptr [0x72d148]
  ecx=(uint32_t)(R32((uint32_t)(0x72d148u)));
  // 0x426d56: mov edx, dword ptr [0x72d150]
  edx=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x426d5c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x426d5e: mov word ptr [ecx + 2], ax
  W16((uint32_t)(ecx+0x2u),(eax&0xffffu));
  // 0x426d62: mov word ptr [edx + 2], ax
  W16((uint32_t)(edx+0x2u),(eax&0xffffu));
  // 0x426d66: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00426d70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426d70: mov eax, dword ptr [0x72d150]
  eax=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x426d75: movsx eax, word ptr [eax + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x2u)));
  // 0x426d79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00426d80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426d80: mov eax, dword ptr [0x72d148]
  eax=(uint32_t)(R32((uint32_t)(0x72d148u)));
  // 0x426d85: mov cx, word ptr [esp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x426d8a: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x426d8e: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
  // 0x426d91: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x426d94: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00426da0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426da0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x426da3: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x426da7: mov dword ptr [esp], 0x4b
  W32((uint32_t)(esp),0x4bu);
  // 0x426daf: mov dword ptr [esp + 4], 0x5a
  W32((uint32_t)(esp+0x4u),0x5au);
  // 0x426db7: mov dword ptr [esp + 8], 0x6e
  W32((uint32_t)(esp+0x8u),0x6eu);
  // 0x426dbf: mov dword ptr [esp + 0xc], 0x78
  W32((uint32_t)(esp+0xcu),0x78u);
  // 0x426dc7: mov dword ptr [esp + 0x10], 0x80
  W32((uint32_t)(esp+0x10u),0x80u);
  // 0x426dcf: mov dword ptr [esp + 0x14], 0x9b
  W32((uint32_t)(esp+0x14u),0x9bu);
  // 0x426dd7: mov dword ptr [esp + 0x18], 0xb4
  W32((uint32_t)(esp+0x18u),0xb4u);
  // 0x426ddf: mov dword ptr [esp + 0x1c], 0xdc
  W32((uint32_t)(esp+0x1cu),0xdcu);
  // 0x426de7: mov eax, dword ptr [esp + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(esp+ecx*4u)));
  // 0x426deb: mov dword ptr [0x72d0f0], eax
  W32((uint32_t)(0x72d0f0u),eax);
  // 0x426df0: mov dword ptr [0x72d0ec], eax
  W32((uint32_t)(0x72d0ecu),eax);
  // 0x426df5: mov dword ptr [0x72d0e8], eax
  W32((uint32_t)(0x72d0e8u),eax);
  // 0x426dfa: mov dword ptr [0x72d128], eax
  W32((uint32_t)(0x72d128u),eax);
  // 0x426dff: mov dword ptr [0x72d124], eax
  W32((uint32_t)(0x72d124u),eax);
  // 0x426e04: mov dword ptr [0x72d120], eax
  W32((uint32_t)(0x72d120u),eax);
  // 0x426e09: mov dword ptr [0x72d144], ecx
  W32((uint32_t)(0x72d144u),ecx);
  // 0x426e0f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x426e12: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00426e20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426e20: mov eax, dword ptr [0x72d144]
  eax=(uint32_t)(R32((uint32_t)(0x72d144u)));
  // 0x426e25: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00426f60(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x426f60: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x426f63: mov eax, dword ptr [0x72d0c8]
  eax=(uint32_t)(R32((uint32_t)(0x72d0c8u)));
  // 0x426f68: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x426f6a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x426f6b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x426f6c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x426f6d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x426f6e: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x426f72: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x426f73: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426f75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x426f76: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x426f78: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x426f7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426f7b: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x426f7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426f7f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426f81: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x426f85: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x426f86: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x426f88: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x426f89: call dword ptr [eax + 0x40]
  { uint32_t t=R32((uint32_t)(eax+0x40u)); esp-=4; W32(esp,0x426f8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x426f8c: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x426f90: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x426f92: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x426f96: jmp 0x426fa0
  goto L_00426fa0;
L_00426fa0:;
  // 0x426fa0: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x426fa4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x426fa6: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x426fac: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_00426fb0:;
  // 0x426fb0: fld dword ptr [0x6b12c0]
  y1=((double)rt_f32(R32((uint32_t)(0x6b12c0u))));
  // 0x426fb6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x426fbc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x426fbe: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x426fc1: jp 0x426fcd
  if (pf) goto L_00426fcd;
  // 0x426fc3: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x426fcb: jmp 0x426fdd
  goto L_00426fdd;
L_00426fcd:;
  // 0x426fcd: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x426fd3: fdiv dword ptr [0x6b12c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b12c0u))); y1=y1/v; }
  // 0x426fd9: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
L_00426fdd:;
  // 0x426fdd: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x426fe1: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x426fe5: call 0x663650
  esp-=4; W32(esp,0x426feau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00663650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x426fea: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x426ff0: call 0x662c40
  esp-=4; W32(esp,0x426ff5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x426ff5: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x426ffa: jbe 0x427001
  if ((fa<=fb)) goto L_00427001;
  // 0x426ffc: mov eax, 0xff
  eax=(uint32_t)(0xffu);
L_00427001:;
  // 0x427001: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x427006: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x427008: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x42700b: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42700d: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x427010: mov dword ptr [edi + esi*4], eax
  W32((uint32_t)(edi+esi*4u),eax);
  // 0x427013: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x427014: cmp esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42701a: jl 0x426fb0
  if (((int32_t)fa<(int32_t)fb)) goto L_00426fb0;
  // 0x42701c: add edi, dword ptr [esp + 0x24]
  { uint32_t a=edi, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x427020: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x427021: cmp ebp, 0x100
  { uint32_t a=ebp, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427027: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x42702b: jl 0x426fa0
  if (((int32_t)fa<(int32_t)fb)) goto L_00426fa0;
  // 0x427031: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x427033: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427035: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x427036: call dword ptr [eax + 0x44]
  { uint32_t t=R32((uint32_t)(eax+0x44u)); esp-=4; W32(esp,0x427039u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x427039: mov eax, dword ptr [0x72d0cc]
  eax=(uint32_t)(R32((uint32_t)(0x72d0ccu)));
  // 0x42703e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427040: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x427044: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x427045: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427047: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427048: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x42704a: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x42704du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42704d: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x427050: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427052: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427054: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x427058: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x427059: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42705b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x42705c: call dword ptr [eax + 0x40]
  { uint32_t t=R32((uint32_t)(eax+0x40u)); esp-=4; W32(esp,0x42705fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42705f: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x427063: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x42706b: jmp 0x427070
  goto L_00427070;
L_00427070:;
  // 0x427070: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x427074: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x427076: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x42707a: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x427080: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x427084: jmp 0x427090
  goto L_00427090;
L_00427090:;
  // 0x427090: fld dword ptr [0x6b12c4]
  y1=((double)rt_f32(R32((uint32_t)(0x6b12c4u))));
  // 0x427096: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42709c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42709e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4270a1: jp 0x4270ad
  if (pf) goto L_004270ad;
  // 0x4270a3: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x4270ab: jmp 0x4270bd
  goto L_004270bd;
L_004270ad:;
  // 0x4270ad: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4270b3: fdiv dword ptr [0x6b12c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b12c4u))); y1=y1/v; }
  // 0x4270b9: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
L_004270bd:;
  // 0x4270bd: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4270c1: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x4270c7: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4270cb: call 0x663650
  esp-=4; W32(esp,0x4270d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00663650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4270d0: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x4270d6: call 0x662c40
  esp-=4; W32(esp,0x4270dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4270db: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4270dd: cmp ebx, 0xff
  { uint32_t a=ebx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4270e3: jbe 0x4270ea
  if ((fa<=fb)) goto L_004270ea;
  // 0x4270e5: mov ebx, 0xff
  ebx=(uint32_t)(0xffu);
L_004270ea:;
  // 0x4270ea: fld dword ptr [0x6b12c8]
  y1=((double)rt_f32(R32((uint32_t)(0x6b12c8u))));
  // 0x4270f0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4270f6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4270f8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4270fb: jp 0x427107
  if (pf) goto L_00427107;
  // 0x4270fd: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x427105: jmp 0x427117
  goto L_00427117;
L_00427107:;
  // 0x427107: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x42710d: fdiv dword ptr [0x6b12c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b12c8u))); y1=y1/v; }
  // 0x427113: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
L_00427117:;
  // 0x427117: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x42711b: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x42711f: call 0x663650
  esp-=4; W32(esp,0x427124u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00663650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x427124: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x42712a: call 0x662c40
  esp-=4; W32(esp,0x42712fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42712f: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427134: jbe 0x42713b
  if ((fa<=fb)) goto L_0042713b;
  // 0x427136: mov eax, 0xff
  eax=(uint32_t)(0xffu);
L_0042713b:;
  // 0x42713b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42713d: mov dh, bl
  edx=(edx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x42713f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x427140: cmp esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427146: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x42714a: mov dl, al
  edx=(edx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x42714c: mov dword ptr [edi + esi*4 - 4], edx
  W32((uint32_t)(edi+esi*4u+0xfffffffcu),edx);
  // 0x427150: jl 0x427090
  if (((int32_t)fa<(int32_t)fb)) goto L_00427090;
  // 0x427156: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x42715a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42715e: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x427160: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x427161: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427166: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x42716a: jl 0x427070
  if (((int32_t)fa<(int32_t)fb)) goto L_00427070;
  // 0x427170: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x427173: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427175: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x427176: call dword ptr [eax + 0x44]
  { uint32_t t=R32((uint32_t)(eax+0x44u)); esp-=4; W32(esp,0x427179u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x427179: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42717a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42717b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x42717c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42717d: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427180: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00427190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x427190: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427193: mov eax, dword ptr [0x72d154]
  eax=(uint32_t)(R32((uint32_t)(0x72d154u)));
  // 0x427198: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42719a: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4271a2: jne 0x427261
  if ((fr!=0)) goto L_00427261;
  // 0x4271a8: mov eax, 0x6b1278
  eax=(uint32_t)(0x6b1278u);
  // 0x4271ad: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_004271b0:;
  // 0x4271b0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x4271b2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4271b3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4271b5: jne 0x4271b0
  if ((fr!=0)) goto L_004271b0;
  // 0x4271b7: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4271b9: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4271bd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4271be: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4271c2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4271c3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4271c5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4271c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4271c8: push 0x6b1278
  { uint32_t v=0x6b1278u; esp-=4; W32(esp,v); }
  // 0x4271cd: call 0x62ea78
  esp-=4; W32(esp,0x4271d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ea78(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4271d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4271d4: jl 0x427261
  if ((((fr>>31)&1u))) goto L_00427261;
  // 0x4271da: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4271df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4271e0: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4271e2: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4271e6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4271e8: push 0x72d14c
  { uint32_t v=0x72d14cu; esp-=4; W32(esp,v); }
  // 0x4271ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4271ee: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x4271f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4271f1: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4271f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4271f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4271f9: call dword ptr [esi + 0x15c]
  { uint32_t t=R32((uint32_t)(esi+0x15cu)); esp-=4; W32(esp,0x4271ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4271ff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427201: jl 0x427260
  if ((((fr>>31)&1u))) goto L_00427260;
  // 0x427203: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x427207: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427209: je 0x427211
  if ((fr==0)) goto L_00427211;
  // 0x42720b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42720d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42720e: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x427211u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00427211:;
  // 0x427211: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x427215: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427217: je 0x42721f
  if ((fr==0)) goto L_0042721f;
  // 0x427219: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42721b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42721c: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x42721fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0042721f:;
  // 0x42721f: mov esi, 0x72d0c8
  esi=(uint32_t)(0x72d0c8u);
L_00427224:;
  // 0x427224: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427229: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42722b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42722c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42722e: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x427230: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427232: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427234: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x427239: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x42723e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42723f: call dword ptr [ecx + 0x50]
  { uint32_t t=R32((uint32_t)(ecx+0x50u)); esp-=4; W32(esp,0x427242u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427242: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427244: jl 0x427260
  if ((((fr>>31)&1u))) goto L_00427260;
  // 0x427246: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x427249: cmp esi, 0x72d0d0
  { uint32_t a=esi, b=0x72d0d0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42724f: jl 0x427224
  if (((int32_t)fa<(int32_t)fb)) goto L_00427224;
  // 0x427251: call 0x426f60
  esp-=4; W32(esp,0x427256u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00426f60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x427256: mov dword ptr [0x72d154], 1
  W32((uint32_t)(0x72d154u),0x1u);
L_00427260:;
  // 0x427260: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00427261:;
  // 0x427261: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427264: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00427270(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x427270: mov eax, dword ptr [0x72d154]
  eax=(uint32_t)(R32((uint32_t)(0x72d154u)));
  // 0x427275: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427278: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42727a: je 0x427434
  if ((fr==0)) goto L_00427434;
  // 0x427280: push 0x68eea8
  { uint32_t v=0x68eea8u; esp-=4; W32(esp,v); }
  // 0x427285: call 0x5ef9e0
  esp-=4; W32(esp,0x42728au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x42728a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x42728e: push 0x68eea0
  { uint32_t v=0x68eea0u; esp-=4; W32(esp,v); }
  // 0x427293: call 0x5ef9e0
  esp-=4; W32(esp,0x427298u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x427298: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x42729c: push 0x68ee98
  { uint32_t v=0x68ee98u; esp-=4; W32(esp,v); }
  // 0x4272a1: call 0x5ef9e0
  esp-=4; W32(esp,0x4272a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4272a6: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4272aa: fsub dword ptr [0x6b12c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b12c0u))); y2=y2-v; }
  // 0x4272b0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4272b3: fabs 
  y2=fabs(y2);
  // 0x4272b5: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4272bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4272bd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4272c0: je 0x4272f2
  if ((fr==0)) goto L_004272f2;
  // 0x4272c2: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4272c6: fsub dword ptr [0x6b12c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b12c4u))); y2=y2-v; }
  // 0x4272cc: fabs 
  y2=fabs(y2);
  // 0x4272ce: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4272d4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4272d6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4272d9: je 0x4272f2
  if ((fr==0)) goto L_004272f2;
  // 0x4272db: fld dword ptr [0x6b12c8]
  y2=((double)rt_f32(R32((uint32_t)(0x6b12c8u))));
  // 0x4272e1: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x4272e3: fabs 
  y2=fabs(y2);
  // 0x4272e5: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4272eb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4272ed: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4272f0: jne 0x427312
  if ((fr!=0)) goto L_00427312;
L_004272f2:;
  // 0x4272f2: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4272f6: fstp dword ptr [0x6b12c8]
  W32((uint32_t)(0x6b12c8u), rt_u32f((float)y1)); (void)0;
  // 0x4272fc: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x427300: mov dword ptr [0x6b12c0], eax
  W32((uint32_t)(0x6b12c0u),eax);
  // 0x427305: mov dword ptr [0x6b12c4], ecx
  W32((uint32_t)(0x6b12c4u),ecx);
  // 0x42730b: call 0x426f60
  esp-=4; W32(esp,0x427310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426f60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x427310: jmp 0x427314
  goto L_00427314;
L_00427312:;
  // 0x427312: fstp st(0)
  y1=y1; (void)0;
L_00427314:;
  // 0x427314: fld dword ptr [0x6b12c0]
  y1=((double)rt_f32(R32((uint32_t)(0x6b12c0u))));
  // 0x42731a: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x427320: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x427322: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x427325: jp 0x427351
  if (pf) goto L_00427351;
  // 0x427327: fld dword ptr [0x6b12c4]
  y1=((double)rt_f32(R32((uint32_t)(0x6b12c4u))));
  // 0x42732d: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x427333: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x427335: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x427338: jp 0x427351
  if (pf) goto L_00427351;
  // 0x42733a: fld dword ptr [0x6b12c8]
  y1=((double)rt_f32(R32((uint32_t)(0x6b12c8u))));
  // 0x427340: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x427346: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x427348: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42734b: jnp 0x427434
  if (!pf) goto L_00427434;
L_00427351:;
  // 0x427351: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427356: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427358: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42735a: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42735c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42735e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42735f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x427365u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x427365: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42736a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42736c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42736e: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x427370: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427372: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427373: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x427379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x427379: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42737e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427380: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x427382: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x427384: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427386: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427387: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42738du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42738d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427392: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427394: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x427396: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x427398: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42739a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42739b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4273a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4273a1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4273a6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4273a8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4273aa: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4273ac: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4273ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4273af: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4273b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4273b5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4273ba: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4273bc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4273be: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4273c0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4273c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4273c3: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4273c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4273c9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4273ce: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4273d0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4273d2: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4273d4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4273d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4273d7: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4273ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4273dd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4273e2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4273e4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4273e6: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4273e8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4273ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4273eb: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4273f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4273f1: mov ecx, dword ptr [0x72d0c8]
  ecx=(uint32_t)(R32((uint32_t)(0x72d0c8u)));
  // 0x4273f7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4273fc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4273fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4273ff: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427401: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427402: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x427408u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x427408: mov ecx, dword ptr [0x72d0cc]
  ecx=(uint32_t)(R32((uint32_t)(0x72d0ccu)));
  // 0x42740e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427413: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427415: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x427416: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x427418: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427419: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x42741fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42741f: mov ecx, dword ptr [0x72d14c]
  ecx=(uint32_t)(R32((uint32_t)(0x72d14cu)));
  // 0x427425: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42742a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42742c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42742d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42742e: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x427434u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00427434:;
  // 0x427434: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427437: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00427440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x427440: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x427441: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x427443: mov ecx, 0x1e
  ecx=(uint32_t)(0x1eu);
  // 0x427448: mov edi, 0x72d0d0
  edi=(uint32_t)(0x72d0d0u);
  // 0x42744d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x42744f: mov eax, 0x72d0f0
  eax=(uint32_t)(0x72d0f0u);
  // 0x427454: mov ecx, 0x80
  ecx=(uint32_t)(0x80u);
  // 0x427459: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42745a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00427460:;
  // 0x427460: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x427463: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x427465: mov dword ptr [eax - 4], ecx
  W32((uint32_t)(eax+0xfffffffcu),ecx);
  // 0x427468: mov dword ptr [eax - 8], ecx
  W32((uint32_t)(eax+0xfffffff8u),ecx);
  // 0x42746b: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42746e: cmp eax, 0x72d160
  { uint32_t a=eax, b=0x72d160u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427473: jl 0x427460
  if (((int32_t)fa<(int32_t)fb)) goto L_00427460;
  // 0x427475: mov eax, dword ptr [0x72d140]
  eax=(uint32_t)(R32((uint32_t)(0x72d140u)));
  // 0x42747a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x42747c: xor eax, 1
  { uint32_t r=eax^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42747f: imul ecx, ecx, 0x38
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x427482: imul eax, eax, 0x38
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x427485: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427487: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427489: add ecx, 0x72d0d0
  { uint32_t a=ecx, b=0x72d0d0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x42748f: add eax, 0x72d0d0
  { uint32_t a=eax, b=0x72d0d0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x427494: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427496: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427498: mov dword ptr [0x72d150], ecx
  W32((uint32_t)(0x72d150u),ecx);
  // 0x42749e: mov dword ptr [0x72d148], eax
  W32((uint32_t)(0x72d148u),eax);
  // 0x4274a3: call 0x445c00
  esp-=4; W32(esp,0x4274a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4274a8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4274ab: mov dword ptr [0x72d144], 4
  W32((uint32_t)(0x72d144u),0x4u);
  // 0x4274b5: jmp 0x427190
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00427190(c); return;
}

void F_004274c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4274c0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4274c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4274c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4274c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4274c6: call 0x4168e0
  esp-=4; W32(esp,0x4274cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4274cb: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4274cf: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x4274d3: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4274d7: call 0x4168f0
  esp-=4; W32(esp,0x4274dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4274dc: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4274e0: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x4274e4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4274e6: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4274ea: call 0x402be0
  esp-=4; W32(esp,0x4274efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4274ef: mov eax, dword ptr [0x72d150]
  eax=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x4274f4: cmp word ptr [eax + 2], si
  { uint32_t a=R16((uint32_t)(eax+0x2u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4274f8: jne 0x427503
  if ((fa!=fb)) goto L_00427503;
  // 0x4274fa: call 0x41b850
  esp-=4; W32(esp,0x4274ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4274ff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427501: je 0x427508
  if ((fr==0)) goto L_00427508;
L_00427503:;
  // 0x427503: mov esi, 1
  esi=(uint32_t)(0x1u);
L_00427508:;
  // 0x427508: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x42750c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42750d: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x427511: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x427512: call 0x426350
  esp-=4; W32(esp,0x427517u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x427517: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x42751b: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x427521: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427524: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427526: fst dword ptr [0x6b13d0]
  W32((uint32_t)(0x6b13d0u), rt_u32f((float)y1));
  // 0x42752c: fstp dword ptr [0x6b1400]
  W32((uint32_t)(0x6b1400u), rt_u32f((float)y1)); (void)0;
  // 0x427532: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x427536: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x42753c: fst dword ptr [0x6b1404]
  W32((uint32_t)(0x6b1404u), rt_u32f((float)y1));
  // 0x427542: fstp dword ptr [0x6b141c]
  W32((uint32_t)(0x6b141cu), rt_u32f((float)y1)); (void)0;
  // 0x427548: je 0x427585
  if ((fr==0)) goto L_00427585;
  // 0x42754a: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42754e: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x427552: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x427554: mov dword ptr [0x6b1410], eax
  W32((uint32_t)(0x6b1410u),eax);
  // 0x427559: mov dword ptr [0x6b13e0], ecx
  W32((uint32_t)(0x6b13e0u),ecx);
  // 0x42755f: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427565: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x427567: mov dword ptr [0x6b142c], edx
  W32((uint32_t)(0x6b142cu),edx);
  // 0x42756d: mov dword ptr [0x6b1414], eax
  W32((uint32_t)(0x6b1414u),eax);
  // 0x427572: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x427574: call 0x402b50
  esp-=4; W32(esp,0x427579u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x427579: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42757f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427580: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427582: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x427583: jmp 0x4275c3
  goto L_004275c3;
L_00427585:;
  // 0x427585: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42758a: mov dword ptr [0x6b1410], 0x3f800000
  W32((uint32_t)(0x6b1410u),0x3f800000u);
  // 0x427594: mov dword ptr [0x6b13e0], 0x3f800000
  W32((uint32_t)(0x6b13e0u),0x3f800000u);
  // 0x42759e: mov dword ptr [0x6b142c], 0x3f800000
  W32((uint32_t)(0x6b142cu),0x3f800000u);
  // 0x4275a8: mov dword ptr [0x6b1414], 0x3f800000
  W32((uint32_t)(0x6b1414u),0x3f800000u);
  // 0x4275b2: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4275b4: call 0x402b30
  esp-=4; W32(esp,0x4275b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4275b9: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4275bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4275c0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4275c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_004275c3:;
  // 0x4275c3: call dword ptr [edi + 0xf4]
  { uint32_t t=R32((uint32_t)(edi+0xf4u)); esp-=4; W32(esp,0x4275c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4275c9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4275ce: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4275d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4275d2: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4275d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4275d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4275d7: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4275ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4275dd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4275e2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4275e4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4275e6: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4275e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4275ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4275eb: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4275f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4275f1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4275f6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4275f8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4275fa: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4275fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4275fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4275ff: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x427605u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x427605: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427607: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42760c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42760e: jne 0x427620
  if ((fr!=0)) goto L_00427620;
  // 0x427610: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x427612: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x427614: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427615: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427616: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42761cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42761c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42761e: jmp 0x42762f
  goto L_0042762f;
L_00427620:;
  // 0x427620: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427622: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x427624: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427626: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427627: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42762du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42762d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_0042762f:;
  // 0x42762f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427634: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427636: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x427638: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42763a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42763b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x427641u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x427641: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x427645: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427647: jne 0x427707
  if ((fr!=0)) goto L_00427707;
  // 0x42764d: call 0x4207c0
  esp-=4; W32(esp,0x427652u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004207c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x427652: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427654: jne 0x427668
  if ((fr!=0)) goto L_00427668;
  // 0x427656: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x427658: call 0x60b330
  esp-=4; W32(esp,0x42765du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42765d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427660: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427662: je 0x427707
  if ((fr==0)) goto L_00427707;
L_00427668:;
  // 0x427668: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x427669: call 0x4207c0
  esp-=4; W32(esp,0x42766eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004207c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42766e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427670: je 0x42767f
  if ((fr==0)) goto L_0042767f;
  // 0x427672: mov edi, 0x80
  edi=(uint32_t)(0x80u);
  // 0x427677: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x427679: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x42767b: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x42767d: jmp 0x427696
  goto L_00427696;
L_0042767f:;
  // 0x42767f: mov edi, dword ptr [0x72d0e8]
  edi=(uint32_t)(R32((uint32_t)(0x72d0e8u)));
  // 0x427685: add edi, -0x80
  { uint32_t a=edi, b=0xffffff80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x427688: shr edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x42768a: add edi, 0x80
  { uint32_t a=edi, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x427690: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x427692: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x427694: mov esi, edi
  esi=(uint32_t)(edi);
L_00427696:;
  // 0x427696: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42769b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42769d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42769f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4276a1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4276a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4276a4: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4276aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4276aa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4276af: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4276b1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4276b3: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4276b5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4276b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4276b8: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4276beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4276be: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4276c3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4276c5: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4276c7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4276c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4276cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4276cc: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4276d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4276d2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4276d7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4276d9: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4276df: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4276e2: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4276e4: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4276e7: and ebp, 0xff
  { uint32_t r=ebp&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4276ed: or esi, ebp
  { uint32_t r=esi|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4276ef: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4276f2: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4276f8: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4276fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4276fb: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x4276fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4276fe: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x427704u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x427704: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x427705: jmp 0x427784
  goto L_00427784;
L_00427707:;
  // 0x427707: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42770c: mov edi, dword ptr [0x72d0ec]
  edi=(uint32_t)(R32((uint32_t)(0x72d0ecu)));
  // 0x427712: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427714: mov esi, dword ptr [0x72d0e8]
  esi=(uint32_t)(R32((uint32_t)(0x72d0e8u)));
  // 0x42771a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42771c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42771e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427720: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427721: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x427723: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x427729u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x427729: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42772e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427730: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x427732: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x427734: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427736: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427737: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42773du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42773d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427742: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427744: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x427746: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427748: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42774a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42774b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x427751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x427751: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427756: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427758: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x42775e: or esi, 0xffff8000
  { uint32_t r=esi|0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x427764: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x427767: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x42776d: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x42776f: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x427772: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x427778: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x42777a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42777b: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x42777d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42777e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x427784u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00427784:;
  // 0x427784: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427789: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42778b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42778d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42778f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427791: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427792: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x427798u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x427798: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42779d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42779f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4277a1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4277a3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4277a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4277a6: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4277acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4277ac: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4277b1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4277b3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4277b5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4277b7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4277b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4277ba: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4277c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4277c0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4277c5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4277c7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4277c9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4277cb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4277cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4277ce: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4277d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4277d4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4277d9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4277db: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4277dd: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4277df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4277e0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4277e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4277e6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4277eb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4277ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4277ef: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4277f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4277f2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4277f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4277f8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4277fd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4277ff: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x427801: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x427803: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427804: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42780au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42780a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42780f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427811: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427813: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x427815: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427816: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42781cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42781c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427821: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427823: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427825: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x427827: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427828: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42782eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42782e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427833: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427835: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x42783a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42783b: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x427841u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x427841: call 0x427270
  esp-=4; W32(esp,0x427846u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x427846: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42784b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42784d: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x42784f: push 0x6b13d0
  { uint32_t v=0x6b13d0u; esp-=4; W32(esp,v); }
  // 0x427854: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x427856: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x427858: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427859: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x42785fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42785f: mov eax, dword ptr [0x72d154]
  eax=(uint32_t)(R32((uint32_t)(0x72d154u)));
  // 0x427864: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427866: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x427867: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x427868: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x427869: je 0x42789f
  if ((fr==0)) goto L_0042789f;
  // 0x42786b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427870: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427872: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427874: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427876: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427877: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x42787du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42787d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427882: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427884: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427886: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x427888: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427889: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x42788fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42788f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427894: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427896: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427898: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427899: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x42789fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0042789f:;
  // 0x42789f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4278a4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4278a6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4278a8: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4278aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4278ab: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4278b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4278b1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4278b6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4278b8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4278ba: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4278bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4278bd: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4278c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4278c3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4278c8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4278ca: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4278cc: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4278ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4278d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4278d1: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4278d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4278d7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4278dc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4278de: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4278e0: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4278e2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4278e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4278e5: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4278ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4278eb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4278f0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4278f2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4278f4: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4278f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4278f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4278f9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4278ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4278ff: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427904: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427906: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x427908: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42790a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42790c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42790d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x427913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x427913: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427916: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
