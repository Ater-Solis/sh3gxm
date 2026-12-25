#include "x86rt.h"
#include "x86_funcs.h"

void F_00638779(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638779: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63877a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63877c: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x638782: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638786: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x63878c: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x638790: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638792: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638795: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x63879b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63879c: lea esi, [eax + edx*4]
  esi=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x63879f: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6387a1: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6387a4: jae 0x6387ef
  if ((fa>=fb)) goto L_006387ef;
  // 0x6387a6: fld dword ptr [0x69e93c]
  y1=((double)rt_f32(R32((uint32_t)(0x69e93cu))));
  // 0x6387ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_006387ad:;
  // 0x6387ad: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6387af: and edi, 0xffff
  { uint32_t r=edi&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6387b5: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6387b7: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x6387ba: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6387bd: jge 0x6387c5
  if ((!((fr>>31)&1u))) goto L_006387c5;
  // 0x6387bf: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_006387c5:;
  // 0x6387c5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6387c7: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6387ca: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x6387cc: movzx edi, word ptr [eax - 2]
  edi=(uint32_t)(R16((uint32_t)(eax+0xfffffffeu)));
  // 0x6387d0: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x6387d3: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6387d6: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6387d8: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6387db: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6387dd: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x6387e0: fld1 
  y2=(1.0);
  // 0x6387e2: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x6387e5: fld1 
  y2=(1.0);
  // 0x6387e7: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x6387ea: jb 0x6387ad
  if ((fa<fb)) goto L_006387ad;
  // 0x6387ec: fstp st(0)
  y1=y1; (void)0;
  // 0x6387ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006387ef:;
  // 0x6387ef: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6387f3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6387f4: je 0x638807
  if ((fa==fb)) goto L_00638807;
  // 0x6387f6: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x6387fc: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6387ff: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638801: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638802: call 0x636430
  esp-=4; W32(esp,0x638807u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00638807:;
  // 0x638807: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x638808: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063880b(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63880b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63880c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63880e: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638811: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638812: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x638814: mov eax, dword ptr [esi + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x63881a: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63881e: mov ecx, dword ptr [esi + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1054u)));
  // 0x638824: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x638828: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63882a: add eax, dword ptr [esi + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63882d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63882e: mov edi, dword ptr [esi + 0x1058]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x638834: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x638836: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638838: jae 0x63888e
  if ((fa>=fb)) goto L_0063888e;
  // 0x63883a: fld dword ptr [0x694bd4]
  y1=((double)rt_f32(R32((uint32_t)(0x694bd4u))));
L_00638840:;
  // 0x638840: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638842: shr cl, 5
  { uint32_t n=0x5u, a=(ecx&0xffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x638845: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x638848: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x63884b: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63884e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638850: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x638852: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638854: shr cl, 2
  { uint32_t n=0x2u, a=(ecx&0xffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x638857: and cl, 7
  { uint32_t r=(ecx&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x63885a: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x63885d: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638860: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638863: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638866: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638868: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x63886b: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x63886d: and cl, 3
  { uint32_t r=(ecx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x638870: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x638873: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638876: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638877: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638879: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63887c: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); y2=y2*v; }
  // 0x638882: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x638885: fld1 
  y2=(1.0);
  // 0x638887: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x63888a: jb 0x638840
  if ((fa<fb)) goto L_00638840;
  // 0x63888c: fstp st(0)
  y1=y1; (void)0;
L_0063888e:;
  // 0x63888e: cmp dword ptr [esi + 0x10], 0
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638892: je 0x6388a7
  if ((fa==fb)) goto L_006388a7;
  // 0x638894: mov eax, dword ptr [esi + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x63889a: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63889d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63889f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6388a0: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6388a2: call 0x636430
  esp-=4; W32(esp,0x6388a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_006388a7:;
  // 0x6388a7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6388a8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6388a9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6388aa: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006388ad(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6388ad: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6388ae: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6388b0: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6388b6: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6388ba: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6388c0: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6388c4: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6388c6: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6388c9: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6388cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6388cd: mov esi, dword ptr [ecx + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x6388d3: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6388d5: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6388d7: jae 0x638903
  if ((fa>=fb)) goto L_00638903;
  // 0x6388d9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_006388da:;
  // 0x6388da: fldz 
  y1=(0.0);
  // 0x6388dc: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x6388de: fldz 
  y1=(0.0);
  // 0x6388e0: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6388e3: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x6388e6: fldz 
  y1=(0.0);
  // 0x6388e8: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x6388eb: movzx edi, byte ptr [eax]
  edi=(uint32_t)(R8((uint32_t)(eax)));
  // 0x6388ee: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x6388f1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6388f2: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6388f4: fild dword ptr [ebp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6388f7: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x6388fd: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x638900: jb 0x6388da
  if ((fa<fb)) goto L_006388da;
  // 0x638902: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00638903:;
  // 0x638903: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638907: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x638908: je 0x63891b
  if ((fa==fb)) goto L_0063891b;
  // 0x63890a: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638910: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638913: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638915: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638916: call 0x636430
  esp-=4; W32(esp,0x63891bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0063891b:;
  // 0x63891b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63891c: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063891f(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63891f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638920: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638922: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638925: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638926: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x638928: mov eax, dword ptr [esi + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x63892e: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638932: mov ecx, dword ptr [esi + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1054u)));
  // 0x638938: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x63893c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63893e: add eax, dword ptr [esi + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638941: mov ecx, dword ptr [esi + 0x1058]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x638947: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x638948: lea edi, [eax + ecx*2]
  edi=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x63894b: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63894d: jae 0x6389b2
  if ((fa>=fb)) goto L_006389b2;
  // 0x63894f: fld dword ptr [0x694bd4]
  y1=((double)rt_f32(R32((uint32_t)(0x694bd4u))));
L_00638955:;
  // 0x638955: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638957: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638959: shr cl, 5
  { uint32_t n=0x5u, a=(ecx&0xffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x63895c: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63895f: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638962: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638965: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638967: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638969: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x63896b: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x63896d: shr cl, 2
  { uint32_t n=0x2u, a=(ecx&0xffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x638970: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638973: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638976: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638979: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63897c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63897e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638980: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x638983: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638985: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638988: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x63898b: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63898e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63898f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638990: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638992: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); y2=y2*v; }
  // 0x638998: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x63899b: movzx ecx, byte ptr [eax - 1]
  ecx=(uint32_t)(R8((uint32_t)(eax+0xffffffffu)));
  // 0x63899f: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x6389a2: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6389a5: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y2=y2*v; }
  // 0x6389ab: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x6389ae: jb 0x638955
  if ((fa<fb)) goto L_00638955;
  // 0x6389b0: fstp st(0)
  y1=y1; (void)0;
L_006389b2:;
  // 0x6389b2: cmp dword ptr [esi + 0x10], 0
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6389b6: je 0x6389cb
  if ((fa==fb)) goto L_006389cb;
  // 0x6389b8: mov eax, dword ptr [esi + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x6389be: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6389c1: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6389c3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6389c4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6389c6: call 0x636430
  esp-=4; W32(esp,0x6389cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_006389cb:;
  // 0x6389cb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6389cc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6389cd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6389ce: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006389d1(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6389d1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6389d2: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6389d4: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6389d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6389d8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6389da: mov eax, dword ptr [esi + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x6389e0: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6389e4: mov ecx, dword ptr [esi + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1054u)));
  // 0x6389ea: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6389ee: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6389f0: add eax, dword ptr [esi + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6389f3: mov ecx, dword ptr [esi + 0x1058]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x6389f9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6389fa: lea edi, [eax + ecx*2]
  edi=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x6389fd: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6389ff: jae 0x638a51
  if ((fa>=fb)) goto L_00638a51;
  // 0x638a01: fld dword ptr [0x68f060]
  y1=((double)rt_f32(R32((uint32_t)(0x68f060u))));
L_00638a07:;
  // 0x638a07: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x638a0a: and cl, 0xf
  { uint32_t r=(ecx&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x638a0d: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x638a10: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638a13: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638a15: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638a18: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638a1a: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x638a1c: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638a1e: shr cl, 4
  { uint32_t n=0x4u, a=(ecx&0xffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x638a21: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638a24: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638a27: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638a2a: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638a2d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638a2f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638a31: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x638a34: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638a36: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638a39: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638a3c: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638a3f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638a40: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638a41: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638a43: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638a45: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x638a48: fld1 
  y2=(1.0);
  // 0x638a4a: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x638a4d: jb 0x638a07
  if ((fa<fb)) goto L_00638a07;
  // 0x638a4f: fstp st(0)
  y1=y1; (void)0;
L_00638a51:;
  // 0x638a51: cmp dword ptr [esi + 0x10], 0
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638a55: je 0x638a6a
  if ((fa==fb)) goto L_00638a6a;
  // 0x638a57: mov eax, dword ptr [esi + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x638a5d: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638a60: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638a62: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638a63: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x638a65: call 0x636430
  esp-=4; W32(esp,0x638a6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00638a6a:;
  // 0x638a6a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x638a6b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x638a6c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x638a6d: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00638a70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638a70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638a71: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638a73: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x638a79: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638a7d: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x638a83: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x638a87: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638a89: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638a8c: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638a92: lea edx, [eax + edx*2]
  edx=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x638a95: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x638a98: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638a9a: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638a9d: jae 0x638adc
  if ((fa>=fb)) goto L_00638adc;
  // 0x638a9f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x638aa0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638aa1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00638aa2:;
  // 0x638aa2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x638aa4: mov bl, byte ptr [eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638aa6: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x638aa8: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638aab: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x638ab1: add ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x638ab4: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x638ab7: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x638ab9: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x638abb: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x638abc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x638abd: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x638abe: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x638abf: movzx esi, byte ptr [eax + 1]
  esi=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x638ac3: mov dword ptr [ebp + 0x10], esi
  W32((uint32_t)(ebp+0x10u),esi);
  // 0x638ac6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638ac7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638ac8: cmp eax, dword ptr [ebp + 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638acb: fild dword ptr [ebp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638ace: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x638ad4: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x638ad7: jb 0x638aa2
  if ((fa<fb)) goto L_00638aa2;
  // 0x638ad9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x638ada: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x638adb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00638adc:;
  // 0x638adc: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638ae0: je 0x638af3
  if ((fa==fb)) goto L_00638af3;
  // 0x638ae2: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638ae8: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638aeb: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638aed: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638aee: call 0x636430
  esp-=4; W32(esp,0x638af3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00638af3:;
  // 0x638af3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x638af4: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00638af7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638af7: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x638afd: imul eax, dword ptr [esp + 4]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x4u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638b02: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x638b08: imul edx, dword ptr [esp + 8]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x638b0d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638b0f: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638b12: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638b18: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638b1a: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638b1c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x638b1d: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x638b21: jae 0x638b40
  if ((fa>=fb)) goto L_00638b40;
  // 0x638b23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638b24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00638b25:;
  // 0x638b25: movzx esi, byte ptr [eax]
  esi=(uint32_t)(R8((uint32_t)(eax)));
  // 0x638b28: add esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x638b2b: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x638b2e: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x638b30: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x638b32: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x638b33: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x638b34: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x638b35: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638b36: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x638b39: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638b3b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x638b3c: jb 0x638b25
  if (cf) goto L_00638b25;
  // 0x638b3e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x638b3f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00638b40:;
  // 0x638b40: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638b44: je 0x638b57
  if ((fa==fb)) goto L_00638b57;
  // 0x638b46: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638b4c: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638b4f: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x638b51: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x638b52: call 0x636430
  esp-=4; W32(esp,0x638b57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00638b57:;
  // 0x638b57: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x638b58: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00638b5b(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638b5b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638b5c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638b5e: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x638b64: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638b68: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x638b6e: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x638b72: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638b74: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638b77: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638b7a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638b7b: mov esi, dword ptr [ecx + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638b81: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x638b83: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638b85: jae 0x638bad
  if ((fa>=fb)) goto L_00638bad;
  // 0x638b87: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00638b88:;
  // 0x638b88: movzx edi, byte ptr [eax]
  edi=(uint32_t)(R8((uint32_t)(eax)));
  // 0x638b8b: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638b8e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638b8f: fild dword ptr [ebp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638b92: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x638b98: fst dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1));
  // 0x638b9b: fst dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1));
  // 0x638b9e: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x638ba0: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638ba3: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638ba5: fld1 
  y1=(1.0);
  // 0x638ba7: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x638baa: jb 0x638b88
  if ((fa<fb)) goto L_00638b88;
  // 0x638bac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00638bad:;
  // 0x638bad: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638bb1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x638bb2: je 0x638bc5
  if ((fa==fb)) goto L_00638bc5;
  // 0x638bb4: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638bba: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638bbd: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638bbf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638bc0: call 0x636430
  esp-=4; W32(esp,0x638bc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00638bc5:;
  // 0x638bc5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x638bc6: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00638bc9(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638bc9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638bca: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638bcc: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638bcf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638bd0: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x638bd2: mov eax, dword ptr [esi + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x638bd8: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638bdc: mov ecx, dword ptr [esi + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1054u)));
  // 0x638be2: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x638be6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638be8: add eax, dword ptr [esi + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638beb: mov ecx, dword ptr [esi + 0x1058]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x638bf1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x638bf2: lea edi, [eax + ecx*2]
  edi=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x638bf5: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638bf7: jae 0x638c33
  if ((fa>=fb)) goto L_00638c33;
  // 0x638bf9: fld dword ptr [0x68ee90]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee90u))));
L_00638bff:;
  // 0x638bff: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638c01: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638c03: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638c09: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638c0c: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638c0f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638c10: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638c11: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638c13: fst dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y2));
  // 0x638c16: fst dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y2));
  // 0x638c19: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x638c1b: movzx ecx, byte ptr [eax - 1]
  ecx=(uint32_t)(R8((uint32_t)(eax+0xffffffffu)));
  // 0x638c1f: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638c22: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638c25: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638c27: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638c2a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638c2c: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x638c2f: jb 0x638bff
  if ((fa<fb)) goto L_00638bff;
  // 0x638c31: fstp st(0)
  y1=y1; (void)0;
L_00638c33:;
  // 0x638c33: cmp dword ptr [esi + 0x10], 0
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638c37: je 0x638c4c
  if ((fa==fb)) goto L_00638c4c;
  // 0x638c39: mov eax, dword ptr [esi + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x638c3f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638c42: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638c44: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638c45: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x638c47: call 0x636430
  esp-=4; W32(esp,0x638c4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00638c4c:;
  // 0x638c4c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x638c4d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x638c4e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x638c4f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00638c52(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638c52: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638c53: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638c55: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638c58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638c59: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x638c5b: mov eax, dword ptr [esi + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x638c61: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638c65: mov ecx, dword ptr [esi + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1054u)));
  // 0x638c6b: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x638c6f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638c71: add eax, dword ptr [esi + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638c74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x638c75: mov edi, dword ptr [esi + 0x1058]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x638c7b: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x638c7d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638c7f: jae 0x638cbc
  if ((fa>=fb)) goto L_00638cbc;
  // 0x638c81: fld dword ptr [0x68f060]
  y1=((double)rt_f32(R32((uint32_t)(0x68f060u))));
L_00638c87:;
  // 0x638c87: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638c89: and cl, 0xf
  { uint32_t r=(ecx&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x638c8c: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x638c8f: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638c92: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638c95: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638c97: fst dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y2));
  // 0x638c9a: fst dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y2));
  // 0x638c9d: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x638c9f: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638ca1: shr cl, 4
  { uint32_t n=0x4u, a=(ecx&0xffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x638ca4: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x638ca7: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638caa: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638cab: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638cae: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638cb0: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638cb3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638cb5: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x638cb8: jb 0x638c87
  if ((fa<fb)) goto L_00638c87;
  // 0x638cba: fstp st(0)
  y1=y1; (void)0;
L_00638cbc:;
  // 0x638cbc: cmp dword ptr [esi + 0x10], 0
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638cc0: je 0x638cd5
  if ((fa==fb)) goto L_00638cd5;
  // 0x638cc2: mov eax, dword ptr [esi + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x638cc8: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638ccb: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638ccd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638cce: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x638cd0: call 0x636430
  esp-=4; W32(esp,0x638cd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00638cd5:;
  // 0x638cd5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x638cd6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x638cd7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x638cd8: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00638cdb(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638cdb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638cdc: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638cde: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x638ce4: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638ce8: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x638cee: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x638cf2: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638cf4: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638cf7: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638cfd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638cfe: lea esi, [eax + edx*2]
  esi=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x638d01: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638d03: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638d06: jae 0x638d41
  if ((fa>=fb)) goto L_00638d41;
  // 0x638d08: fld dword ptr [0x68eff8]
  y1=((double)rt_f32(R32((uint32_t)(0x68eff8u))));
  // 0x638d0e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00638d0f:;
  // 0x638d0f: movsx edi, byte ptr [eax]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x638d12: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638d15: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638d16: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638d17: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638d1a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638d1c: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x638d1e: movsx edi, byte ptr [eax - 1]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0xffffffffu)));
  // 0x638d22: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638d25: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638d28: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638d2a: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638d2d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638d2f: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x638d32: fldz 
  y2=(0.0);
  // 0x638d34: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x638d37: fld1 
  y2=(1.0);
  // 0x638d39: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x638d3c: jb 0x638d0f
  if ((fa<fb)) goto L_00638d0f;
  // 0x638d3e: fstp st(0)
  y1=y1; (void)0;
  // 0x638d40: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00638d41:;
  // 0x638d41: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638d45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x638d46: je 0x638d59
  if ((fa==fb)) goto L_00638d59;
  // 0x638d48: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638d4e: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638d51: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638d53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638d54: call 0x636430
  esp-=4; W32(esp,0x638d59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00638d59:;
  // 0x638d59: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x638d5a: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00638d5d(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638d5d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638d5e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638d60: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638d63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638d64: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x638d66: mov eax, dword ptr [esi + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x638d6c: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638d70: mov ecx, dword ptr [esi + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1054u)));
  // 0x638d76: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x638d7a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638d7c: add eax, dword ptr [esi + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638d7f: mov ecx, dword ptr [esi + 0x1058]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x638d85: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x638d86: lea edi, [eax + ecx*2]
  edi=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x638d89: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638d8b: jae 0x638def
  if ((fa>=fb)) goto L_00638def;
  // 0x638d8d: fld dword ptr [0x68e6e0]
  y1=((double)rt_f32(R32((uint32_t)(0x68e6e0u))));
  // 0x638d93: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00638d94:;
  // 0x638d94: mov bl, byte ptr [eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638d96: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638d98: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x638d9b: shl bl, 3
  { uint32_t n=0x3u, a=(ebx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x638d9e: sar bl, 3
  { uint32_t n=0x3u, a=(ebx&0xffu), r; { r=(uint32_t)((int32_t)(int8_t)a>>n)&0xffu; cf=(uint32_t)((int32_t)(int8_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x638da1: movsx ebx, bl
  ebx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x638da4: mov dword ptr [ebp + 0x10], ebx
  W32((uint32_t)(ebp+0x10u),ebx);
  // 0x638da7: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x638daa: shl cl, 3
  { uint32_t n=0x3u, a=(ecx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x638dad: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638db0: sar cl, 3
  { uint32_t n=0x3u, a=(ecx&0xffu), r; { r=(uint32_t)((int32_t)(int8_t)a>>n)&0xffu; cf=(uint32_t)((int32_t)(int8_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x638db3: movsx ecx, cl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x638db6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638db8: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638dbb: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x638dbd: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638dc0: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638dc3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638dc5: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x638dc8: fldz 
  y2=(0.0);
  // 0x638dca: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x638dcd: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x638dd0: shr cx, 0xa
  { uint32_t n=0xau, a=(ecx&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x638dd4: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x638dd7: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638dda: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638ddb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638ddc: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638dde: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638de1: fmul dword ptr [0x69e930]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e930u))); y2=y2*v; }
  // 0x638de7: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x638dea: jb 0x638d94
  if ((fa<fb)) goto L_00638d94;
  // 0x638dec: fstp st(0)
  y1=y1; (void)0;
  // 0x638dee: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00638def:;
  // 0x638def: cmp dword ptr [esi + 0x10], 0
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638df3: je 0x638e08
  if ((fa==fb)) goto L_00638e08;
  // 0x638df5: mov eax, dword ptr [esi + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x638dfb: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638dfe: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638e00: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638e01: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x638e03: call 0x636430
  esp-=4; W32(esp,0x638e08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00638e08:;
  // 0x638e08: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x638e09: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x638e0a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x638e0b: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00638e0e(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638e0e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638e0f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638e11: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x638e17: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638e1b: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x638e21: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x638e25: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638e27: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638e2a: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638e30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638e31: lea esi, [eax + edx*4]
  esi=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x638e34: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638e36: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638e39: jae 0x638e83
  if ((fa>=fb)) goto L_00638e83;
  // 0x638e3b: fld dword ptr [0x68eff8]
  y1=((double)rt_f32(R32((uint32_t)(0x68eff8u))));
  // 0x638e41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00638e42:;
  // 0x638e42: movsx edi, byte ptr [eax]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x638e45: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638e48: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638e4b: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638e4e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638e50: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x638e52: movsx edi, byte ptr [eax - 3]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0xfffffffdu)));
  // 0x638e56: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638e59: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638e5c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638e5e: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638e61: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638e63: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x638e66: fldz 
  y2=(0.0);
  // 0x638e68: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x638e6b: movzx edi, byte ptr [eax - 2]
  edi=(uint32_t)(R8((uint32_t)(eax+0xfffffffeu)));
  // 0x638e6f: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638e72: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638e75: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y2=y2*v; }
  // 0x638e7b: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x638e7e: jb 0x638e42
  if ((fa<fb)) goto L_00638e42;
  // 0x638e80: fstp st(0)
  y1=y1; (void)0;
  // 0x638e82: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00638e83:;
  // 0x638e83: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638e87: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x638e88: je 0x638e9b
  if ((fa==fb)) goto L_00638e9b;
  // 0x638e8a: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638e90: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638e93: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638e95: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638e96: call 0x636430
  esp-=4; W32(esp,0x638e9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00638e9b:;
  // 0x638e9b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x638e9c: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00638e9f(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638e9f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638ea0: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638ea2: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x638ea8: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638eac: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x638eb2: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x638eb6: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638eb8: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638ebb: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638ec1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638ec2: lea esi, [eax + edx*4]
  esi=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x638ec5: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638ec7: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638eca: jae 0x638f1a
  if ((fa>=fb)) goto L_00638f1a;
  // 0x638ecc: fld dword ptr [0x68eff8]
  y1=((double)rt_f32(R32((uint32_t)(0x68eff8u))));
  // 0x638ed2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00638ed3:;
  // 0x638ed3: movsx edi, byte ptr [eax]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x638ed6: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638ed9: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638edc: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638edf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638ee1: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x638ee3: movsx edi, byte ptr [eax - 3]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0xfffffffdu)));
  // 0x638ee7: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638eea: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638eed: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638eef: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638ef2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638ef4: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x638ef7: movsx edi, byte ptr [eax - 2]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0xfffffffeu)));
  // 0x638efb: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638efe: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638f01: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638f03: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x638f06: movsx edi, byte ptr [eax - 1]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0xffffffffu)));
  // 0x638f0a: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638f0d: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638f10: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638f12: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x638f15: jb 0x638ed3
  if ((fa<fb)) goto L_00638ed3;
  // 0x638f17: fstp st(0)
  y1=y1; (void)0;
  // 0x638f19: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00638f1a:;
  // 0x638f1a: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638f1e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x638f1f: je 0x638f32
  if ((fa==fb)) goto L_00638f32;
  // 0x638f21: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638f27: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638f2a: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638f2c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638f2d: call 0x636430
  esp-=4; W32(esp,0x638f32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00638f32:;
  // 0x638f32: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x638f33: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00638f36(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638f36: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638f37: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638f39: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x638f3f: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638f43: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x638f49: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x638f4d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638f4f: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638f52: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638f58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638f59: lea esi, [eax + edx*4]
  esi=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x638f5c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638f5e: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638f61: jae 0x638f9d
  if ((fa>=fb)) goto L_00638f9d;
  // 0x638f63: fld dword ptr [0x68e8a0]
  y1=((double)rt_f32(R32((uint32_t)(0x68e8a0u))));
  // 0x638f69: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00638f6a:;
  // 0x638f6a: movsx edi, word ptr [eax]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x638f6d: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638f70: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638f73: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638f76: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638f78: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x638f7a: movsx edi, word ptr [eax - 2]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffeu)));
  // 0x638f7e: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638f81: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638f84: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638f86: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638f89: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638f8b: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x638f8e: fldz 
  y2=(0.0);
  // 0x638f90: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x638f93: fld1 
  y2=(1.0);
  // 0x638f95: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x638f98: jb 0x638f6a
  if ((fa<fb)) goto L_00638f6a;
  // 0x638f9a: fstp st(0)
  y1=y1; (void)0;
  // 0x638f9c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00638f9d:;
  // 0x638f9d: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638fa1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x638fa2: je 0x638fb5
  if ((fa==fb)) goto L_00638fb5;
  // 0x638fa4: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638faa: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638fad: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638faf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638fb0: call 0x636430
  esp-=4; W32(esp,0x638fb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00638fb5:;
  // 0x638fb5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x638fb6: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00638fb9(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638fb9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638fba: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638fbc: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x638fc2: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638fc6: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x638fcc: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x638fd0: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638fd2: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638fd5: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638fdb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x638fdc: lea ebx, [eax + edx*4]
  ebx=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x638fdf: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638fe1: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638fe4: jae 0x639057
  if ((fa>=fb)) goto L_00639057;
  // 0x638fe6: fld dword ptr [0x6972f0]
  y1=((double)rt_f32(R32((uint32_t)(0x6972f0u))));
  // 0x638fec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638fed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00638fee:;
  // 0x638fee: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x638ff0: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x638ff2: shr esi, 0x15
  { uint32_t n=0x15u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x638ff5: shl si, 5
  { uint32_t n=0x5u, a=(esi&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x638ff9: sar si, 5
  { uint32_t n=0x5u, a=(esi&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x638ffd: shr edi, 0xa
  { uint32_t n=0xau, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x639000: shl di, 5
  { uint32_t n=0x5u, a=(edi&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x639004: sar di, 5
  { uint32_t n=0x5u, a=(edi&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x639008: mov dword ptr [ebp + 8], esi
  W32((uint32_t)(ebp+0x8u),esi);
  // 0x63900b: mov si, word ptr [eax]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x63900e: shl si, 6
  { uint32_t n=0x6u, a=(esi&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x639012: sar si, 6
  { uint32_t n=0x6u, a=(esi&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x639016: movsx esi, si
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x639019: mov dword ptr [ebp + 0x10], esi
  W32((uint32_t)(ebp+0x10u),esi);
  // 0x63901c: movsx esi, di
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x63901f: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x639022: mov dword ptr [ebp + 0x10], esi
  W32((uint32_t)(ebp+0x10u),esi);
  // 0x639025: movsx esi, word ptr [ebp + 8]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x8u)));
  // 0x639029: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y2=y2*v; }
  // 0x63902f: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x639032: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x639034: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x639037: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639039: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63903c: mov dword ptr [ebp + 0x10], esi
  W32((uint32_t)(ebp+0x10u),esi);
  // 0x63903f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x639041: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x639044: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x639047: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x639049: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x63904c: fld1 
  y2=(1.0);
  // 0x63904e: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x639051: jb 0x638fee
  if ((fa<fb)) goto L_00638fee;
  // 0x639053: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x639054: fstp st(0)
  y1=y1; (void)0;
  // 0x639056: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00639057:;
  // 0x639057: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63905b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63905c: je 0x63906f
  if ((fa==fb)) goto L_0063906f;
  // 0x63905e: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x639064: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x639067: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x639069: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63906a: call 0x636430
  esp-=4; W32(esp,0x63906fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0063906f:;
  // 0x63906f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x639070: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00639073(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639073: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x639074: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x639076: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x63907c: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x639080: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x639086: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x63908a: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63908c: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63908f: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x639095: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x639096: lea ebx, [eax + edx*4]
  ebx=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x639099: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63909b: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63909e: jae 0x63912a
  if ((fa>=fb)) goto L_0063912a;
  // 0x6390a4: fld dword ptr [0x68e6d4]
  y1=((double)rt_f32(R32((uint32_t)(0x68e6d4u))));
  // 0x6390aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6390ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_006390ac:;
  // 0x6390ac: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6390ae: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x6390b0: shr esi, 0x14
  { uint32_t n=0x14u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6390b3: shl si, 6
  { uint32_t n=0x6u, a=(esi&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x6390b7: sar si, 6
  { uint32_t n=0x6u, a=(esi&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x6390bb: shr edi, 0xa
  { uint32_t n=0xau, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6390be: shl di, 6
  { uint32_t n=0x6u, a=(edi&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x6390c2: sar di, 6
  { uint32_t n=0x6u, a=(edi&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x6390c6: mov dword ptr [ebp + 8], esi
  W32((uint32_t)(ebp+0x8u),esi);
  // 0x6390c9: mov si, word ptr [eax]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x6390cc: shl si, 6
  { uint32_t n=0x6u, a=(esi&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x6390d0: sar si, 6
  { uint32_t n=0x6u, a=(esi&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x6390d4: movsx esi, si
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x6390d7: mov dword ptr [ebp + 0x10], esi
  W32((uint32_t)(ebp+0x10u),esi);
  // 0x6390da: movsx esi, di
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x6390dd: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6390e0: mov dword ptr [ebp + 0x10], esi
  W32((uint32_t)(ebp+0x10u),esi);
  // 0x6390e3: movsx esi, word ptr [ebp + 8]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x8u)));
  // 0x6390e7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6390e9: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x6390eb: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6390ee: mov dword ptr [ebp + 0x10], esi
  W32((uint32_t)(ebp+0x10u),esi);
  // 0x6390f1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6390f3: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x6390f6: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6390f9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6390fb: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x6390fe: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x639100: shr esi, 0x1e
  { uint32_t n=0x1eu, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x639103: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x639105: mov dword ptr [ebp + 0x10], esi
  W32((uint32_t)(ebp+0x10u),esi);
  // 0x639108: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63910b: jge 0x639113
  if ((!((fr>>31)&1u))) goto L_00639113;
  // 0x63910d: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_00639113:;
  // 0x639113: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); y2=y2*v; }
  // 0x639119: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63911c: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63911f: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639121: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x639124: jb 0x6390ac
  if ((fa<fb)) goto L_006390ac;
  // 0x639126: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x639127: fstp st(0)
  y1=y1; (void)0;
  // 0x639129: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0063912a:;
  // 0x63912a: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63912e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63912f: je 0x639142
  if ((fa==fb)) goto L_00639142;
  // 0x639131: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x639137: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63913a: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63913c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63913d: call 0x636430
  esp-=4; W32(esp,0x639142u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00639142:;
  // 0x639142: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x639143: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00639146(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639146: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x639147: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x639149: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x63914f: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x639153: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x639159: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x63915d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63915f: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x639162: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x639168: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639169: lea esi, [eax + edx*2]
  esi=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x63916c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63916e: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x639171: jae 0x63919a
  if ((fa>=fb)) goto L_0063919a;
  // 0x639173: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00639174:;
  // 0x639174: movzx edi, word ptr [eax]
  edi=(uint32_t)(R16((uint32_t)(eax)));
  // 0x639177: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x63917a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63917b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63917c: fild dword ptr [ebp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63917f: fmul dword ptr [0x69e93c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e93cu))); y1=y1*v; }
  // 0x639185: fst dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1));
  // 0x639188: fst dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1));
  // 0x63918b: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x63918d: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x639190: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639192: fld1 
  y1=(1.0);
  // 0x639194: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x639197: jb 0x639174
  if ((fa<fb)) goto L_00639174;
  // 0x639199: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0063919a:;
  // 0x63919a: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63919e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63919f: je 0x6391b2
  if ((fa==fb)) goto L_006391b2;
  // 0x6391a1: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x6391a7: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6391aa: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6391ac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6391ad: call 0x636430
  esp-=4; W32(esp,0x6391b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_006391b2:;
  // 0x6391b2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6391b3: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006391b6(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6391b6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6391b7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6391b9: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6391bf: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6391c3: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6391c9: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6391cd: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6391cf: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6391d2: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x6391d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6391d9: lea esi, [eax + edx*2]
  esi=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x6391dc: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6391de: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6391e1: jae 0x63920a
  if ((fa>=fb)) goto L_0063920a;
  // 0x6391e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_006391e4:;
  // 0x6391e4: movzx edi, word ptr [eax]
  edi=(uint32_t)(R16((uint32_t)(eax)));
  // 0x6391e7: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x6391ea: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6391eb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6391ec: fild dword ptr [ebp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6391ef: fmul dword ptr [0x69e93c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e93cu))); y1=y1*v; }
  // 0x6391f5: fst dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1));
  // 0x6391f8: fst dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1));
  // 0x6391fb: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x6391fd: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x639200: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639202: fld1 
  y1=(1.0);
  // 0x639204: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x639207: jb 0x6391e4
  if ((fa<fb)) goto L_006391e4;
  // 0x639209: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0063920a:;
  // 0x63920a: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63920e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63920f: je 0x639222
  if ((fa==fb)) goto L_00639222;
  // 0x639211: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x639217: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63921a: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63921c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63921d: call 0x636430
  esp-=4; W32(esp,0x639222u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00639222:;
  // 0x639222: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x639223: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00639226(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639226: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x639227: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x639229: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x63922f: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x639233: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x639239: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x63923d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63923f: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x639242: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x639248: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639249: lea esi, [eax + edx*4]
  esi=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x63924c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63924e: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x639251: jae 0x639298
  if ((fa>=fb)) goto L_00639298;
  // 0x639253: fld dword ptr [0x69e93c]
  y1=((double)rt_f32(R32((uint32_t)(0x69e93cu))));
  // 0x639259: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0063925a:;
  // 0x63925a: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63925c: and edi, 0xffff
  { uint32_t r=edi&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x639262: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x639264: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x639267: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63926a: jge 0x639272
  if ((!((fr>>31)&1u))) goto L_00639272;
  // 0x63926c: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_00639272:;
  // 0x639272: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x639274: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x639277: fst dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y2));
  // 0x63927a: fst dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y2));
  // 0x63927d: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x63927f: movzx edi, word ptr [eax - 2]
  edi=(uint32_t)(R16((uint32_t)(eax+0xfffffffeu)));
  // 0x639283: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x639286: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x639289: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63928b: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63928e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x639290: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x639293: jb 0x63925a
  if ((fa<fb)) goto L_0063925a;
  // 0x639295: fstp st(0)
  y1=y1; (void)0;
  // 0x639297: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00639298:;
  // 0x639298: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63929c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63929d: je 0x6392b0
  if ((fa==fb)) goto L_006392b0;
  // 0x63929f: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x6392a5: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6392a8: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6392aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6392ab: call 0x636430
  esp-=4; W32(esp,0x6392b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_006392b0:;
  // 0x6392b0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6392b1: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006392b4(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6392b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6392b5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6392b7: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6392bd: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6392c1: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6392c7: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6392cb: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6392cd: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6392d0: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6392d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6392d4: mov esi, dword ptr [ecx + 0x1064]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x1064u)));
  // 0x6392da: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6392dc: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6392de: jae 0x639324
  if ((fa>=fb)) goto L_00639324;
  // 0x6392e0: fld dword ptr [0x69e93c]
  y1=((double)rt_f32(R32((uint32_t)(0x69e93cu))));
  // 0x6392e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_006392e7:;
  // 0x6392e7: movzx edi, word ptr [eax + 4]
  edi=(uint32_t)(R16((uint32_t)(eax+0x4u)));
  // 0x6392eb: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x6392ee: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6392f1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6392f3: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x6392f5: movzx edi, word ptr [eax + 2]
  edi=(uint32_t)(R16((uint32_t)(eax+0x2u)));
  // 0x6392f9: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x6392fc: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6392ff: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x639302: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x639304: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x639307: movzx edi, word ptr [eax]
  edi=(uint32_t)(R16((uint32_t)(eax)));
  // 0x63930a: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x63930d: add eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x639310: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639312: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x639315: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x639317: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x63931a: fld1 
  y2=(1.0);
  // 0x63931c: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x63931f: jb 0x6392e7
  if ((fa<fb)) goto L_006392e7;
  // 0x639321: fstp st(0)
  y1=y1; (void)0;
  // 0x639323: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00639324:;
  // 0x639324: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639328: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639329: je 0x63933c
  if ((fa==fb)) goto L_0063933c;
  // 0x63932b: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x639331: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x639334: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x639336: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x639337: call 0x636430
  esp-=4; W32(esp,0x63933cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0063933c:;
  // 0x63933c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63933d: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00639340(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639340: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x639341: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x639343: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x639344: mov eax, dword ptr [ecx + 0x1054]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x63934a: imul eax, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63934e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63934f: mov esi, dword ptr [ecx + 0x1050]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x639355: imul esi, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x639359: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63935b: add esi, dword ptr [ecx + 0x18]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63935e: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x639364: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x639367: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639369: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63936a: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63936d: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x639370: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x639373: jae 0x639403
  if ((fa>=fb)) goto L_00639403;
  // 0x639379: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63937a: mov ebx, 0xffff
  ebx=(uint32_t)(0xffffu);
L_0063937f:;
  // 0x63937f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x639381: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x639384: mov cl, 0x20
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x20u)&0xffu);
  // 0x639386: call 0x663980
  esp-=4; W32(esp,0x63938bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63938b: fld dword ptr [0x69e93c]
  y1=((double)rt_f32(R32((uint32_t)(0x69e93cu))));
  // 0x639391: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x639393: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x639395: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x639398: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63939b: jge 0x6393a3
  if ((!((fr>>31)&1u))) goto L_006393a3;
  // 0x63939d: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_006393a3:;
  // 0x6393a3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6393a5: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x6393a7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6393a9: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6393ac: shrd eax, ecx, 0x10
  { uint32_t n=(0x10u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6393b0: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6393b2: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6393b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6393b7: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x6393ba: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6393bd: jge 0x6393c5
  if ((!((fr>>31)&1u))) goto L_006393c5;
  // 0x6393bf: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_006393c5:;
  // 0x6393c5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6393c7: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x6393ca: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6393cc: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6393ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6393d0: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x6393d3: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6393d6: jge 0x6393de
  if ((!((fr>>31)&1u))) goto L_006393de;
  // 0x6393d8: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_006393de:;
  // 0x6393de: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6393e0: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6393e3: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6393e6: cmp esi, dword ptr [ebp + 8]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6393e9: fstp dword ptr [edi - 8]
  W32((uint32_t)(edi+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x6393ec: movzx eax, word ptr [esi - 2]
  eax=(uint32_t)(R16((uint32_t)(esi+0xfffffffeu)));
  // 0x6393f0: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x6393f3: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6393f6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6393f8: fstp dword ptr [edi - 4]
  W32((uint32_t)(edi+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x6393fb: fstp st(0)
  y1=y1; (void)0;
  // 0x6393fd: jb 0x63937f
  if ((fa<fb)) goto L_0063937f;
  // 0x6393ff: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x639402: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00639403:;
  // 0x639403: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639407: je 0x63941a
  if ((fa==fb)) goto L_0063941a;
  // 0x639409: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x63940f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x639412: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x639414: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x639415: call 0x636430
  esp-=4; W32(esp,0x63941au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0063941a:;
  // 0x63941a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63941b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63941c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63941d: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00639420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639420: mov eax, 0x689787
  eax=(uint32_t)(0x689787u);
  // 0x639425: call 0x665c30
  esp-=4; W32(esp,0x63942au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63942a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63942b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63942c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63942d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63942e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63942f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639431: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x639433: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x639434: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x639437: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639439: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x63943c: call 0x636081
  esp-=4; W32(esp,0x639441u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639441: mov ecx, dword ptr [esi + 0x1030]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1030u)));
  // 0x639447: mov eax, dword ptr [esi + 0x1038]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1038u)));
  // 0x63944d: and ecx, 0xfffffffe
  { uint32_t r=ecx&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x639450: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x639451: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x639454: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x639456: sub ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x639458: mov dword ptr [esi + 0x1078], eax
  W32((uint32_t)(esi+0x1078u),eax);
  // 0x63945e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x639460: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x639463: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x639464: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x639467: mov dword ptr [esi], 0x69e940
  W32((uint32_t)(esi),0x69e940u);
  // 0x63946d: mov dword ptr [esi + 0x1070], ecx
  W32((uint32_t)(esi+0x1070u),ecx);
  // 0x639473: mov dword ptr [esi + 0x1074], edi
  W32((uint32_t)(esi+0x1074u),edi);
  // 0x639479: mov dword ptr [esi + 0x1080], edi
  W32((uint32_t)(esi+0x1080u),edi);
  // 0x63947f: mov dword ptr [esi + 0x107c], edi
  W32((uint32_t)(esi+0x107cu),edi);
  // 0x639485: mov dword ptr [esi + 0x1084], edi
  W32((uint32_t)(esi+0x1084u),edi);
  // 0x63948b: mov dword ptr [esi + 0x1088], ebx
  W32((uint32_t)(esi+0x1088u),ebx);
  // 0x639491: mov dword ptr [esi + 0x108c], edi
  W32((uint32_t)(esi+0x108cu),edi);
  // 0x639497: mov dword ptr [esi + 0x1090], 1
  W32((uint32_t)(esi+0x1090u),0x1u);
  // 0x6394a1: call 0x662062
  esp-=4; W32(esp,0x6394a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6394a6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6394a7: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x6394aa: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6394ac: mov byte ptr [ebp - 4], 1
  W8((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x6394b0: je 0x6394c5
  if ((fa==fb)) goto L_006394c5;
  // 0x6394b2: push 0x626c04
  { uint32_t v=0x626c04u; esp-=4; W32(esp,v); }
  // 0x6394b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6394b8: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6394ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6394bb: call 0x4142c0
  esp-=4; W32(esp,0x6394c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6394c0: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6394c3: jmp 0x6394c7
  goto L_006394c7;
L_006394c5:;
  // 0x6394c5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006394c7:;
  // 0x6394c7: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6394c9: mov dword ptr [esi + 0x106c], eax
  W32((uint32_t)(esi+0x106cu),eax);
  // 0x6394cf: jne 0x6394d7
  if ((fa!=fb)) goto L_006394d7;
  // 0x6394d1: mov dword ptr [esi + 0x1090], edi
  W32((uint32_t)(esi+0x1090u),edi);
L_006394d7:;
  // 0x6394d7: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6394da: cmp dword ptr [eax + 4], 0x59565955
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=0x59565955u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6394e1: jne 0x6394f5
  if ((fa!=fb)) goto L_006394f5;
  // 0x6394e3: mov dword ptr [esi + 0x1094], 8
  W32((uint32_t)(esi+0x1094u),0x8u);
  // 0x6394ed: mov dword ptr [esi + 0x1098], edi
  W32((uint32_t)(esi+0x1098u),edi);
  // 0x6394f3: jmp 0x639505
  goto L_00639505;
L_006394f5:;
  // 0x6394f5: mov dword ptr [esi + 0x1094], edi
  W32((uint32_t)(esi+0x1094u),edi);
  // 0x6394fb: mov dword ptr [esi + 0x1098], 8
  W32((uint32_t)(esi+0x1098u),0x8u);
L_00639505:;
  // 0x639505: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x639508: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x639509: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63950b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63950c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63950d: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x639514: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x639515: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639518(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639518: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639519: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63951b: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x63951d: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639521: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639523: call 0x636081
  esp-=4; W32(esp,0x639528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639528: mov dword ptr [esi], 0x69e950
  W32((uint32_t)(esi),0x69e950u);
  // 0x63952e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639530: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639531: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639534(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639534: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x639535: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x639537: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63953a: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x63953d: cmp dword ptr [ecx + 0x108c], 0
  { uint32_t a=R32((uint32_t)(ecx+0x108cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639544: je 0x63971c
  if ((fa==fb)) goto L_0063971c;
  // 0x63954a: cmp dword ptr [ecx + 0x1090], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1090u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639551: je 0x63971c
  if ((fa==fb)) goto L_0063971c;
  // 0x639557: mov eax, dword ptr [ecx + 0x1080]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1080u)));
  // 0x63955d: imul eax, dword ptr [ecx + 0x1054]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ecx+0x1054u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x639564: mov edx, dword ptr [ecx + 0x1070]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1070u)));
  // 0x63956a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63956b: mov esi, dword ptr [ecx + 0x1074]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x1074u)));
  // 0x639571: imul esi, dword ptr [ecx + 0x1050]
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)R32((uint32_t)(ecx+0x1050u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x639578: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63957a: lea eax, [eax + edx*2]
  eax=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x63957d: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x639580: cmp edx, dword ptr [ecx + 0x1078]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x1078u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639586: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x639589: mov eax, dword ptr [ecx + 0x106c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x106cu)));
  // 0x63958f: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x639592: jae 0x639714
  if ((fa>=fb)) goto L_00639714;
  // 0x639598: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x639599: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0063959a:;
  // 0x63959a: fld dword ptr [eax + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x63959d: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x6395a2: fmul dword ptr [0x69e978]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e978u))); y1=y1*v; }
  // 0x6395a8: fld dword ptr [eax + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x6395ab: fmul dword ptr [0x69e974]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e974u))); y2=y2*v; }
  // 0x6395b1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x6395b3: fld dword ptr [eax + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x6395b6: fmul dword ptr [0x69e970]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e970u))); y2=y2*v; }
  // 0x6395bc: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x6395be: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x6395c1: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6395c4: fmul dword ptr [0x697bdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bdcu))); y1=y1*v; }
  // 0x6395ca: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6395cd: fmul dword ptr [0x69e96c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e96cu))); y2=y2*v; }
  // 0x6395d3: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x6395d5: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6395d7: fmul dword ptr [0x69e968]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e968u))); y2=y2*v; }
  // 0x6395dd: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x6395df: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x6395e2: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6395e4: fmul dword ptr [0x697bdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bdcu))); y1=y1*v; }
  // 0x6395ea: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6395ed: fmul dword ptr [0x69e964]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e964u))); y2=y2*v; }
  // 0x6395f3: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6395f6: fmul dword ptr [0x69e960]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e960u))); y3=y3*v; }
  // 0x6395fc: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x6395fe: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x639600: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x639603: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x639605: fmul dword ptr [0x69e978]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e978u))); y1=y1*v; }
  // 0x63960b: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x63960e: fmul dword ptr [0x69e970]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e970u))); y2=y2*v; }
  // 0x639614: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x639616: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x639619: fmul dword ptr [0x69e974]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e974u))); y2=y2*v; }
  // 0x63961f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x639621: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x639627: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x63962a: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x63962d: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x639630: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x639633: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x639636: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x63963c: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63963f: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x639642: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x639645: fistp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x639648: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x63964b: mov esi, dword ptr [ebp - 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x63964e: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x639654: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x639657: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x63965a: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x63965d: fistp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x639660: fld dword ptr [ebp - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x639663: mov ebx, dword ptr [ebp - 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x639666: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x63966c: add ebx, 0x80
  { uint32_t a=ebx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x639672: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x639675: fld dword ptr [ebp - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x639678: fistp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63967b: mov edi, dword ptr [ebp - 0x2c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x63967e: add edi, 0x80
  { uint32_t a=edi, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x639684: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x639686: jge 0x63968c
  if ((!((fr>>31)&1u))) goto L_0063968c;
  // 0x639688: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63968a: jmp 0x639692
  goto L_00639692;
L_0063968c:;
  // 0x63968c: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63968e: jle 0x639692
  if (((int32_t)fa<=(int32_t)fb)) goto L_00639692;
  // 0x639690: mov edx, ecx
  edx=(uint32_t)(ecx);
L_00639692:;
  // 0x639692: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x639694: jge 0x63969a
  if ((!((fr>>31)&1u))) goto L_0063969a;
  // 0x639696: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x639698: jmp 0x6396a0
  goto L_006396a0;
L_0063969a:;
  // 0x63969a: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63969c: jle 0x6396a0
  if (((int32_t)fa<=(int32_t)fb)) goto L_006396a0;
  // 0x63969e: mov esi, ecx
  esi=(uint32_t)(ecx);
L_006396a0:;
  // 0x6396a0: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6396a2: jge 0x6396a8
  if ((!((fr>>31)&1u))) goto L_006396a8;
  // 0x6396a4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6396a6: jmp 0x6396ae
  goto L_006396ae;
L_006396a8:;
  // 0x6396a8: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6396aa: jle 0x6396ae
  if (((int32_t)fa<=(int32_t)fb)) goto L_006396ae;
  // 0x6396ac: mov ebx, ecx
  ebx=(uint32_t)(ecx);
L_006396ae:;
  // 0x6396ae: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6396b0: jge 0x6396b6
  if ((!((fr>>31)&1u))) goto L_006396b6;
  // 0x6396b2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6396b4: jmp 0x6396bc
  goto L_006396bc;
L_006396b6:;
  // 0x6396b6: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6396b8: jle 0x6396bc
  if (((int32_t)fa<=(int32_t)fb)) goto L_006396bc;
  // 0x6396ba: mov edi, ecx
  edi=(uint32_t)(ecx);
L_006396bc:;
  // 0x6396bc: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6396bf: mov ecx, dword ptr [ecx + 0x1094]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x1094u)));
  // 0x6396c5: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6396c7: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6396ca: mov ecx, dword ptr [ecx + 0x1098]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x1098u)));
  // 0x6396d0: add dword ptr [ebp - 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x6396d4: shl ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6396d6: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6396d9: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6396db: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6396de: mov word ptr [ebx], dx
  W16((uint32_t)(ebx),(edx&0xffffu));
  // 0x6396e1: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6396e4: mov ecx, dword ptr [edx + 0x1094]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x1094u)));
  // 0x6396ea: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6396ec: mov ecx, dword ptr [edx + 0x1098]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x1098u)));
  // 0x6396f2: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6396f5: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6396f7: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6396fa: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x6396fd: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6396ff: mov word ptr [ebx - 2], si
  W16((uint32_t)(ebx+0xfffffffeu),(esi&0xffffu));
  // 0x639703: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x639706: cmp edx, dword ptr [ecx + 0x1078]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x1078u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63970c: jb 0x63959a
  if ((fa<fb)) goto L_0063959a;
  // 0x639712: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x639713: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00639714:;
  // 0x639714: and dword ptr [ecx + 0x108c], 0
  { uint32_t r=R32((uint32_t)(ecx+0x108cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x108cu),r); }
  // 0x63971b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0063971c:;
  // 0x63971c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63971e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63971f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00639720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639720: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639721: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639723: call 0x63973c
  esp-=4; W32(esp,0x639728u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063973c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639728: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63972d: je 0x639736
  if ((fr==0)) goto L_00639736;
  // 0x63972f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639730: call 0x66205d
  esp-=4; W32(esp,0x639735u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639735: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00639736:;
  // 0x639736: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639738: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639739: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639741(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639741: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639742: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639744: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x639746: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63974a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63974c: call 0x636081
  esp-=4; W32(esp,0x639751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639751: mov dword ptr [esi], 0x69e97c
  W32((uint32_t)(esi),0x69e97cu);
  // 0x639757: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639759: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63975a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063975d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63975d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63975e: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639760: call 0x639779
  esp-=4; W32(esp,0x639765u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639779(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639765: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63976a: je 0x639773
  if ((fr==0)) goto L_00639773;
  // 0x63976c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63976d: call 0x66205d
  esp-=4; W32(esp,0x639772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639772: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00639773:;
  // 0x639773: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639775: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639776: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063977e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63977e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63977f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639781: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x639783: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639787: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639789: call 0x636081
  esp-=4; W32(esp,0x63978eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63978e: mov dword ptr [esi], 0x69e98c
  W32((uint32_t)(esi),0x69e98cu);
  // 0x639794: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639796: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639797: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063979a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63979a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63979b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63979d: call 0x6397b6
  esp-=4; W32(esp,0x6397a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006397b6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6397a2: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6397a7: je 0x6397b0
  if ((fr==0)) goto L_006397b0;
  // 0x6397a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6397aa: call 0x66205d
  esp-=4; W32(esp,0x6397afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6397af: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006397b0:;
  // 0x6397b0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6397b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6397b3: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006397bb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6397bb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6397bc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6397be: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6397c0: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6397c4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6397c6: call 0x636081
  esp-=4; W32(esp,0x6397cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6397cb: mov dword ptr [esi], 0x69e99c
  W32((uint32_t)(esi),0x69e99cu);
  // 0x6397d1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6397d3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6397d4: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006397d7(CPU *c) {
  uint32_t ft0=c->ftop; double y8=0.0,y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6397d7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6397d8: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6397da: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6397dd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6397de: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6397e0: cmp dword ptr [esi + 0x1090], 0
  { uint32_t a=R32((uint32_t)(esi+0x1090u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6397e7: jne 0x6397f3
  if ((fa!=fb)) goto L_006397f3;
  // 0x6397e9: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x6397ee: jmp 0x639aa3
  goto L_00639aa3;
L_006397f3:;
  // 0x6397f3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6397f4: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6397f7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6397f8: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6397fb: cmp edi, dword ptr [esi + 0x1074]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0x1074u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639801: jb 0x63981f
  if ((fa<fb)) goto L_0063981f;
  // 0x639803: cmp edi, dword ptr [esi + 0x107c]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0x107cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639809: jae 0x63981f
  if ((fa>=fb)) goto L_0063981f;
  // 0x63980b: cmp ebx, dword ptr [esi + 0x1080]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x1080u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639811: jb 0x63981f
  if ((fa<fb)) goto L_0063981f;
  // 0x639813: cmp ebx, dword ptr [esi + 0x1084]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x1084u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639819: jb 0x639a9f
  if ((fa<fb)) goto L_00639a9f;
L_0063981f:;
  // 0x63981f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x639821: call 0x639534
  esp-=4; W32(esp,0x639826u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00639534(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x639826: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x639828: jl 0x639aa1
  if ((((fr>>31)&1u))) goto L_00639aa1;
  // 0x63982e: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639832: lea eax, [edi + 1]
  eax=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x639835: mov dword ptr [esi + 0x107c], eax
  W32((uint32_t)(esi+0x107cu),eax);
  // 0x63983b: lea eax, [ebx + 1]
  eax=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x63983e: mov dword ptr [esi + 0x1074], edi
  W32((uint32_t)(esi+0x1074u),edi);
  // 0x639844: mov dword ptr [esi + 0x1080], ebx
  W32((uint32_t)(esi+0x1080u),ebx);
  // 0x63984a: mov dword ptr [esi + 0x1084], eax
  W32((uint32_t)(esi+0x1084u),eax);
  // 0x639850: je 0x639a9f
  if ((fa==fb)) goto L_00639a9f;
  // 0x639856: mov ecx, dword ptr [esi + 0x1050]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x63985c: mov edx, dword ptr [esi + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1054u)));
  // 0x639862: imul ecx, edi
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x639865: mov eax, dword ptr [esi + 0x1070]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1070u)));
  // 0x63986b: imul edx, ebx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x63986e: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x639870: mov edx, dword ptr [esi + 0x106c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x106cu)));
  // 0x639876: lea ebx, [ecx + eax*2]
  ebx=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x639879: add ebx, dword ptr [esi + 0x18]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x63987c: cmp eax, dword ptr [esi + 0x1078]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x1078u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639882: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x639885: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x639888: jae 0x639a9f
  if ((fa>=fb)) goto L_00639a9f;
  // 0x63988e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x639894: mov edi, 0xff
  edi=(uint32_t)(0xffu);
  // 0x639899: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x63989f: fld dword ptr [0x68ecf4]
  y3=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
L_006398a5:;
  // 0x6398a5: mov cx, word ptr [esi + 0x1094]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x1094u)))&0xffffu);
  // 0x6398ac: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6398ae: mov ax, word ptr [ebx]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx)))&0xffffu);
  // 0x6398b1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6398b3: shr bx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x6398b6: mov cx, word ptr [esi + 0x1098]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x1098u)))&0xffffu);
  // 0x6398bd: shr ax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(eax&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x6398c0: mov cx, word ptr [esi + 0x1094]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x1094u)))&0xffffu);
  // 0x6398c7: and ebx, edi
  { uint32_t r=ebx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6398c9: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
  // 0x6398cc: fild dword ptr [ebp + 0xc]
  y4=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x6398cf: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6398d2: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6398d4: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x6398d7: fsub st(1)
  { double v=y3; y4=y4-v; }
  // 0x6398d9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6398db: mov ax, word ptr [ebx + 2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x2u)))&0xffffu);
  // 0x6398df: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x6398e2: fild dword ptr [ebp + 0xc]
  y4=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x6398e5: fsub dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y4=y4-v; }
  // 0x6398eb: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x6398ee: shr ax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(eax&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x6398f1: mov cx, word ptr [esi + 0x1098]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x1098u)))&0xffffu);
  // 0x6398f8: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x6398fb: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6398fd: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x639900: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x639903: fild dword ptr [ebp + 8]
  y4=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x639906: shr ax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(eax&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x639909: fsub st(1)
  { double v=y3; y4=y4-v; }
  // 0x63990b: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63990d: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x639910: fild dword ptr [ebp + 8]
  y5=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x639913: fsub dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y5=y5-v; }
  // 0x639919: fst dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y5));
  // 0x63991c: fmul dword ptr [0x69e9bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e9bcu))); y5=y5*v; }
  // 0x639922: fld dword ptr [ebp - 8]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x639925: fmul dword ptr [0x69e9b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e9b8u))); y6=y6*v; }
  // 0x63992b: fst dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y6));
  // 0x63992e: fadd st(1)
  { double v=y5; y6=y6+v; }
  // 0x639930: fst dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y6));
  // 0x639932: fld dword ptr [ebp - 4]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x639935: fmul dword ptr [0x69e9b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e9b4u))); y7=y7*v; }
  // 0x63993b: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y7)); (void)0;
  // 0x63993e: fld dword ptr [ebp + 0xc]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x639941: fmul dword ptr [0x69e9b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e9b0u))); y7=y7*v; }
  // 0x639947: fst dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y7));
  // 0x63994a: fld dword ptr [ebp + 8]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x63994d: fsub dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y8=y8-v; }
  // 0x639950: fsub st(1)
  { double v=y7; y8=y8-v; }
  // 0x639952: fst dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y8));
  // 0x639955: fstp st(1)
  y7=y8; (void)0;
  // 0x639957: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y7)); (void)0;
  // 0x63995a: fld dword ptr [ebp - 4]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x63995d: fmul dword ptr [0x69e9ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e9acu))); y7=y7*v; }
  // 0x639963: fst dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y7));
  // 0x639966: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y7=y7+v; }
  // 0x639969: fst dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y7));
  // 0x63996c: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y7)); (void)0;
  // 0x63996f: fld1 
  y7=(1.0);
  // 0x639971: fstp dword ptr [edx + 0xc]
  W32((uint32_t)(edx+0xcu), rt_u32f((float)y7)); (void)0;
  // 0x639974: fcom st(5)
  rt_fcom(c, y6, y1); 
  // 0x639976: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(6)))&0xffffu);
  // 0x639978: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63997b: jp 0x639983
  if (pf) goto L_00639983;
  // 0x63997d: fstp st(0)
  y6=y6; (void)0;
  // 0x63997f: fldz 
  y6=(0.0);
  // 0x639981: jmp 0x639990
  goto L_00639990;
L_00639983:;
  // 0x639983: fcom st(4)
  rt_fcom(c, y6, y2); 
  // 0x639985: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(6)))&0xffffu);
  // 0x639987: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63998a: jne 0x639990
  if ((fr!=0)) goto L_00639990;
  // 0x63998c: fstp st(0)
  y6=y6; (void)0;
  // 0x63998e: fld1 
  y6=(1.0);
L_00639990:;
  // 0x639990: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y6)); (void)0;
  // 0x639992: fld dword ptr [ebp + 0xc]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x639995: fcomp st(5)
  rt_fcom(c, y6, y1); (void)0;
  // 0x639997: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(5)))&0xffffu);
  // 0x639999: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63999c: jp 0x6399a2
  if (pf) goto L_006399a2;
  // 0x63999e: fldz 
  y6=(0.0);
  // 0x6399a0: jmp 0x6399b5
  goto L_006399b5;
L_006399a2:;
  // 0x6399a2: fld dword ptr [ebp + 0xc]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x6399a5: fcomp st(4)
  rt_fcom(c, y6, y2); (void)0;
  // 0x6399a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(5)))&0xffffu);
  // 0x6399a9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6399ac: jne 0x6399b2
  if ((fr!=0)) goto L_006399b2;
  // 0x6399ae: fld1 
  y6=(1.0);
  // 0x6399b0: jmp 0x6399b5
  goto L_006399b5;
L_006399b2:;
  // 0x6399b2: fld dword ptr [ebp + 0xc]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
L_006399b5:;
  // 0x6399b5: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y6)); (void)0;
  // 0x6399b8: fld dword ptr [ebp + 8]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x6399bb: fcomp st(5)
  rt_fcom(c, y6, y1); (void)0;
  // 0x6399bd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(5)))&0xffffu);
  // 0x6399bf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6399c2: jp 0x6399c8
  if (pf) goto L_006399c8;
  // 0x6399c4: fldz 
  y6=(0.0);
  // 0x6399c6: jmp 0x6399db
  goto L_006399db;
L_006399c8:;
  // 0x6399c8: fld dword ptr [ebp + 8]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x6399cb: fcomp st(4)
  rt_fcom(c, y6, y2); (void)0;
  // 0x6399cd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(5)))&0xffffu);
  // 0x6399cf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6399d2: jne 0x6399d8
  if ((fr!=0)) goto L_006399d8;
  // 0x6399d4: fld1 
  y6=(1.0);
  // 0x6399d6: jmp 0x6399db
  goto L_006399db;
L_006399d8:;
  // 0x6399d8: fld dword ptr [ebp + 8]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
L_006399db:;
  // 0x6399db: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y6)); (void)0;
  // 0x6399de: fld st(1)
  { double v=y4; y6=(v); }
  // 0x6399e0: fmul dword ptr [0x69e9b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e9b8u))); y6=y6*v; }
  // 0x6399e6: fst dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y6));
  // 0x6399e9: fadd st(1)
  { double v=y5; y6=y6+v; }
  // 0x6399eb: fstp st(2)
  y4=y6; (void)0;
  // 0x6399ed: fstp st(0)
  y5=y5; (void)0;
  // 0x6399ef: fst dword ptr [edx + 0x10]
  W32((uint32_t)(edx+0x10u), rt_u32f((float)y4));
  // 0x6399f2: fld dword ptr [ebp + 8]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x6399f5: fsub dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y5=y5-v; }
  // 0x6399f8: fsub dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y5=y5-v; }
  // 0x6399fb: fst dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y5));
  // 0x6399fe: fstp dword ptr [edx + 0x14]
  W32((uint32_t)(edx+0x14u), rt_u32f((float)y5)); (void)0;
  // 0x639a01: fld dword ptr [ebp + 8]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x639a04: fadd dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y5=y5+v; }
  // 0x639a07: fst dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y5));
  // 0x639a0a: fstp dword ptr [edx + 0x18]
  W32((uint32_t)(edx+0x18u), rt_u32f((float)y5)); (void)0;
  // 0x639a0d: fld1 
  y5=(1.0);
  // 0x639a0f: fstp dword ptr [edx + 0x1c]
  W32((uint32_t)(edx+0x1cu), rt_u32f((float)y5)); (void)0;
  // 0x639a12: fcom st(3)
  rt_fcom(c, y4, y1); 
  // 0x639a14: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(4)))&0xffffu);
  // 0x639a16: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639a19: jp 0x639a21
  if (pf) goto L_00639a21;
  // 0x639a1b: fstp st(0)
  y4=y4; (void)0;
  // 0x639a1d: fldz 
  y4=(0.0);
  // 0x639a1f: jmp 0x639a2e
  goto L_00639a2e;
L_00639a21:;
  // 0x639a21: fcom st(2)
  rt_fcom(c, y4, y2); 
  // 0x639a23: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(4)))&0xffffu);
  // 0x639a25: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639a28: jne 0x639a2e
  if ((fr!=0)) goto L_00639a2e;
  // 0x639a2a: fstp st(0)
  y4=y4; (void)0;
  // 0x639a2c: fld1 
  y4=(1.0);
L_00639a2e:;
  // 0x639a2e: fstp dword ptr [edx + 0x10]
  W32((uint32_t)(edx+0x10u), rt_u32f((float)y4)); (void)0;
  // 0x639a31: fld dword ptr [ebp + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x639a34: fcomp st(3)
  rt_fcom(c, y4, y1); (void)0;
  // 0x639a36: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x639a38: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639a3b: jp 0x639a41
  if (pf) goto L_00639a41;
  // 0x639a3d: fldz 
  y4=(0.0);
  // 0x639a3f: jmp 0x639a54
  goto L_00639a54;
L_00639a41:;
  // 0x639a41: fld dword ptr [ebp + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x639a44: fcomp st(2)
  rt_fcom(c, y4, y2); (void)0;
  // 0x639a46: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x639a48: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639a4b: jne 0x639a51
  if ((fr!=0)) goto L_00639a51;
  // 0x639a4d: fld1 
  y4=(1.0);
  // 0x639a4f: jmp 0x639a54
  goto L_00639a54;
L_00639a51:;
  // 0x639a51: fld dword ptr [ebp + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
L_00639a54:;
  // 0x639a54: fstp dword ptr [edx + 0x14]
  W32((uint32_t)(edx+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x639a57: fld dword ptr [ebp + 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x639a5a: fcomp st(3)
  rt_fcom(c, y4, y1); (void)0;
  // 0x639a5c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x639a5e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639a61: jp 0x639a67
  if (pf) goto L_00639a67;
  // 0x639a63: fldz 
  y4=(0.0);
  // 0x639a65: jmp 0x639a7a
  goto L_00639a7a;
L_00639a67:;
  // 0x639a67: fld dword ptr [ebp + 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x639a6a: fcomp st(2)
  rt_fcom(c, y4, y2); (void)0;
  // 0x639a6c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x639a6e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639a71: jne 0x639a77
  if ((fr!=0)) goto L_00639a77;
  // 0x639a73: fld1 
  y4=(1.0);
  // 0x639a75: jmp 0x639a7a
  goto L_00639a7a;
L_00639a77:;
  // 0x639a77: fld dword ptr [ebp + 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
L_00639a7a:;
  // 0x639a7a: add dword ptr [ebp + 0x10], 2
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x639a7e: fstp dword ptr [edx + 0x18]
  W32((uint32_t)(edx+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x639a81: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x639a84: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x639a87: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x639a8a: cmp eax, dword ptr [esi + 0x1078]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x1078u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639a90: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x639a93: jb 0x6398a5
  if ((fa<fb)) goto L_006398a5;
  // 0x639a99: fstp st(0)
  y3=y3; (void)0;
  // 0x639a9b: fstp st(0)
  y2=y2; (void)0;
  // 0x639a9d: fstp st(0)
  y1=y1; (void)0;
L_00639a9f:;
  // 0x639a9f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00639aa1:;
  // 0x639aa1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x639aa2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00639aa3:;
  // 0x639aa3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639aa4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x639aa5: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00639aa8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639aa8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639aa9: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639aab: call 0x639ac4
  esp-=4; W32(esp,0x639ab0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639ac4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639ab0: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639ab5: je 0x639abe
  if ((fr==0)) goto L_00639abe;
  // 0x639ab7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639ab8: call 0x66205d
  esp-=4; W32(esp,0x639abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639abd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00639abe:;
  // 0x639abe: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639ac0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639ac1: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639ac9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639ac9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639aca: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639acc: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x639ace: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639ad2: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639ad4: call 0x636081
  esp-=4; W32(esp,0x639ad9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639ad9: mov dword ptr [esi], 0x69e9c0
  W32((uint32_t)(esi),0x69e9c0u);
  // 0x639adf: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639ae1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639ae2: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639ae5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639ae5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639ae6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639ae8: call 0x639b01
  esp-=4; W32(esp,0x639aedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639b01(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639aed: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639af2: je 0x639afb
  if ((fr==0)) goto L_00639afb;
  // 0x639af4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639af5: call 0x66205d
  esp-=4; W32(esp,0x639afau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639afa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00639afb:;
  // 0x639afb: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639afd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639afe: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639b06(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639b06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639b07: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639b09: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x639b0b: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639b0f: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639b11: call 0x636081
  esp-=4; W32(esp,0x639b16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639b16: mov dword ptr [esi], 0x69e9d0
  W32((uint32_t)(esi),0x69e9d0u);
  // 0x639b1c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639b1e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639b1f: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639b22(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639b22: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639b23: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639b25: call 0x639b3e
  esp-=4; W32(esp,0x639b2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639b3e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639b2a: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639b2f: je 0x639b38
  if ((fr==0)) goto L_00639b38;
  // 0x639b31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639b32: call 0x66205d
  esp-=4; W32(esp,0x639b37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639b37: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00639b38:;
  // 0x639b38: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639b3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639b3b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639b43(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639b43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639b44: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639b46: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x639b48: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639b4c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639b4e: call 0x636081
  esp-=4; W32(esp,0x639b53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639b53: mov dword ptr [esi], 0x69e9e0
  W32((uint32_t)(esi),0x69e9e0u);
  // 0x639b59: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639b5b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639b5c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639b5f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639b5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639b60: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639b62: call 0x639b7b
  esp-=4; W32(esp,0x639b67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639b7b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639b67: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639b6c: je 0x639b75
  if ((fr==0)) goto L_00639b75;
  // 0x639b6e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639b6f: call 0x66205d
  esp-=4; W32(esp,0x639b74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639b74: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00639b75:;
  // 0x639b75: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639b77: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639b78: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639b80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639b80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639b81: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639b83: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x639b85: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639b89: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639b8b: call 0x636081
  esp-=4; W32(esp,0x639b90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639b90: mov dword ptr [esi], 0x69e9f0
  W32((uint32_t)(esi),0x69e9f0u);
  // 0x639b96: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639b98: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639b99: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639b9c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639b9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639b9d: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639b9f: call 0x639bb8
  esp-=4; W32(esp,0x639ba4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639bb8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639ba4: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639ba9: je 0x639bb2
  if ((fr==0)) goto L_00639bb2;
  // 0x639bab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639bac: call 0x66205d
  esp-=4; W32(esp,0x639bb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639bb1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00639bb2:;
  // 0x639bb2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639bb4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639bb5: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639bbd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639bbd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639bbe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639bc0: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x639bc2: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639bc6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639bc8: call 0x636081
  esp-=4; W32(esp,0x639bcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639bcd: mov dword ptr [esi], 0x69ea00
  W32((uint32_t)(esi),0x69ea00u);
  // 0x639bd3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639bd5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639bd6: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639bd9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639bd9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x639bda: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x639bdc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x639bdd: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x639bdf: cmp dword ptr [ebx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ebx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639be6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639be7: je 0x639bf4
  if ((fa==fb)) goto L_00639bf4;
  // 0x639be9: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639bec: call 0x6357ec
  esp-=4; W32(esp,0x639bf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639bf1: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00639bf4:;
  // 0x639bf4: mov ecx, dword ptr [ebx + 0x1088]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1088u)));
  // 0x639bfa: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x639bfd: add eax, dword ptr [ebx + 0x1034]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x1034u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x639c03: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x639c06: add esi, dword ptr [ebx + 0x1040]
  { uint32_t a=esi, b=R32((uint32_t)(ebx+0x1040u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x639c0c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x639c0e: cmp ecx, dword ptr [ebx + 0x1058]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639c14: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x639c16: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x639c19: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x639c1a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639c1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x639c1c: call 0x6397d7
  esp-=4; W32(esp,0x639c21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006397d7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639c21: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x639c23: jl 0x639c60
  if ((((fr>>31)&1u))) goto L_00639c60;
  // 0x639c25: mov ecx, dword ptr [ebx + 0x1058]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1058u)));
  // 0x639c2b: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x639c2e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x639c2f: mov edi, dword ptr [ebx + 0x1030]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x1030u)));
  // 0x639c35: sub edi, dword ptr [ebx + 0x1070]
  { uint32_t a=edi, b=R32((uint32_t)(ebx+0x1070u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x639c3b: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x639c3e: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x639c41: add edi, dword ptr [ebx + 0x106c]
  { uint32_t a=edi, b=R32((uint32_t)(ebx+0x106cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x639c47: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x639c49: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x639c4c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x639c4e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x639c50: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x639c53: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x639c55: mov dword ptr [ebx + 0x108c], 1
  W32((uint32_t)(ebx+0x108cu),0x1u);
  // 0x639c5f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00639c60:;
  // 0x639c60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639c61: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x639c62: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x639c63: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639c66(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639c66: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639c67: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639c69: call 0x639c82
  esp-=4; W32(esp,0x639c6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639c82(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639c6e: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639c73: je 0x639c7c
  if ((fr==0)) goto L_00639c7c;
  // 0x639c75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639c76: call 0x66205d
  esp-=4; W32(esp,0x639c7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639c7b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00639c7c:;
  // 0x639c7c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639c7e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639c7f: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639c87(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639c87: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639c88: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639c8a: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x639c8c: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639c90: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639c92: call 0x636081
  esp-=4; W32(esp,0x639c97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639c97: mov dword ptr [esi], 0x69ea10
  W32((uint32_t)(esi),0x69ea10u);
  // 0x639c9d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639c9f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639ca0: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639ca3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639ca3: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x639ca7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x639ca8: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x639caa: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x639cae: add ecx, dword ptr [ebx + 0x1040]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0x1040u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x639cb4: add eax, dword ptr [ebx + 0x1034]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x1034u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x639cba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639cbc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x639cbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x639cbe: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x639cc0: call 0x6397d7
  esp-=4; W32(esp,0x639cc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006397d7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639cc5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x639cc7: jl 0x639d0e
  if ((((fr>>31)&1u))) goto L_00639d0e;
  // 0x639cc9: mov ecx, dword ptr [ebx + 0x1058]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1058u)));
  // 0x639ccf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639cd0: mov esi, dword ptr [ebx + 0x1030]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x1030u)));
  // 0x639cd6: sub esi, dword ptr [ebx + 0x1070]
  { uint32_t a=esi, b=R32((uint32_t)(ebx+0x1070u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x639cdc: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x639cdf: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x639ce2: add esi, dword ptr [ebx + 0x106c]
  { uint32_t a=esi, b=R32((uint32_t)(ebx+0x106cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x639ce8: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x639cea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x639ceb: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x639cef: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x639cf2: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x639cf4: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x639cf6: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x639cf9: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x639cfb: cmp dword ptr [ebx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639cff: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x639d00: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639d01: je 0x639d0e
  if ((fa==fb)) goto L_00639d0e;
  // 0x639d03: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639d07: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x639d09: call 0x636430
  esp-=4; W32(esp,0x639d0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00639d0e:;
  // 0x639d0e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x639d0f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639d12(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639d12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639d13: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639d15: call 0x639d2e
  esp-=4; W32(esp,0x639d1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639d2e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639d1a: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639d1f: je 0x639d28
  if ((fr==0)) goto L_00639d28;
  // 0x639d21: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639d22: call 0x66205d
  esp-=4; W32(esp,0x639d27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639d27: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00639d28:;
  // 0x639d28: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639d2a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639d2b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639d33(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639d33: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x639d34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639d35: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x639d36: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x639d3a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x639d3c: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x639d3d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x639d3e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x639d40: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x639d41: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639d43: call 0x636081
  esp-=4; W32(esp,0x639d48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639d48: mov dword ptr [esi], 0x69e918
  W32((uint32_t)(esi),0x69e918u);
  // 0x639d4e: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x639d51: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x639d52: je 0x639d6b
  if (zf) goto L_00639d6b;
  // 0x639d54: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x639d55: je 0x639d63
  if (zf) goto L_00639d63;
  // 0x639d57: mov dword ptr [esi + 0x1078], 3
  W32((uint32_t)(esi+0x1078u),0x3u);
  // 0x639d61: jmp 0x639d72
  goto L_00639d72;
L_00639d63:;
  // 0x639d63: mov dword ptr [esi + 0x1078], ebx
  W32((uint32_t)(esi+0x1078u),ebx);
  // 0x639d69: jmp 0x639d72
  goto L_00639d72;
L_00639d6b:;
  // 0x639d6b: and dword ptr [esi + 0x1078], 0
  { uint32_t r=R32((uint32_t)(esi+0x1078u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x1078u),r); }
L_00639d72:;
  // 0x639d72: mov edi, dword ptr [edi + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x639d75: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x639d76: je 0x639d8f
  if (zf) goto L_00639d8f;
  // 0x639d78: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x639d79: je 0x639d87
  if (zf) goto L_00639d87;
  // 0x639d7b: mov dword ptr [esi + 0x107c], 3
  W32((uint32_t)(esi+0x107cu),0x3u);
  // 0x639d85: jmp 0x639d96
  goto L_00639d96;
L_00639d87:;
  // 0x639d87: mov dword ptr [esi + 0x107c], ebx
  W32((uint32_t)(esi+0x107cu),ebx);
  // 0x639d8d: jmp 0x639d96
  goto L_00639d96;
L_00639d8f:;
  // 0x639d8f: and dword ptr [esi + 0x107c], 0
  { uint32_t r=R32((uint32_t)(esi+0x107cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x107cu),r); }
L_00639d96:;
  // 0x639d96: cmp dword ptr [esi + 0x1078], 3
  { uint32_t a=R32((uint32_t)(esi+0x1078u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639d9d: jne 0x639dac
  if ((fa!=fb)) goto L_00639dac;
  // 0x639d9f: cmp dword ptr [esi + 0x107c], 3
  { uint32_t a=R32((uint32_t)(esi+0x107cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639da6: jne 0x639dac
  if ((fa!=fb)) goto L_00639dac;
  // 0x639da8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x639daa: jmp 0x639dae
  goto L_00639dae;
L_00639dac:;
  // 0x639dac: mov eax, ebx
  eax=(uint32_t)(ebx);
L_00639dae:;
  // 0x639dae: mov dword ptr [esi + 0x1074], eax
  W32((uint32_t)(esi+0x1074u),eax);
  // 0x639db4: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x639db7: cmp eax, 0x31545844
  { uint32_t a=eax, b=0x31545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639dbc: je 0x639e62
  if ((fa==fb)) goto L_00639e62;
  // 0x639dc2: cmp eax, 0x32545844
  { uint32_t a=eax, b=0x32545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639dc7: je 0x639e42
  if ((fa==fb)) goto L_00639e42;
  // 0x639dc9: cmp eax, 0x33545844
  { uint32_t a=eax, b=0x33545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639dce: je 0x639e22
  if ((fa==fb)) goto L_00639e22;
  // 0x639dd0: cmp eax, 0x34545844
  { uint32_t a=eax, b=0x34545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639dd5: je 0x639e02
  if ((fa==fb)) goto L_00639e02;
  // 0x639dd7: cmp eax, 0x35545844
  { uint32_t a=eax, b=0x35545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x639ddc: jne 0x639e80
  if ((fa!=fb)) goto L_00639e80;
  // 0x639de2: mov dword ptr [esi + 0x1080], 0x10
  W32((uint32_t)(esi+0x1080u),0x10u);
  // 0x639dec: mov dword ptr [esi + 0x1088], 0x6478e9
  W32((uint32_t)(esi+0x1088u),0x6478e9u);
  // 0x639df6: mov dword ptr [esi + 0x1084], 0x647681
  W32((uint32_t)(esi+0x1084u),0x647681u);
  // 0x639e00: jmp 0x639e80
  goto L_00639e80;
L_00639e02:;
  // 0x639e02: mov dword ptr [esi + 0x1080], 0x10
  W32((uint32_t)(esi+0x1080u),0x10u);
  // 0x639e0c: mov dword ptr [esi + 0x1088], 0x647db5
  W32((uint32_t)(esi+0x1088u),0x647db5u);
  // 0x639e16: mov dword ptr [esi + 0x1084], 0x647d5e
  W32((uint32_t)(esi+0x1084u),0x647d5eu);
  // 0x639e20: jmp 0x639e80
  goto L_00639e80;
L_00639e22:;
  // 0x639e22: mov dword ptr [esi + 0x1080], 0x10
  W32((uint32_t)(esi+0x1080u),0x10u);
  // 0x639e2c: mov dword ptr [esi + 0x1088], 0x6477d5
  W32((uint32_t)(esi+0x1088u),0x6477d5u);
  // 0x639e36: mov dword ptr [esi + 0x1084], 0x6475fe
  W32((uint32_t)(esi+0x1084u),0x6475feu);
  // 0x639e40: jmp 0x639e80
  goto L_00639e80;
L_00639e42:;
  // 0x639e42: mov dword ptr [esi + 0x1080], 0x10
  W32((uint32_t)(esi+0x1080u),0x10u);
  // 0x639e4c: mov dword ptr [esi + 0x1088], 0x647d81
  W32((uint32_t)(esi+0x1088u),0x647d81u);
  // 0x639e56: mov dword ptr [esi + 0x1084], 0x647d3b
  W32((uint32_t)(esi+0x1084u),0x647d3bu);
  // 0x639e60: jmp 0x639e80
  goto L_00639e80;
L_00639e62:;
  // 0x639e62: mov dword ptr [esi + 0x1080], 8
  W32((uint32_t)(esi+0x1080u),0x8u);
  // 0x639e6c: mov dword ptr [esi + 0x1088], 0x6477bd
  W32((uint32_t)(esi+0x1088u),0x6477bdu);
  // 0x639e76: mov dword ptr [esi + 0x1084], 0x6474c0
  W32((uint32_t)(esi+0x1084u),0x6474c0u);
L_00639e80:;
  // 0x639e80: mov eax, dword ptr [esi + 0x1040]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1040u)));
  // 0x639e86: mov edi, dword ptr [esi + 0x1030]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1030u)));
  // 0x639e8c: mov ecx, dword ptr [esi + 0x103c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x103cu)));
  // 0x639e92: mov ebx, dword ptr [esi + 0x1034]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x1034u)));
  // 0x639e98: or dword ptr [esi + 0x10b0], 0xffffffff
  { uint32_t r=R32((uint32_t)(esi+0x10b0u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x10b0u),r); }
  // 0x639e9f: or dword ptr [esi + 0x10b4], 0xffffffff
  { uint32_t r=R32((uint32_t)(esi+0x10b4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x10b4u),r); }
  // 0x639ea6: mov dword ptr [esi + 0x109c], eax
  W32((uint32_t)(esi+0x109cu),eax);
  // 0x639eac: mov eax, dword ptr [esi + 0x1038]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1038u)));
  // 0x639eb2: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x639eb4: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x639eb5: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x639eb8: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x639eba: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x639ebc: mov dword ptr [esi + 0x1094], eax
  W32((uint32_t)(esi+0x1094u),eax);
  // 0x639ec2: and ebx, edx
  { uint32_t r=ebx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x639ec4: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x639ec7: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x639ec9: mov edx, dword ptr [esi + 0x1044]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1044u)));
  // 0x639ecf: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x639ed1: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x639ed4: mov dword ptr [esi + 0x1098], ecx
  W32((uint32_t)(esi+0x1098u),ecx);
  // 0x639eda: mov dword ptr [esi + 0x10a4], eax
  W32((uint32_t)(esi+0x10a4u),eax);
  // 0x639ee0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x639ee2: mov dword ptr [esi + 0x10a0], edx
  W32((uint32_t)(esi+0x10a0u),edx);
  // 0x639ee8: sub edx, dword ptr [esi + 0x1040]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x1040u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x639eee: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x639ef0: mov dword ptr [esi + 0x108c], edi
  W32((uint32_t)(esi+0x108cu),edi);
  // 0x639ef6: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x639ef9: mov dword ptr [esi + 0x10b8], eax
  W32((uint32_t)(esi+0x10b8u),eax);
  // 0x639eff: mov dword ptr [esi + 0x10bc], eax
  W32((uint32_t)(esi+0x10bcu),eax);
  // 0x639f05: mov dword ptr [esi + 0x10c0], eax
  W32((uint32_t)(esi+0x10c0u),eax);
  // 0x639f0b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x639f0c: mov dword ptr [esi + 0x1090], ebx
  W32((uint32_t)(esi+0x1090u),ebx);
  // 0x639f12: mov dword ptr [esi + 0x10a8], ecx
  W32((uint32_t)(esi+0x10a8u),ecx);
  // 0x639f18: mov dword ptr [esi + 0x10ac], edx
  W32((uint32_t)(esi+0x10acu),edx);
  // 0x639f1e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639f20: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639f21: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x639f22: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639f25(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639f25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639f26: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639f28: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x639f2a: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639f2e: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639f30: call 0x636081
  esp-=4; W32(esp,0x639f35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639f35: mov dword ptr [esi], 0x69ea20
  W32((uint32_t)(esi),0x69ea20u);
  // 0x639f3b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639f3d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639f3e: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639f41(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639f41: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639f42: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639f44: call 0x639f5d
  esp-=4; W32(esp,0x639f49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639f5d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639f49: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639f4e: je 0x639f57
  if ((fr==0)) goto L_00639f57;
  // 0x639f50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639f51: call 0x66205d
  esp-=4; W32(esp,0x639f56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639f56: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00639f57:;
  // 0x639f57: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639f59: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639f5a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639f62(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639f62: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639f63: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639f65: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x639f67: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639f6b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639f6d: call 0x636081
  esp-=4; W32(esp,0x639f72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639f72: mov dword ptr [esi], 0x69ea30
  W32((uint32_t)(esi),0x69ea30u);
  // 0x639f78: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639f7a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639f7b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639f7e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639f7e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639f7f: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639f81: call 0x639f9a
  esp-=4; W32(esp,0x639f86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639f9a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639f86: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639f8b: je 0x639f94
  if ((fr==0)) goto L_00639f94;
  // 0x639f8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639f8e: call 0x66205d
  esp-=4; W32(esp,0x639f93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639f93: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00639f94:;
  // 0x639f94: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639f96: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639f97: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639f9f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639f9f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639fa0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639fa2: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x639fa4: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639fa8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639faa: call 0x636081
  esp-=4; W32(esp,0x639fafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639faf: mov dword ptr [esi], 0x69ea40
  W32((uint32_t)(esi),0x69ea40u);
  // 0x639fb5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639fb7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639fb8: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639fbb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639fbb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639fbc: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639fbe: call 0x639fd7
  esp-=4; W32(esp,0x639fc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639fd7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639fc3: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x639fc8: je 0x639fd1
  if ((fr==0)) goto L_00639fd1;
  // 0x639fca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639fcb: call 0x66205d
  esp-=4; W32(esp,0x639fd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639fd0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00639fd1:;
  // 0x639fd1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639fd3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639fd4: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639fdc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639fdc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639fdd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x639fdf: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x639fe1: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x639fe5: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639fe7: call 0x636081
  esp-=4; W32(esp,0x639fecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x639fec: mov dword ptr [esi], 0x69ea50
  W32((uint32_t)(esi),0x69ea50u);
  // 0x639ff2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x639ff4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x639ff5: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00639ff8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x639ff8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x639ff9: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x639ffb: call 0x63a014
  esp-=4; W32(esp,0x63a000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a014(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a000: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a005: je 0x63a00e
  if ((fr==0)) goto L_0063a00e;
  // 0x63a007: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a008: call 0x66205d
  esp-=4; W32(esp,0x63a00du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a00d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a00e:;
  // 0x63a00e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a010: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a011: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a019(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a019: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a01a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a01c: call 0x635ba5
  esp-=4; W32(esp,0x63a021u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635ba5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a021: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a026: je 0x63a02f
  if ((fr==0)) goto L_0063a02f;
  // 0x63a028: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a029: call 0x66205d
  esp-=4; W32(esp,0x63a02eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a02e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a02f:;
  // 0x63a02f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a031: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a032: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a035(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a035: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a036: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63a038: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x63a03a: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a03e: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a040: call 0x636081
  esp-=4; W32(esp,0x63a045u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a045: mov dword ptr [esi], 0x69ea60
  W32((uint32_t)(esi),0x69ea60u);
  // 0x63a04b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a04d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a04e: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a051(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a051: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a052: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a054: call 0x63a06d
  esp-=4; W32(esp,0x63a059u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a06d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a059: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a05e: je 0x63a067
  if ((fr==0)) goto L_0063a067;
  // 0x63a060: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a061: call 0x66205d
  esp-=4; W32(esp,0x63a066u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a066: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a067:;
  // 0x63a067: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a069: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a06a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a072(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a072: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a073: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63a075: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x63a077: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a07b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a07d: call 0x636081
  esp-=4; W32(esp,0x63a082u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a082: mov dword ptr [esi], 0x69ea70
  W32((uint32_t)(esi),0x69ea70u);
  // 0x63a088: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a08a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a08b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a08e(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a08e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63a08f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63a091: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63a094: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x63a097: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x63a09a: cmp eax, 0x32545844
  { uint32_t a=eax, b=0x32545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63a09f: je 0x63a0b0
  if ((fa==fb)) goto L_0063a0b0;
  // 0x63a0a1: cmp eax, 0x33545844
  { uint32_t a=eax, b=0x33545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63a0a6: je 0x63a0b0
  if ((fa==fb)) goto L_0063a0b0;
  // 0x63a0a8: fld dword ptr [0x68e6fc]
  y1=((double)rt_f32(R32((uint32_t)(0x68e6fcu))));
  // 0x63a0ae: jmp 0x63a0b6
  goto L_0063a0b6;
L_0063a0b0:;
  // 0x63a0b0: fld dword ptr [0x690880]
  y1=((double)rt_f32(R32((uint32_t)(0x690880u))));
L_0063a0b6:;
  // 0x63a0b6: fstp dword ptr [ecx + 0x106c]
  W32((uint32_t)(ecx+0x106cu), rt_u32f((float)y1)); (void)0;
  // 0x63a0bc: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63a0bf: fld1 
  y1=(1.0);
  // 0x63a0c1: fdiv dword ptr [eax + 0x106c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x106cu))); y1=y1/v; }
  // 0x63a0c7: fstp dword ptr [eax + 0x1070]
  W32((uint32_t)(eax+0x1070u), rt_u32f((float)y1)); (void)0;
  // 0x63a0cd: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63a0d0: fld dword ptr [eax + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x1cu))));
  // 0x63a0d3: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y1=y1*v; }
  // 0x63a0d9: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x63a0df: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x63a0e2: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x63a0e5: fistp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63a0e8: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63a0eb: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x63a0ee: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63a0f1: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63a0f4: fmul dword ptr [0x69e934]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e934u))); y1=y1*v; }
  // 0x63a0fa: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x63a0fd: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63a100: fld dword ptr [eax + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x63a103: fmul dword ptr [0x69734c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69734cu))); y1=y1*v; }
  // 0x63a109: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x63a10f: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x63a112: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x63a115: fistp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63a118: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63a11b: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x63a11e: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63a121: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63a124: fmul dword ptr [0x69e930]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e930u))); y1=y1*v; }
  // 0x63a12a: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x63a12d: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63a130: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x63a133: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y1=y1*v; }
  // 0x63a139: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x63a13f: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x63a142: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x63a145: fistp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63a148: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63a14b: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x63a14e: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63a151: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63a154: fmul dword ptr [0x69e934]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e934u))); y1=y1*v; }
  // 0x63a15a: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x63a15d: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63a160: fld dword ptr [eax + 0x106c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x106cu))));
  // 0x63a166: fmul dword ptr [eax + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x28u))); y1=y1*v; }
  // 0x63a169: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x63a16f: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x63a172: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x63a175: fistp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63a178: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63a17b: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x63a17e: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63a181: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63a184: fmul dword ptr [eax + 0x1070]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x1070u))); y1=y1*v; }
  // 0x63a18a: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x63a18d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63a18e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063a18f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a18f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a190: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a192: call 0x63a1ab
  esp-=4; W32(esp,0x63a197u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a1ab(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a197: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a19c: je 0x63a1a5
  if ((fr==0)) goto L_0063a1a5;
  // 0x63a19e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a19f: call 0x66205d
  esp-=4; W32(esp,0x63a1a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a1a4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a1a5:;
  // 0x63a1a5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a1a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a1a8: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a1b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a1b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a1b1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63a1b3: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63a1b5: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a1b9: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a1bb: call 0x636081
  esp-=4; W32(esp,0x63a1c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a1c0: mov dword ptr [esi], 0x69ea80
  W32((uint32_t)(esi),0x69ea80u);
  // 0x63a1c6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a1c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a1c9: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a1cc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a1cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a1cd: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a1cf: call 0x63a1e8
  esp-=4; W32(esp,0x63a1d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a1e8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a1d4: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a1d9: je 0x63a1e2
  if ((fr==0)) goto L_0063a1e2;
  // 0x63a1db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a1dc: call 0x66205d
  esp-=4; W32(esp,0x63a1e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a1e1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a1e2:;
  // 0x63a1e2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a1e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a1e5: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a1ed(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a1ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a1ee: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63a1f0: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x63a1f2: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a1f6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a1f8: call 0x636081
  esp-=4; W32(esp,0x63a1fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a1fd: mov dword ptr [esi], 0x69ea90
  W32((uint32_t)(esi),0x69ea90u);
  // 0x63a203: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a205: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a206: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a209(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a209: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a20a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a20c: call 0x63a225
  esp-=4; W32(esp,0x63a211u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a225(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a211: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a216: je 0x63a21f
  if ((fr==0)) goto L_0063a21f;
  // 0x63a218: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a219: call 0x66205d
  esp-=4; W32(esp,0x63a21eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a21e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a21f:;
  // 0x63a21f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a221: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a222: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a22a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a22a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a22b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63a22d: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63a22f: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a233: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a235: call 0x636081
  esp-=4; W32(esp,0x63a23au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a23a: mov dword ptr [esi], 0x69eaa0
  W32((uint32_t)(esi),0x69eaa0u);
  // 0x63a240: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a242: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a243: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a246(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a246: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a247: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a249: call 0x63a262
  esp-=4; W32(esp,0x63a24eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a262(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a24e: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a253: je 0x63a25c
  if ((fr==0)) goto L_0063a25c;
  // 0x63a255: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a256: call 0x66205d
  esp-=4; W32(esp,0x63a25bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a25b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a25c:;
  // 0x63a25c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a25e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a25f: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a267(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a267: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a268: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63a26a: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63a26c: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a270: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a272: call 0x636081
  esp-=4; W32(esp,0x63a277u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a277: mov dword ptr [esi], 0x69eab0
  W32((uint32_t)(esi),0x69eab0u);
  // 0x63a27d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a27f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a280: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a283(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a283: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a284: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a286: call 0x63a29f
  esp-=4; W32(esp,0x63a28bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a29f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a28b: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a290: je 0x63a299
  if ((fr==0)) goto L_0063a299;
  // 0x63a292: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a293: call 0x66205d
  esp-=4; W32(esp,0x63a298u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a298: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a299:;
  // 0x63a299: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a29b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a29c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a2a4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a2a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a2a5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63a2a7: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x63a2a9: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a2ad: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a2af: call 0x636081
  esp-=4; W32(esp,0x63a2b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a2b4: mov dword ptr [esi], 0x69eac0
  W32((uint32_t)(esi),0x69eac0u);
  // 0x63a2ba: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a2bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a2bd: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a2c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a2c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a2c1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a2c3: call 0x63a2dc
  esp-=4; W32(esp,0x63a2c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a2dc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a2c8: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a2cd: je 0x63a2d6
  if ((fr==0)) goto L_0063a2d6;
  // 0x63a2cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a2d0: call 0x66205d
  esp-=4; W32(esp,0x63a2d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a2d5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a2d6:;
  // 0x63a2d6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a2d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a2d9: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a2e1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a2e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a2e2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63a2e4: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x63a2e6: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a2ea: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a2ec: call 0x636081
  esp-=4; W32(esp,0x63a2f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a2f1: mov dword ptr [esi], 0x69ead0
  W32((uint32_t)(esi),0x69ead0u);
  // 0x63a2f7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a2f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a2fa: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a2fd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a2fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a2fe: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a300: call 0x63a319
  esp-=4; W32(esp,0x63a305u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a319(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a305: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a30a: je 0x63a313
  if ((fr==0)) goto L_0063a313;
  // 0x63a30c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a30d: call 0x66205d
  esp-=4; W32(esp,0x63a312u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a312: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a313:;
  // 0x63a313: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a315: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a316: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a31e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a31e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a31f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63a321: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x63a323: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a327: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a329: call 0x636081
  esp-=4; W32(esp,0x63a32eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a32e: mov dword ptr [esi], 0x69eae0
  W32((uint32_t)(esi),0x69eae0u);
  // 0x63a334: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a336: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a337: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a33a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a33a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a33b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a33d: call 0x63a356
  esp-=4; W32(esp,0x63a342u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a356(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a342: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a347: je 0x63a350
  if ((fr==0)) goto L_0063a350;
  // 0x63a349: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a34a: call 0x66205d
  esp-=4; W32(esp,0x63a34fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a34f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a350:;
  // 0x63a350: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a352: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a353: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a35b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a35b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a35c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63a35e: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x63a360: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a364: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a366: call 0x636081
  esp-=4; W32(esp,0x63a36bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a36b: mov dword ptr [esi], 0x69eaf0
  W32((uint32_t)(esi),0x69eaf0u);
  // 0x63a371: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a373: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a374: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a377(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a377: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a378: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a37a: call 0x63a393
  esp-=4; W32(esp,0x63a37fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a393(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a37f: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a384: je 0x63a38d
  if ((fr==0)) goto L_0063a38d;
  // 0x63a386: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a387: call 0x66205d
  esp-=4; W32(esp,0x63a38cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a38c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a38d:;
  // 0x63a38d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a38f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a390: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a398(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a398: mov eax, 0x68979b
  eax=(uint32_t)(0x68979bu);
  // 0x63a39d: call 0x665c30
  esp-=4; W32(esp,0x63a3a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63a3a2: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63a3a5: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x63a3a8: mov eax, dword ptr [ecx + 0x1034]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1034u)));
  // 0x63a3ae: add dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x63a3b1: mov eax, dword ptr [ecx + 0x1040]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1040u)));
  // 0x63a3b7: add dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x63a3ba: cmp dword ptr [ecx + 0x10b8], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10b8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63a3c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a3c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63a3c3: jne 0x63a411
  if ((fa!=fb)) goto L_0063a411;
  // 0x63a3c5: mov esi, dword ptr [ecx + 0x10a4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x10a4u)));
  // 0x63a3cb: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x63a3ce: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a3d0: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63a3d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63a3d4: call 0x662062
  esp-=4; W32(esp,0x63a3d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63a3d9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x63a3db: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63a3dc: mov dword ptr [ebp - 0x24], edi
  W32((uint32_t)(ebp+0xffffffdcu),edi);
  // 0x63a3df: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63a3e3: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63a3e5: je 0x63a3f7
  if ((fr==0)) goto L_0063a3f7;
  // 0x63a3e7: push 0x626c04
  { uint32_t v=0x626c04u; esp-=4; W32(esp,v); }
  // 0x63a3ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a3ed: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63a3ef: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63a3f0: call 0x4142c0
  esp-=4; W32(esp,0x63a3f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63a3f5: jmp 0x63a3f9
  goto L_0063a3f9;
L_0063a3f7:;
  // 0x63a3f7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0063a3f9:;
  // 0x63a3f9: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63a3fd: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63a3ff: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63a402: mov dword ptr [eax + 0x10b8], edi
  W32((uint32_t)(eax+0x10b8u),edi);
  // 0x63a408: je 0x63a631
  if ((fr==0)) goto L_0063a631;
  // 0x63a40e: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
L_0063a411:;
  // 0x63a411: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63a414: lea eax, [ecx + 0x10b0]
  eax=(uint32_t)((uint32_t)(ecx+0x10b0u));
  // 0x63a41a: and edx, 0xfffffffc
  { uint32_t r=edx&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63a41d: cmp edx, dword ptr [eax]
  { uint32_t a=edx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63a41f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63a420: jne 0x63a42d
  if ((fa!=fb)) goto L_0063a42d;
  // 0x63a422: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63a425: cmp esi, dword ptr [ecx + 0x10b4]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x10b4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63a42b: je 0x63a4a0
  if ((fa==fb)) goto L_0063a4a0;
L_0063a42d:;
  // 0x63a42d: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x63a42f: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63a432: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63a435: mov dword ptr [eax + 0x10b4], ecx
  W32((uint32_t)(eax+0x10b4u),ecx);
  // 0x63a43b: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63a43e: mov edi, dword ptr [ecx + 0x108c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x108cu)));
  // 0x63a444: mov esi, dword ptr [ecx + 0x10b0]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x10b0u)));
  // 0x63a44a: shr esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x63a44d: imul esi, dword ptr [ecx + 0x1050]
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)R32((uint32_t)(ecx+0x1050u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x63a454: mov ebx, dword ptr [ecx + 0x10b8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x10b8u)));
  // 0x63a45a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x63a45c: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63a45f: imul eax, dword ptr [ecx + 0x1080]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ecx+0x1080u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63a466: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63a468: mov eax, dword ptr [ecx + 0x10b4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x10b4u)));
  // 0x63a46e: imul eax, dword ptr [ecx + 0x1054]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ecx+0x1054u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63a475: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63a477: add esi, dword ptr [ecx + 0x18]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63a47a: jmp 0x63a498
  goto L_0063a498;
L_0063a47c:;
  // 0x63a47c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a47d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63a47e: call dword ptr [ecx + 0x1084]
  { uint32_t t=R32((uint32_t)(ecx+0x1084u)); esp-=4; W32(esp,0x63a484u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63a484: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63a485: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63a486: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63a489: add esi, dword ptr [ecx + 0x1080]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x1080u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63a48f: add ebx, 0x100
  { uint32_t a=ebx, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x63a495: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0063a498:;
  // 0x63a498: cmp edi, dword ptr [ecx + 0x1094]
  { uint32_t a=edi, b=R32((uint32_t)(ecx+0x1094u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63a49e: jb 0x63a47c
  if ((fa<fb)) goto L_0063a47c;
L_0063a4a0:;
  // 0x63a4a0: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63a4a3: mov eax, dword ptr [ecx + 0x1030]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1030u)));
  // 0x63a4a9: sub ebx, dword ptr [ecx + 0x1090]
  { uint32_t a=ebx, b=R32((uint32_t)(ecx+0x1090u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x63a4af: sub eax, dword ptr [ecx + 0x108c]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x108cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63a4b5: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x63a4bb: and ebx, 3
  { uint32_t r=ebx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63a4be: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0063a4c0:;
  // 0x63a4c0: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63a4c2: jae 0x63a4ef
  if ((fa>=fb)) goto L_0063a4ef;
  // 0x63a4c4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x63a4c6: and esi, 0xfffffffc
  { uint32_t r=esi&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63a4c9: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63a4cb: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x63a4ce: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x63a4d0: and edi, 3
  { uint32_t r=edi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63a4d3: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63a4d5: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63a4d8: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x63a4db: add esi, dword ptr [ecx + 0x10b8]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x10b8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63a4e1: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63a4e2: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63a4e3: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63a4e4: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63a4e5: add dword ptr [ebp + 0x10], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x63a4e9: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63a4ec: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63a4ed: jmp 0x63a4c0
  goto L_0063a4c0;
L_0063a4ef:;
  // 0x63a4ef: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63a4f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63a4f4: je 0x63a631
  if ((fa==fb)) goto L_0063a631;
  // 0x63a4fa: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x63a500: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x63a503: add edx, dword ptr [ebp + 0x10]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63a506: call 0x63603f
  esp-=4; W32(esp,0x63a50bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63a50b: jmp 0x63a61d
  goto L_0063a61d;
L_0063a510:;
  // 0x63a510: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63a513: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x63a515: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y1=y1*v; }
  // 0x63a51b: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x63a521: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x63a524: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x63a527: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63a52a: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63a52d: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x63a530: fild dword ptr [ebp - 0x14]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63a533: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63a536: fmul dword ptr [0x69e934]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e934u))); y1=y1*v; }
  // 0x63a53c: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x63a53f: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x63a542: fmul dword ptr [0x69734c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69734cu))); y1=y1*v; }
  // 0x63a548: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x63a54e: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x63a551: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x63a554: fistp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63a557: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x63a55a: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x63a55d: fild dword ptr [ebp - 0x14]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63a560: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63a563: fmul dword ptr [0x69e930]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e930u))); y1=y1*v; }
  // 0x63a569: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x63a56c: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x63a56f: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y1=y1*v; }
  // 0x63a575: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x63a57b: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x63a57e: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x63a581: fistp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63a584: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x63a587: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x63a58a: fild dword ptr [ebp - 0x14]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63a58d: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63a590: fmul dword ptr [0x69e934]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e934u))); y1=y1*v; }
  // 0x63a596: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x63a599: fld dword ptr [eax + 0x106c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x106cu))));
  // 0x63a59f: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63a5a2: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1*v; }
  // 0x63a5a5: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x63a5ab: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x63a5ae: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x63a5b1: fistp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63a5b4: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x63a5b7: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63a5ba: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x63a5bd: fild dword ptr [ebp - 0x14]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63a5c0: fmul dword ptr [ecx + 0x1070]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1070u))); y1=y1*v; }
  // 0x63a5c6: fld dword ptr [ebp - 0x34]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x63a5c9: fcomp dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); rt_fcom(c, y2, v); (void)0; }
  // 0x63a5cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x63a5ce: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a5d1: jp 0x63a617
  if (pf) goto L_0063a617;
  // 0x63a5d3: fld dword ptr [ebp - 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x63a5d6: fcomp dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); rt_fcom(c, y2, v); (void)0; }
  // 0x63a5d9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x63a5db: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a5de: jp 0x63a617
  if (pf) goto L_0063a617;
  // 0x63a5e0: fld dword ptr [ebp - 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x63a5e3: fcomp dword ptr [ecx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x24u))); rt_fcom(c, y2, v); (void)0; }
  // 0x63a5e6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x63a5e8: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a5eb: jp 0x63a617
  if (pf) goto L_0063a617;
  // 0x63a5ed: fcomp dword ptr [ecx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x28u))); rt_fcom(c, y1, v); (void)0; }
  // 0x63a5f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x63a5f2: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a5f5: jp 0x63a619
  if (pf) goto L_0063a619;
  // 0x63a5f7: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63a5fa: fldz 
  y1=(0.0);
  // 0x63a5fc: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y1)); (void)0;
  // 0x63a5ff: lea esi, [ebp - 0x44]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x63a602: fldz 
  y1=(0.0);
  // 0x63a604: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x63a607: fldz 
  y1=(0.0);
  // 0x63a609: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y1)); (void)0;
  // 0x63a60c: fldz 
  y1=(0.0);
  // 0x63a60e: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y1)); (void)0;
  // 0x63a611: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63a612: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63a613: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63a614: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63a615: jmp 0x63a619
  goto L_0063a619;
L_0063a617:;
  // 0x63a617: fstp st(0)
  y1=y1; (void)0;
L_0063a619:;
  // 0x63a619: add dword ptr [ebp + 0x10], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
L_0063a61d:;
  // 0x63a61d: cmp dword ptr [ebp + 0x10], edx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63a620: jb 0x63a510
  if ((fa<fb)) goto L_0063a510;
  // 0x63a626: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x63a62b: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x63a62e: fldcw word ptr [ebp - 0x24]
  c->fcw=R16((uint32_t)(ebp+0xffffffdcu));
L_0063a631:;
  // 0x63a631: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63a634: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63a635: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a636: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x63a63d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63a63e: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063a641(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a641: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a642: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63a644: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x63a646: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a64a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a64c: call 0x636081
  esp-=4; W32(esp,0x63a651u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a651: mov dword ptr [esi], 0x69eb00
  W32((uint32_t)(esi),0x69eb00u);
  // 0x63a657: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a659: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a65a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a65d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a65d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a65e: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a660: call 0x63a679
  esp-=4; W32(esp,0x63a665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a679(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a665: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a66a: je 0x63a673
  if ((fr==0)) goto L_0063a673;
  // 0x63a66c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a66d: call 0x66205d
  esp-=4; W32(esp,0x63a672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a672: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a673:;
  // 0x63a673: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a675: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a676: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
