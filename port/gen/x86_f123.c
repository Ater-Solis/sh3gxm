#include "x86rt.h"
#include "x86_funcs.h"

void F_005ae7c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ae7c0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae7c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ae7c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ae7c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ae7c6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ae7c7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ae7c9: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5ae7cb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ae7cd: call 0x5f65d0
  esp-=4; W32(esp,0x5ae7d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae7d2: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ae7d4: mov ebp, dword ptr [esp + 0x50]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ae7d8: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x5ae7e0: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5ae7e6: mov dword ptr [esi + 4], 0x20000000
  W32((uint32_t)(esi+0x4u),0x20000000u);
  // 0x5ae7ed: mov dword ptr [esi + 8], 0xeeeeee
  W32((uint32_t)(esi+0x8u),0xeeeeeeu);
  // 0x5ae7f4: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae7f7: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5ae7fb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ae7fd: mov dword ptr [esi - 4], eax
  W32((uint32_t)(esi+0xfffffffcu),eax);
  // 0x5ae800: mov dword ptr [esi], 0xff001fff
  W32((uint32_t)(esi),0xff001fffu);
  // 0x5ae806: mov dword ptr [esi + 4], 1
  W32((uint32_t)(esi+0x4u),0x1u);
  // 0x5ae80d: mov dword ptr [esi + 8], 8
  W32((uint32_t)(esi+0x8u),0x8u);
  // 0x5ae814: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5ae817: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae81a: mov dword ptr [esi], 0x44
  W32((uint32_t)(esi),0x44u);
  // 0x5ae820: mov dword ptr [esi + 4], 0x40
  W32((uint32_t)(esi+0x4u),0x40u);
  // 0x5ae827: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x5ae82e: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5ae831: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae834: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5ae838: mov dword ptr [esi], 0x8000
  W32((uint32_t)(esi),0x8000u);
  // 0x5ae83e: mov dword ptr [esi + 4], 0x902e4000
  W32((uint32_t)(esi+0x4u),0x902e4000u);
  // 0x5ae845: mov dword ptr [esi + 8], 0x24242421
  W32((uint32_t)(esi+0x8u),0x24242421u);
  // 0x5ae84c: mov dword ptr [esi + 0xc], 4
  W32((uint32_t)(esi+0xcu),0x4u);
  // 0x5ae853: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae856: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae859: add ebp, 0xb67c
  { uint32_t a=ebp, b=0xb67cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ae85f: mov dword ptr [esp + 0x14], 7
  W32((uint32_t)(esp+0x14u),0x7u);
  // 0x5ae867: jmp 0x5ae870
  goto L_005ae870;
L_005ae870:;
  // 0x5ae870: mov dword ptr [esi], 0x36
  W32((uint32_t)(esi),0x36u);
  // 0x5ae876: mov dword ptr [esi + 4], 0xe
  W32((uint32_t)(esi+0x4u),0xeu);
  // 0x5ae87d: mov dword ptr [esi + 8], 9
  W32((uint32_t)(esi+0x8u),0x9u);
  // 0x5ae884: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x5ae887: fmul dword ptr [0x6908a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908a4u))); y1=y1*v; }
  // 0x5ae88d: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5ae891: call 0x662c40
  esp-=4; W32(esp,0x5ae896u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae896: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5ae899: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae89c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ae89e: lea edi, [ebp - 0x50]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
L_005ae8a1:;
  // 0x5ae8a1: mov eax, dword ptr [edi - 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffff0u)));
  // 0x5ae8a4: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5ae8a7: mov edx, dword ptr [edi - 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xfffffff4u)));
  // 0x5ae8aa: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5ae8ae: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5ae8b2: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x5ae8b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ae8b7: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5ae8bb: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x5ae8bf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ae8c0: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5ae8c4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ae8c5: call 0x62ade0
  esp-=4; W32(esp,0x5ae8cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae8ca: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5ae8ce: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae8d4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae8d6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae8d9: jnp 0x5ae99f
  if (!pf) goto L_005ae99f;
  // 0x5ae8df: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5ae8e3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae8e9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae8eb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae8ee: jnp 0x5ae99f
  if (!pf) goto L_005ae99f;
  // 0x5ae8f4: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ae8fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ae8fb: fdiv dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1/v; }
  // 0x5ae8ff: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5ae903: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5ae907: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5ae90a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ae90b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ae90c: call 0x6780d0
  esp-=4; W32(esp,0x5ae911u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae911: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5ae915: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae91b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae91e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae920: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae923: jnp 0x5ae99f
  if (!pf) goto L_005ae99f;
  // 0x5ae925: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5ae929: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae92f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae931: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae934: je 0x5ae99f
  if ((fr==0)) goto L_005ae99f;
  // 0x5ae936: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5ae93a: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae940: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae942: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae945: jnp 0x5ae99f
  if (!pf) goto L_005ae99f;
  // 0x5ae947: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5ae94b: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae951: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae953: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae956: je 0x5ae99f
  if ((fr==0)) goto L_005ae99f;
  // 0x5ae958: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5ae95a: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5ae95c: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5ae95f: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5ae962: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5ae969: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae96c: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5ae970: call 0x5ade70
  esp-=4; W32(esp,0x5ae975u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ade70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae975: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ae977: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ae97a: setge cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa>=(int32_t)fb)?1u:0u))&0xffu);
  // 0x5ae97d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae980: add edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ae983: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ae984: and ecx, 0x8000
  { uint32_t r=ecx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ae98a: add ecx, 0x800
  { uint32_t a=ecx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ae990: mov dword ptr [esi - 4], ecx
  W32((uint32_t)(esi+0xfffffffcu),ecx);
  // 0x5ae993: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ae994: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ae997: jl 0x5ae8a1
  if (((int32_t)fa<(int32_t)fb)) goto L_005ae8a1;
  // 0x5ae99d: jmp 0x5ae9a3
  goto L_005ae9a3;
L_005ae99f:;
  // 0x5ae99f: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005ae9a3:;
  // 0x5ae9a3: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ae9a7: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ae9aa: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ae9ab: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ae9af: jne 0x5ae870
  if (!zf) goto L_005ae870;
  // 0x5ae9b5: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ae9b9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5ae9bb: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ae9bd: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ae9c0: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ae9c1: mov eax, 0x38e38e39
  eax=(uint32_t)(0x38e38e39u);
  // 0x5ae9c6: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5ae9c8: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5ae9ca: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5ae9cc: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ae9cf: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5ae9d1: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ae9d3: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5ae9d5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5ae9d6: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ae9d8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5ae9db: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ae9dd: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ae9e1: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x5ae9e3: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5ae9e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ae9e7: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x5ae9e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ae9ea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ae9eb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ae9ec: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae9ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ae9f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ae9f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ae9f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ae9f2: call 0x466fd0
  esp-=4; W32(esp,0x5ae9f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae9f7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ae9f9: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ae9fb: je 0x5aeb46
  if ((fr==0)) goto L_005aeb46;
  // 0x5aea01: call 0x466fc0
  esp-=4; W32(esp,0x5aea06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aea06: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x5aea0a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aea10: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aea12: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aea15: jp 0x5aea20
  if (pf) goto L_005aea20;
  // 0x5aea17: call 0x467be0
  esp-=4; W32(esp,0x5aea1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aea1c: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
L_005aea20:;
  // 0x5aea20: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5aea22: sub eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5aea25: jne 0x5aeb46
  if ((fa!=fb)) goto L_005aeb46;
  // 0x5aea2b: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5aea2f: push 0x713238
  { uint32_t v=0x713238u; esp-=4; W32(esp,v); }
  // 0x5aea34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aea35: call 0x5ea0e0
  esp-=4; W32(esp,0x5aea3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ea0e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aea3a: mov eax, dword ptr [0xbcb378]
  eax=(uint32_t)(R32((uint32_t)(0xbcb378u)));
  // 0x5aea3f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aea42: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aea45: ja 0x5aeb46
  if ((fa>fb)) goto L_005aeb46;
  // 0x5aea4b: jmp dword ptr [eax*4 + 0x5aeb4c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5aeb4cu)); switch (t) { case 0x5aea52u: goto L_005aea52; case 0x5aea8cu: goto L_005aea8c; case 0x5aeac6u: goto L_005aeac6; case 0x5aeafcu: goto L_005aeafc; case 0x5aeb20u: goto L_005aeb20; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005aea52:;
  // 0x5aea52: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5aea56: fadd dword ptr [0x69774c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69774cu))); y1=y1+v; }
  // 0x5aea5c: call 0x662c40
  esp-=4; W32(esp,0x5aea61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aea61: cmp eax, 0x86
  { uint32_t a=eax, b=0x86u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aea66: jl 0x5aeb46
  if (((int32_t)fa<(int32_t)fb)) goto L_005aeb46;
  // 0x5aea6c: push 0xc3960000
  { uint32_t v=0xc3960000u; esp-=4; W32(esp,v); }
  // 0x5aea71: mov eax, 0xacae
  eax=(uint32_t)(0xacaeu);
  // 0x5aea76: call 0x5ad440
  esp-=4; W32(esp,0x5aea7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ad440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aea7b: mov eax, dword ptr [0xbcb378]
  eax=(uint32_t)(R32((uint32_t)(0xbcb378u)));
  // 0x5aea80: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aea83: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aea84: mov dword ptr [0xbcb378], eax
  W32((uint32_t)(0xbcb378u),eax);
  // 0x5aea89: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aea8a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5aea8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005aea8c:;
  // 0x5aea8c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5aea90: fadd dword ptr [0x69774c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69774cu))); y1=y1+v; }
  // 0x5aea96: call 0x662c40
  esp-=4; W32(esp,0x5aea9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aea9b: cmp eax, 0x8c
  { uint32_t a=eax, b=0x8cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aeaa0: jl 0x5aeb46
  if (((int32_t)fa<(int32_t)fb)) goto L_005aeb46;
  // 0x5aeaa6: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x5aeaab: mov eax, 0xac32
  eax=(uint32_t)(0xac32u);
  // 0x5aeab0: call 0x5ad440
  esp-=4; W32(esp,0x5aeab5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ad440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aeab5: mov eax, dword ptr [0xbcb378]
  eax=(uint32_t)(R32((uint32_t)(0xbcb378u)));
  // 0x5aeaba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aeabd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aeabe: mov dword ptr [0xbcb378], eax
  W32((uint32_t)(0xbcb378u),eax);
  // 0x5aeac3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aeac4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5aeac5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005aeac6:;
  // 0x5aeac6: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5aeaca: fadd dword ptr [0x69774c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69774cu))); y1=y1+v; }
  // 0x5aead0: call 0x662c40
  esp-=4; W32(esp,0x5aead5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aead5: cmp eax, 0x92
  { uint32_t a=eax, b=0x92u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aeada: jl 0x5aeb46
  if (((int32_t)fa<(int32_t)fb)) goto L_005aeb46;
  // 0x5aeadc: push 0x43c80000
  { uint32_t v=0x43c80000u; esp-=4; W32(esp,v); }
  // 0x5aeae1: mov eax, 0xac0e
  eax=(uint32_t)(0xac0eu);
  // 0x5aeae6: call 0x5ad440
  esp-=4; W32(esp,0x5aeaebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ad440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aeaeb: mov eax, dword ptr [0xbcb378]
  eax=(uint32_t)(R32((uint32_t)(0xbcb378u)));
  // 0x5aeaf0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aeaf3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aeaf4: mov dword ptr [0xbcb378], eax
  W32((uint32_t)(0xbcb378u),eax);
  // 0x5aeaf9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aeafa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5aeafb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005aeafc:;
  // 0x5aeafc: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5aeb00: fadd dword ptr [0x69774c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69774cu))); y1=y1+v; }
  // 0x5aeb06: call 0x662c40
  esp-=4; W32(esp,0x5aeb0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aeb0b: cmp eax, 0x115
  { uint32_t a=eax, b=0x115u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aeb10: jl 0x5aeb46
  if (((int32_t)fa<(int32_t)fb)) goto L_005aeb46;
  // 0x5aeb12: call 0x5adf20
  esp-=4; W32(esp,0x5aeb17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005adf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aeb17: inc dword ptr [0xbcb378]
  { uint32_t r=(R32((uint32_t)(0xbcb378u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb378u),r); }
  // 0x5aeb1d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aeb1e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5aeb1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005aeb20:;
  // 0x5aeb20: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5aeb24: fadd dword ptr [0x69774c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69774cu))); y1=y1+v; }
  // 0x5aeb2a: call 0x662c40
  esp-=4; W32(esp,0x5aeb2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aeb2f: cmp eax, 0x264
  { uint32_t a=eax, b=0x264u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aeb34: jl 0x5aeb46
  if (((int32_t)fa<(int32_t)fb)) goto L_005aeb46;
  // 0x5aeb36: call 0x5e9db0
  esp-=4; W32(esp,0x5aeb3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e9db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aeb3b: call 0x5adf70
  esp-=4; W32(esp,0x5aeb40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005adf70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aeb40: inc dword ptr [0xbcb378]
  { uint32_t r=(R32((uint32_t)(0xbcb378u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb378u),r); }
L_005aeb46:;
  // 0x5aeb46: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aeb47: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5aeb48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005aeb60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5aeb60: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aeb63: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aeb64: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5aeb68: mov eax, dword ptr [edi + 0x110]
  eax=(uint32_t)(R32((uint32_t)(edi+0x110u)));
  // 0x5aeb6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5aeb70: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x5aeb78: jle 0x5aebe2
  if (((fr==0||((fr>>31)&1u)))) goto L_005aebe2;
  // 0x5aeb7a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aeb7b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aeb7c: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5aeb80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aeb81: add edi, 0x118
  { uint32_t a=edi, b=0x118u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_005aeb87:;
  // 0x5aeb87: call 0x60d8e0
  esp-=4; W32(esp,0x5aeb8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aeb8c: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5aeb8e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aeb8f: lea esi, [edi + 4]
  esi=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x5aeb92: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x5aeb96: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5aeb9a: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5aeb9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aeb9d: call 0x5adfc0
  esp-=4; W32(esp,0x5aeba2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005adfc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aeba2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aeba5: lea esi, [edi + 0x2c]
  esi=(uint32_t)((uint32_t)(edi+0x2cu));
  // 0x5aeba8: mov ebx, 7
  ebx=(uint32_t)(0x7u);
  // 0x5aebad: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005aebb0:;
  // 0x5aebb0: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5aebb2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aebb3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aebb4: call 0x5adfc0
  esp-=4; W32(esp,0x5aebb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005adfc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aebb9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aebbc: add esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aebbf: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5aebc0: jne 0x5aebb0
  if (!zf) goto L_005aebb0;
  // 0x5aebc2: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5aebc6: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5aebca: mov ecx, dword ptr [edx + 0x110]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x110u)));
  // 0x5aebd0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aebd1: add edi, 0x148
  { uint32_t a=edi, b=0x148u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5aebd7: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aebd9: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5aebdd: jl 0x5aeb87
  if (((int32_t)fa<(int32_t)fb)) goto L_005aeb87;
  // 0x5aebdf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aebe0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5aebe1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005aebe2:;
  // 0x5aebe2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5aebe3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aebe6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005aebf0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5aebf0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aebf3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aebf4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aebf5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aebf6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5aebf8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5aebfa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5aebfc: call 0x5f65d0
  esp-=4; W32(esp,0x5aec01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aec01: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5aec05: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5aec07: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5aec09: mov dword ptr [edi], 1
  W32((uint32_t)(edi),0x1u);
  // 0x5aec0f: mov dword ptr [edi + 4], 0x20000000
  W32((uint32_t)(edi+0x4u),0x20000000u);
  // 0x5aec16: mov dword ptr [edi + 8], 0xeeeeee
  W32((uint32_t)(edi+0x8u),0xeeeeeeu);
  // 0x5aec1d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aec1f: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x5aec22: mov dword ptr [edi + 0x10], 0xff001fff
  W32((uint32_t)(edi+0x10u),0xff001fffu);
  // 0x5aec29: mov dword ptr [edi + 0x14], 1
  W32((uint32_t)(edi+0x14u),0x1u);
  // 0x5aec30: mov dword ptr [edi + 0x18], 8
  W32((uint32_t)(edi+0x18u),0x8u);
  // 0x5aec37: mov dword ptr [edi + 0x1c], eax
  W32((uint32_t)(edi+0x1cu),eax);
  // 0x5aec3a: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5aec3d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5aec40: mov dword ptr [edi], 0x44
  W32((uint32_t)(edi),0x44u);
  // 0x5aec46: mov dword ptr [edi + 4], 0x40
  W32((uint32_t)(edi+0x4u),0x40u);
  // 0x5aec4d: mov dword ptr [edi + 8], 0x42
  W32((uint32_t)(edi+0x8u),0x42u);
  // 0x5aec54: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x5aec57: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5aec5a: mov dword ptr [edi], 0x8000
  W32((uint32_t)(edi),0x8000u);
  // 0x5aec60: mov dword ptr [edi + 4], 0x602f4000
  W32((uint32_t)(edi+0x4u),0x602f4000u);
  // 0x5aec67: mov dword ptr [edi + 8], 0x424210
  W32((uint32_t)(edi+0x8u),0x424210u);
  // 0x5aec6e: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x5aec71: mov edx, dword ptr [ebx + 0x110]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x110u)));
  // 0x5aec77: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5aec79: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aec7c: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5aec7f: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aec81: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x5aec85: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5aec89: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5aec8d: jle 0x5aed29
  if (((int32_t)fa<=(int32_t)fb)) goto L_005aed29;
  // 0x5aec93: add ebx, 0x118
  { uint32_t a=ebx, b=0x118u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5aec99: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aec9a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005aeca0:;
  // 0x5aeca0: fld dword ptr [ebx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x28u))));
  // 0x5aeca3: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5aeca7: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x5aeca9: lea eax, [ebx + 4]
  eax=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x5aecac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aecad: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5aecb1: fmul dword ptr [0x69781c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69781cu))); y1=y1*v; }
  // 0x5aecb7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5aecba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aecbb: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5aecbf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aecc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aecc1: call 0x5ae0d0
  esp-=4; W32(esp,0x5aecc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ae0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aecc6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aecc9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5aeccb: lea esi, [ebx + 0x2c]
  esi=(uint32_t)((uint32_t)(ebx+0x2cu));
  // 0x5aecce: mov ebp, 7
  ebp=(uint32_t)(0x7u);
L_005aecd3:;
  // 0x5aecd3: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5aecd6: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5aecda: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x5aecdc: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5aece0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aece1: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5aece5: fmul dword ptr [0x69781c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69781cu))); y1=y1*v; }
  // 0x5aeceb: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5aecee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aecef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aecf0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aecf1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5aecf3: call 0x5ae0d0
  esp-=4; W32(esp,0x5aecf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ae0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aecf8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aecfb: add esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aecfe: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5aecff: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5aed01: jne 0x5aecd3
  if (!zf) goto L_005aecd3;
  // 0x5aed03: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5aed07: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5aed0b: mov ecx, dword ptr [edx + 0x110]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x110u)));
  // 0x5aed11: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aed12: add ebx, 0x148
  { uint32_t a=ebx, b=0x148u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5aed18: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aed1a: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5aed1e: jl 0x5aeca0
  if (((int32_t)fa<(int32_t)fb)) goto L_005aeca0;
  // 0x5aed20: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5aed24: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5aed28: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005aed29:;
  // 0x5aed29: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5aed2b: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5aed2d: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5aed30: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5aed31: mov eax, 0x2aaaaaab
  eax=(uint32_t)(0x2aaaaaabu);
  // 0x5aed36: imul edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5aed38: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x5aed3a: shr ebx, 0x1f
  { uint32_t n=0x1fu, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5aed3d: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5aed3f: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5aed41: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5aed43: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5aed44: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5aed46: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5aed49: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aed4b: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x5aed4d: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5aed50: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5aed52: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5aed53: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aed54: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5aed55: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aed58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005aed60(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5aed60: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aed61: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5aed63: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5aed66: sub esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aed69: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aed6a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aed6b: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5aed6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aed70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aed71: call 0x43ad50
  esp-=4; W32(esp,0x5aed76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aed76: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5aed79: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aed7c: add edi, 0x6d24
  { uint32_t a=edi, b=0x6d24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5aed82: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x5aed86: mov dword ptr [esp + 0x18], 0xe
  W32((uint32_t)(esp+0x18u),0xeu);
  // 0x5aed8e: jmp 0x5aed94
  goto L_005aed94;
L_005aed90:;
  // 0x5aed90: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
L_005aed94:;
  // 0x5aed94: call 0x60d8e0
  esp-=4; W32(esp,0x5aed99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aed99: fadd dword ptr [edi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffff8u))); y1=y1+v; }
  // 0x5aed9c: mov ecx, dword ptr [edi - 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x5aed9f: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5aeda3: fstp dword ptr [edi - 8]
  W32((uint32_t)(edi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5aeda6: call 0x60d8e0
  esp-=4; W32(esp,0x5aedabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aedab: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1*v; }
  // 0x5aedad: fadd dword ptr [edi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))); y1=y1+v; }
  // 0x5aedb0: fstp dword ptr [edi - 4]
  W32((uint32_t)(edi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5aedb3: call 0x60d8e0
  esp-=4; W32(esp,0x5aedb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aedb8: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5aedbc: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2*v; }
  // 0x5aedbf: fld dword ptr [edi + 4]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5aedc2: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y3=y3*v; }
  // 0x5aedc4: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5aedc6: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5aedc8: fsubr dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=v-y1; }
  // 0x5aedca: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5aedcc: call 0x60d8e0
  esp-=4; W32(esp,0x5aedd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aedd1: fmul dword ptr [0x68f038]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f038u))); y1=y1*v; }
  // 0x5aedd7: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5aedda: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5aeddc: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5aede2: fmul dword ptr [edi - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffff0u))); y1=y1*v; }
  // 0x5aede5: fstp dword ptr [edi - 0x10]
  W32((uint32_t)(edi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5aede8: jne 0x5aee01
  if ((fr!=0)) goto L_005aee01;
  // 0x5aedea: mov dword ptr [edi - 0xc], 0x42800000
  W32((uint32_t)(edi+0xfffffff4u),0x42800000u);
  // 0x5aedf1: lea ebx, [edi - 0x578]
  ebx=(uint32_t)((uint32_t)(edi+0xfffffa88u));
  // 0x5aedf7: mov dword ptr [esp + 0x14], 0x20
  W32((uint32_t)(esp+0x14u),0x20u);
  // 0x5aedff: jmp 0x5aee20
  goto L_005aee20;
L_005aee01:;
  // 0x5aee01: mov dword ptr [edi - 0xc], 0x42000000
  W32((uint32_t)(edi+0xfffffff4u),0x42000000u);
  // 0x5aee08: lea ebx, [edi - 0x578]
  ebx=(uint32_t)((uint32_t)(edi+0xfffffa88u));
  // 0x5aee0e: mov dword ptr [esp + 0x14], 0x20
  W32((uint32_t)(esp+0x14u),0x20u);
  // 0x5aee16: jmp 0x5aee20
  goto L_005aee20;
L_005aee18:;
  // 0x5aee18: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5aee1c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005aee20:;
  // 0x5aee20: mov edx, dword ptr [ebx - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xfffffff0u)));
  // 0x5aee23: mov eax, dword ptr [ebx - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xffffffe8u)));
  // 0x5aee26: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aee27: lea esi, [ebx - 0x18]
  esi=(uint32_t)((uint32_t)(ebx+0xffffffe8u));
  // 0x5aee2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aee2b: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5aee2f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aee30: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5aee34: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aee35: call 0x5b4960
  esp-=4; W32(esp,0x5aee3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b4960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aee3a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aee3d: call 0x60d8e0
  esp-=4; W32(esp,0x5aee42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aee42: fmul dword ptr [0x691adc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691adcu))); y1=y1*v; }
  // 0x5aee48: fsubr dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=v-y1; }
  // 0x5aee4a: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x5aee4e: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x5aee50: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5aee54: fcomp dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aee5a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aee5c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aee5f: jne 0x5aee6d
  if ((fr!=0)) goto L_005aee6d;
  // 0x5aee61: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5aee65: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1-v; }
  // 0x5aee6b: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
L_005aee6d:;
  // 0x5aee6d: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5aee6f: fcomp dword ptr [0x694b50]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b50u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aee75: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aee77: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aee7a: jp 0x5aee86
  if (pf) goto L_005aee86;
  // 0x5aee7c: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5aee7e: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
  // 0x5aee84: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
L_005aee86:;
  // 0x5aee86: call 0x60d8e0
  esp-=4; W32(esp,0x5aee8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aee8b: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5aee8f: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y2=y2*v; }
  // 0x5aee95: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y2=y2+v; }
  // 0x5aee98: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5aee9a: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5aee9c: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5aee9e: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x5aeea1: fadd dword ptr [edi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))); y1=y1+v; }
  // 0x5aeea4: fstp dword ptr [ebx - 0x14]
  W32((uint32_t)(ebx+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x5aeea7: call 0x60d8e0
  esp-=4; W32(esp,0x5aeeacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aeeac: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5aeeb0: lea edi, [esp + 0x28]
  edi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5aeeb4: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y2=y2*v; }
  // 0x5aeeba: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2+v; }
  // 0x5aeebd: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5aeebf: fadd dword ptr [ebx - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffff0u))); y1=y1+v; }
  // 0x5aeec2: fstp dword ptr [ebx - 0x10]
  W32((uint32_t)(ebx+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5aeec5: call 0x5ae3e0
  esp-=4; W32(esp,0x5aeecau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ae3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aeeca: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5aeece: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aeecf: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5aeed3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aeed4: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5aeed8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aeed9: call 0x62a89d
  esp-=4; W32(esp,0x5aeedeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aeede: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5aeee2: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); y1=y1*v; }
  // 0x5aeee8: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5aeeec: add ebx, 0x2c
  { uint32_t a=ebx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5aeeef: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aeef0: fadd dword ptr [0x697820]
  { double v=(double)rt_f32(R32((uint32_t)(0x697820u))); y1=y1+v; }
  // 0x5aeef6: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x5aeefe: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5aef02: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y1=y1*v; }
  // 0x5aef08: fstp dword ptr [ebx - 0x20]
  W32((uint32_t)(ebx+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5aef0b: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5aef0f: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); y1=y1*v; }
  // 0x5aef15: fadd dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); y1=y1+v; }
  // 0x5aef1b: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y1=y1*v; }
  // 0x5aef21: fstp dword ptr [ebx - 0x1c]
  W32((uint32_t)(ebx+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x5aef24: jne 0x5aee18
  if (!zf) goto L_005aee18;
  // 0x5aef2a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5aef2e: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5aef32: add ecx, 0x59c
  { uint32_t a=ecx, b=0x59cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5aef38: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aef39: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5aef3d: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5aef41: jne 0x5aed90
  if (!zf) goto L_005aed90;
  // 0x5aef47: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5aef48: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aef49: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5aef4a: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5aef4c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5aef4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005aef50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5aef50: mov eax, dword ptr [0xbcb374]
  eax=(uint32_t)(R32((uint32_t)(0xbcb374u)));
  // 0x5aef55: sub esp, 0xd4
  { uint32_t a=esp, b=0xd4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aef5b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aef5c: mov ebx, dword ptr [esp + 0xe0]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5aef63: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aef64: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5aef66: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5aef69: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aef6b: je 0x5aef93
  if ((fa==fb)) goto L_005aef93;
  // 0x5aef6d: call 0x466fd0
  esp-=4; W32(esp,0x5aef72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aef72: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5aef74: jne 0x5aef93
  if ((fr!=0)) goto L_005aef93;
  // 0x5aef76: mov eax, dword ptr [esp + 0xe0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5aef7d: mov dword ptr [0xbcb374], ebp
  W32((uint32_t)(0xbcb374u),ebp);
  // 0x5aef83: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x5aef85: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5aef86: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5aef8b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5aef8c: add esp, 0xd4
  { uint32_t a=esp, b=0xd4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aef92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005aef93:;
  // 0x5aef93: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5aef97: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aef98: call 0x43add0
  esp-=4; W32(esp,0x5aef9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aef9d: lea edx, [esp + 0xa0]
  edx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5aefa4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aefa5: call 0x43ad50
  esp-=4; W32(esp,0x5aefaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aefaa: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5aefae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aefaf: call 0x43ad90
  esp-=4; W32(esp,0x5aefb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aefb4: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5aefb8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aefb9: call 0x471800
  esp-=4; W32(esp,0x5aefbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aefbe: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5aefc2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aefc3: call 0x5b33e0
  esp-=4; W32(esp,0x5aefc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b33e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aefc8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aefcb: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aefcd: jne 0x5aefd9
  if ((fa!=fb)) goto L_005aefd9;
  // 0x5aefcf: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x5aefd7: jmp 0x5aefdf
  goto L_005aefdf;
L_005aefd9:;
  // 0x5aefd9: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5aefdb: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
L_005aefdf:;
  // 0x5aefdf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aefe0: mov esi, dword ptr [esp + 0xe4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5aefe7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aefe8: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5aefec: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005aeff0:;
  // 0x5aeff0: mov eax, dword ptr [esi + ebp*4 + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+ebp*4u+0x10u)));
  // 0x5aeff4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5aeff6: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aeff8: jne 0x5af00a
  if ((fa!=fb)) goto L_005af00a;
  // 0x5aeffa: cmp dword ptr [ebx], ebp
  { uint32_t a=R32((uint32_t)(ebx)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aeffc: jne 0x5af133
  if ((fa!=fb)) goto L_005af133;
  // 0x5af002: mov dword ptr [esi + ebp*4 + 0x10], 1
  W32((uint32_t)(esi+ebp*4u+0x10u),0x1u);
L_005af00a:;
  // 0x5af00a: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5af00c: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5af00e: je 0x5af133
  if ((fa==fb)) goto L_005af133;
  // 0x5af014: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5af015: je 0x5af0b1
  if (zf) goto L_005af0b1;
  // 0x5af01b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5af01c: jne 0x5af133
  if (!zf) goto L_005af133;
  // 0x5af022: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x5af025: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5af026: je 0x5af030
  if (zf) goto L_005af030;
  // 0x5af028: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5af029: je 0x5af05a
  if (zf) goto L_005af05a;
  // 0x5af02b: jmp 0x5af133
  goto L_005af133;
L_005af030:;
  // 0x5af030: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5af032: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5af035: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x5af038: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5af039: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5af03a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5af03b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af03c: mov dword ptr [esi + 0x18], ecx
  W32((uint32_t)(esi+0x18u),ecx);
  // 0x5af03f: call 0x5ad8d0
  esp-=4; W32(esp,0x5af044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ad8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af044: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5af046: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5af047: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5af048: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af049: call 0x5ad520
  esp-=4; W32(esp,0x5af04eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ad520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af04e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5af04f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5af050: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5af052: call 0x5ada60
  esp-=4; W32(esp,0x5af057u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ada60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af057: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005af05a:;
  // 0x5af05a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5af05c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5af05d: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5af061: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5af062: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af063: call 0x5aed60
  esp-=4; W32(esp,0x5af068u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aed60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af068: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5af06c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5af06d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5af06f: call 0x5ae4d0
  esp-=4; W32(esp,0x5af074u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ae4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af074: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5af075: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af076: call 0x5aeb60
  esp-=4; W32(esp,0x5af07bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aeb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af07b: lea eax, [esp + 0x80]
  eax=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x5af082: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5af083: lea ecx, [esp + 0xc4]
  ecx=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x5af08a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5af08b: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5af08f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5af090: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af091: call 0x5aebf0
  esp-=4; W32(esp,0x5af096u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aebf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af096: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5af097: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5af099: call 0x5adcf0
  esp-=4; W32(esp,0x5af09eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005adcf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af09e: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5af0a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5af0a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af0a4: call 0x5ae7c0
  esp-=4; W32(esp,0x5af0a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ae7c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af0a9: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af0ac: jmp 0x5af133
  goto L_005af133;
L_005af0b1:;
  // 0x5af0b1: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5af0b4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5af0b5: je 0x5af0bc
  if (zf) goto L_005af0bc;
  // 0x5af0b7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5af0b8: je 0x5af0df
  if (zf) goto L_005af0df;
  // 0x5af0ba: jmp 0x5af133
  goto L_005af133;
L_005af0bc:;
  // 0x5af0bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5af0bd: mov dword ptr [esi + 0x1c], ecx
  W32((uint32_t)(esi+0x1cu),ecx);
  // 0x5af0c0: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5af0c3: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5af0c6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5af0c7: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5af0c8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5af0c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af0ca: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x5af0cd: call 0x5ad8d0
  esp-=4; W32(esp,0x5af0d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ad8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af0d2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5af0d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5af0d5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5af0d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af0d7: call 0x5ad520
  esp-=4; W32(esp,0x5af0dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ad520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af0dc: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005af0df:;
  // 0x5af0df: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5af0e3: fsub dword ptr [0x68ebc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc4u))); y1=y1-v; }
  // 0x5af0e9: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af0ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af0ef: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af0f2: jp 0x5af116
  if (pf) goto L_005af116;
  // 0x5af0f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5af0f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af0f6: call 0x5aeb60
  esp-=4; W32(esp,0x5af0fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aeb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af0fb: lea ecx, [esp + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x5af0ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5af100: lea edx, [esp + 0xb0]
  edx=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x5af107: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5af108: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5af10c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5af10d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af10e: call 0x5aebf0
  esp-=4; W32(esp,0x5af113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aebf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af113: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005af116:;
  // 0x5af116: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5af118: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5af119: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5af11d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5af11e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af11f: call 0x5aed60
  esp-=4; W32(esp,0x5af124u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aed60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af124: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5af128: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5af129: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5af12b: call 0x5ae4d0
  esp-=4; W32(esp,0x5af130u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ae4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af130: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005af133:;
  // 0x5af133: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5af134: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5af137: jl 0x5aeff0
  if (((int32_t)fa<(int32_t)fb)) goto L_005aeff0;
  // 0x5af13d: inc dword ptr [esi + 0x1c]
  { uint32_t r=(R32((uint32_t)(esi+0x1cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x1cu),r); }
  // 0x5af140: call 0x60d8e0
  esp-=4; W32(esp,0x5af145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af145: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x5af148: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5af149: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5af14e: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5af151: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5af152: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5af153: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5af154: add esp, 0xd4
  { uint32_t a=esp, b=0xd4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af15a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005af160(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5af160: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af163: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5af167: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5af169: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5af16f: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5af173: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5af177: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5af17b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5af17d: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5af181: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5af184: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5af187: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5af18b: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5af18f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5af193: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5af196: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5af19a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5af19c: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5af1a0: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5af1a4: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5af1a8: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5af1ac: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5af1b0: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5af1b4: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5af1b8: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5af1bc: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5af1c0: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5af1c4: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x5af1c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5af1c9: mov dword ptr [esp + 8], 0x2c
  W32((uint32_t)(esp+0x8u),0x2cu);
  // 0x5af1d1: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5af1d5: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x5af1d9: call 0x4e9960
  esp-=4; W32(esp,0x5af1deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af1de: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af1e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005af1f0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5af1f0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af1f3: fld dword ptr [edi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x20u))));
  // 0x5af1f6: fmul dword ptr [0x68ef18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef18u))); y1=y1*v; }
  // 0x5af1fc: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5af200: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x5af203: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af209: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af20b: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af20e: jnp 0x5af488
  if (!pf) goto L_005af488;
  // 0x5af214: fld dword ptr [edi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x20u))));
  // 0x5af217: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af21d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af21f: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af222: jnp 0x5af488
  if (!pf) goto L_005af488;
  // 0x5af228: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5af22b: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5af22d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5af22e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af22f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5af230: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5af231: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5af233: call 0x4e9bd0
  esp-=4; W32(esp,0x5af238u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af238: fstp dword ptr [ebx + 0x10]
  W32((uint32_t)(ebx+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5af23b: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x5af240: mov dword ptr [ebx + 0x14], 0
  W32((uint32_t)(ebx+0x14u),0x0u);
  // 0x5af247: mov dword ptr [ebx + 0x18], eax
  W32((uint32_t)(ebx+0x18u),eax);
  // 0x5af24a: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x5af24d: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5af250: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5af252: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5af253: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5af254: lea esi, [ebx + 0x24]
  esi=(uint32_t)((uint32_t)(ebx+0x24u));
  // 0x5af257: lea ebp, [ebx + 0x20]
  ebp=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x5af25a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af25b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5af25c: call 0x5b4960
  esp-=4; W32(esp,0x5af261u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b4960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af261: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5af264: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5af266: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5af267: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5af268: call 0x60baf0
  esp-=4; W32(esp,0x5af26du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af26d: fstp dword ptr [ebx + 0x28]
  W32((uint32_t)(ebx+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5af270: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5af274: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af277: fmul dword ptr [0x692874]
  { double v=(double)rt_f32(R32((uint32_t)(0x692874u))); y1=y1*v; }
  // 0x5af27d: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5af27f: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x5af283: lea esi, [ebx + 0x2c]
  esi=(uint32_t)((uint32_t)(ebx+0x2cu));
  // 0x5af286: fsubr dword ptr [edi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x1cu))); y1=v-y1; }
  // 0x5af289: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5af28d: jmp 0x5af293
  goto L_005af293;
L_005af28f:;
  // 0x5af28f: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005af293:;
  // 0x5af293: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5af297: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5af298: call 0x60bb60
  esp-=4; W32(esp,0x5af29du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af29d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5af2a1: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5af2a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5af2a6: call 0x60bb70
  esp-=4; W32(esp,0x5af2abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af2ab: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5af2af: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5af2b3: mov dword ptr [esi + 0x24], edx
  W32((uint32_t)(esi+0x24u),edx);
  // 0x5af2b6: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x5af2b9: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x5af2bc: mov ecx, dword ptr [ebx + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x5af2bf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5af2c0: call 0x60bb70
  esp-=4; W32(esp,0x5af2c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af2c5: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5af2c9: mov edx, dword ptr [ebx + 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x5af2cc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5af2cd: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5af2d1: call 0x60bb60
  esp-=4; W32(esp,0x5af2d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af2d6: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5af2da: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af2dd: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x5af2e1: fcom dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); rt_fcom(c, y1, v);  }
  // 0x5af2e7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5af2e9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af2ec: jp 0x5af323
  if (pf) goto L_005af323;
  // 0x5af2ee: fsubr dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=v-y1; }
  // 0x5af2f4: fmul dword ptr [0x695314]
  { double v=(double)rt_f32(R32((uint32_t)(0x695314u))); y1=y1*v; }
  // 0x5af2fa: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5af300: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5af302: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5af304: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y2=y2*v; }
  // 0x5af30a: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=v-y2; }
  // 0x5af310: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y2=y2*v; }
  // 0x5af316: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x5af31c: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x5af31f: fstp st(0)
  y1=y1; (void)0;
  // 0x5af321: jmp 0x5af338
  goto L_005af338;
L_005af323:;
  // 0x5af323: fsub dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1-v; }
  // 0x5af329: fmul dword ptr [0x697834]
  { double v=(double)rt_f32(R32((uint32_t)(0x697834u))); y1=y1*v; }
  // 0x5af32f: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5af335: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
L_005af338:;
  // 0x5af338: cmp ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5af33b: ja 0x5af35d
  if ((fa>fb)) goto L_005af35d;
  // 0x5af33d: movzx eax, byte ptr [ebp + 0x5af498]
  eax=(uint32_t)(R8((uint32_t)(ebp+0x5af498u)));
  // 0x5af344: jmp dword ptr [eax*4 + 0x5af48c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5af48cu)); switch (t) { case 0x5af34bu: goto L_005af34b; case 0x5af354u: goto L_005af354; case 0x5af35du: goto L_005af35d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005af34b:;
  // 0x5af34b: mov dword ptr [esi + 0x2c], 0
  W32((uint32_t)(esi+0x2cu),0x0u);
  // 0x5af352: jmp 0x5af364
  goto L_005af364;
L_005af354:;
  // 0x5af354: mov dword ptr [esi + 0x2c], 0x42c00000
  W32((uint32_t)(esi+0x2cu),0x42c00000u);
  // 0x5af35b: jmp 0x5af364
  goto L_005af364;
L_005af35d:;
  // 0x5af35d: mov dword ptr [esi + 0x2c], 0x43000000
  W32((uint32_t)(esi+0x2cu),0x43000000u);
L_005af364:;
  // 0x5af364: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5af366: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x5af368: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5af36b: and ebp, 1
  { uint32_t r=ebp&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5af36e: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5af372: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5af376: fmul dword ptr [0x697830]
  { double v=(double)rt_f32(R32((uint32_t)(0x697830u))); y1=y1*v; }
  // 0x5af37c: fadd dword ptr [0x69782c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69782cu))); y1=y1+v; }
  // 0x5af382: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5af385: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5af389: fmul dword ptr [0x697828]
  { double v=(double)rt_f32(R32((uint32_t)(0x697828u))); y1=y1*v; }
  // 0x5af38f: fadd dword ptr [0x697824]
  { double v=(double)rt_f32(R32((uint32_t)(0x697824u))); y1=y1+v; }
  // 0x5af395: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5af398: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5af39c: fmul dword ptr [edi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x18u))); y1=y1*v; }
  // 0x5af39f: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5af3a1: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5af3a3: mov edx, dword ptr [ebx + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x5af3a6: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5af3aa: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5af3ad: fmul dword ptr [edi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x18u))); y1=y1*v; }
  // 0x5af3b0: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1+v; }
  // 0x5af3b3: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x5af3ba: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5af3bd: je 0x5af3fb
  if ((fr==0)) goto L_005af3fb;
  // 0x5af3bf: call 0x60bc10
  esp-=4; W32(esp,0x5af3c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af3c4: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5af3ca: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x5af3d0: fmul dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1*v; }
  // 0x5af3d3: mov dword ptr [esi + 0x14], 0
  W32((uint32_t)(esi+0x14u),0x0u);
  // 0x5af3da: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x5af3de: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5af3e1: call 0x60bc10
  esp-=4; W32(esp,0x5af3e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af3e6: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5af3ec: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x5af3f2: fmul dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1*v; }
  // 0x5af3f5: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5af3f9: jmp 0x5af413
  goto L_005af413;
L_005af3fb:;
  // 0x5af3fb: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5af3ff: fmul dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1*v; }
  // 0x5af402: mov dword ptr [esi + 0x14], 0
  W32((uint32_t)(esi+0x14u),0x0u);
  // 0x5af409: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5af40c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5af410: fmul dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1*v; }
L_005af413:;
  // 0x5af413: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5af415: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5af418: je 0x5af44b
  if ((fr==0)) goto L_005af44b;
  // 0x5af41a: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5af41e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5af41f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5af421: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af422: call 0x4ea190
  esp-=4; W32(esp,0x5af427u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af427: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5af42b: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5af42f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af432: fst dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1));
  // 0x5af435: fcomp dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af43b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af43d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af440: jp 0x5af452
  if (pf) goto L_005af452;
  // 0x5af442: mov dword ptr [esi + 0x28], 0x42a00000
  W32((uint32_t)(esi+0x28u),0x42a00000u);
  // 0x5af449: jmp 0x5af452
  goto L_005af452;
L_005af44b:;
  // 0x5af44b: mov dword ptr [esi + 0x28], 0x42f00000
  W32((uint32_t)(esi+0x28u),0x42f00000u);
L_005af452:;
  // 0x5af452: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5af455: fcomp dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af458: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af45a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af45d: jne 0x5af465
  if ((fr!=0)) goto L_005af465;
  // 0x5af45f: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x5af462: mov dword ptr [esi + 0x28], ecx
  W32((uint32_t)(esi+0x28u),ecx);
L_005af465:;
  // 0x5af465: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5af469: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5af46d: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x5af471: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5af472: add esi, 0x38
  { uint32_t a=esi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5af475: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5af478: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5af47c: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5af480: jl 0x5af28f
  if (((int32_t)fa<(int32_t)fb)) goto L_005af28f;
  // 0x5af486: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5af487: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005af488:;
  // 0x5af488: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af48b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005af4c0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5af4c0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af4c3: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x5af4c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5af4c7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5af4c8: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5af4cc: fdiv dword ptr [ebp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x24u))); y1=y1/v; }
  // 0x5af4cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af4d0: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5af4d4: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x5af4d7: fcomp dword ptr [0x68f038]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f038u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af4dd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af4df: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af4e2: jp 0x5af4f3
  if (pf) goto L_005af4f3;
  // 0x5af4e4: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x5af4e7: fmul dword ptr [0x694c98]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c98u))); y1=y1*v; }
  // 0x5af4ed: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5af4f1: jmp 0x5af4fb
  goto L_005af4fb;
L_005af4f3:;
  // 0x5af4f3: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
L_005af4fb:;
  // 0x5af4fb: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5af4fd: lea esi, [edi + 0x2c]
  esi=(uint32_t)((uint32_t)(edi+0x2cu));
L_005af500:;
  // 0x5af500: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af503: jne 0x5af51f
  if ((fr!=0)) goto L_005af51f;
  // 0x5af505: fld dword ptr [esi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x34u))));
  // 0x5af508: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af50e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af510: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af513: je 0x5af51f
  if ((fr==0)) goto L_005af51f;
  // 0x5af515: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5af519: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5af51d: jmp 0x5af52a
  goto L_005af52a;
L_005af51f:;
  // 0x5af51f: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5af523: fmul dword ptr [esi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x34u))); y1=y1*v; }
  // 0x5af526: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_005af52a:;
  // 0x5af52a: call 0x60d8e0
  esp-=4; W32(esp,0x5af52fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af52f: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5af533: fmul dword ptr [edi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x20u))); y2=y2*v; }
  // 0x5af536: fadd dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y2=y2+v; }
  // 0x5af539: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5af53b: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5af53d: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5af53f: call 0x60d8e0
  esp-=4; W32(esp,0x5af544u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af544: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1*v; }
  // 0x5af547: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5af54a: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5af54d: call 0x60d8e0
  esp-=4; W32(esp,0x5af552u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af552: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5af556: fmul dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); y2=y2*v; }
  // 0x5af559: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y2=y2+v; }
  // 0x5af55c: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5af55e: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5af561: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5af564: call 0x60bc10
  esp-=4; W32(esp,0x5af569u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af569: fmul dword ptr [0x69783c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69783cu))); y1=y1*v; }
  // 0x5af56f: fadd dword ptr [0x6977b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977b8u))); y1=y1+v; }
  // 0x5af575: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1*v; }
  // 0x5af578: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5af57b: call 0x60bc10
  esp-=4; W32(esp,0x5af580u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af580: fmul dword ptr [0x69783c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69783cu))); y1=y1*v; }
  // 0x5af586: fadd dword ptr [0x6977b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977b8u))); y1=y1+v; }
  // 0x5af58c: fmul dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1*v; }
  // 0x5af58f: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5af592: call 0x60d8e0
  esp-=4; W32(esp,0x5af597u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af597: fdiv dword ptr [ebp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x24u))); y1=y1/v; }
  // 0x5af59a: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5af59b: add esi, 0x38
  { uint32_t a=esi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5af59e: cmp ebx, 9
  { uint32_t a=ebx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5af5a1: fmul dword ptr [0x697830]
  { double v=(double)rt_f32(R32((uint32_t)(0x697830u))); y1=y1*v; }
  // 0x5af5a7: fadd dword ptr [esi - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe4u))); y1=y1+v; }
  // 0x5af5aa: fstp dword ptr [esi - 0x1c]
  W32((uint32_t)(esi+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x5af5ad: jl 0x5af500
  if (((int32_t)fa<(int32_t)fb)) goto L_005af500;
  // 0x5af5b3: call 0x60d8e0
  esp-=4; W32(esp,0x5af5b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af5b8: fadd dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1+v; }
  // 0x5af5bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5af5bc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5af5bd: fstp dword ptr [edi + 0x14]
  W32((uint32_t)(edi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5af5c0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5af5c1: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5af5c5: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af5cb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af5cd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af5d0: jne 0x5af5e5
  if ((fr!=0)) goto L_005af5e5;
  // 0x5af5d2: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5af5d8: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x5af5dc: fmul dword ptr [0x697838]
  { double v=(double)rt_f32(R32((uint32_t)(0x697838u))); y1=y1*v; }
  // 0x5af5e2: fstp dword ptr [edi + 0x18]
  W32((uint32_t)(edi+0x18u), rt_u32f((float)y1)); (void)0;
L_005af5e5:;
  // 0x5af5e5: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5af5e9: fcomp dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af5ef: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af5f1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af5f4: jp 0x5af601
  if (pf) goto L_005af601;
  // 0x5af5f6: mov dword ptr [edi + 0x1c], 0x3f800000
  W32((uint32_t)(edi+0x1cu),0x3f800000u);
  // 0x5af5fd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af600: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005af601:;
  // 0x5af601: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5af605: fcomp dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af60b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af60d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af610: jne 0x5af61d
  if ((fr!=0)) goto L_005af61d;
  // 0x5af612: mov dword ptr [edi + 0x1c], 0
  W32((uint32_t)(edi+0x1cu),0x0u);
  // 0x5af619: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af61c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005af61d:;
  // 0x5af61d: fld dword ptr [0x68eff0]
  y1=((double)rt_f32(R32((uint32_t)(0x68eff0u))));
  // 0x5af623: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x5af627: fmul dword ptr [0x697838]
  { double v=(double)rt_f32(R32((uint32_t)(0x697838u))); y1=y1*v; }
  // 0x5af62d: fstp dword ptr [edi + 0x1c]
  W32((uint32_t)(edi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5af630: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af633: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005af6a0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5af6a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5af6a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5af6a3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5af6a6: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af6a9: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5af6ab: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5af6b1: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5af6b4: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5af6ba: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5af6be: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5af6c1: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5af6c7: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5af6cb: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5af6ce: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5af6d4: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5af6d8: call 0x662c40
  esp-=4; W32(esp,0x5af6ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af6dd: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5af6e1: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5af6e3: call 0x662c40
  esp-=4; W32(esp,0x5af6e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af6e8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5af6ec: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5af6ef: call 0x662c40
  esp-=4; W32(esp,0x5af6f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af6f4: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5af6f8: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5af6fb: call 0x662c40
  esp-=4; W32(esp,0x5af700u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af700: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5af703: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5af705: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5af706: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005af740(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5af740: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af743: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5af745: fsub dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); y1=y1-v; }
  // 0x5af748: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5af74b: fsub dword ptr [ecx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x18u))); y2=y2-v; }
  // 0x5af74e: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5af751: fsub dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); y3=y3-v; }
  // 0x5af754: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5af756: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5af758: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5af75a: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5af75c: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5af75e: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5af760: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5af762: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5af764: fsqrt 
  y4=sqrt(y4);
  // 0x5af766: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y4)); (void)0;
  // 0x5af76a: fstp st(0)
  y3=y3; (void)0;
  // 0x5af76c: fstp st(0)
  y2=y2; (void)0;
  // 0x5af76e: fstp st(0)
  y1=y1; (void)0;
  // 0x5af770: fild dword ptr [ecx + 4]
  y1=((double)(int32_t)R32((uint32_t)(ecx+0x4u)));
  // 0x5af773: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x5af779: fld dword ptr [ecx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x5af77c: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y2=y2*v; }
  // 0x5af782: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5af784: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x5af787: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x5af78d: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5af791: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5af795: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5af799: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5af79b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af79e: jnp 0x5af7c7
  if (!pf) goto L_005af7c7;
  // 0x5af7a0: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5af7a4: fcomp dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5af7a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5af7a9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af7ac: jne 0x5af7ba
  if ((fr!=0)) goto L_005af7ba;
  // 0x5af7ae: fstp st(0)
  y1=y1; (void)0;
  // 0x5af7b0: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5af7b6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af7b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005af7ba:;
  // 0x5af7ba: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x5af7bd: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2-v; }
  // 0x5af7c1: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5af7c3: fdiv dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1/v; }
L_005af7c7:;
  // 0x5af7c7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af7ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005af7d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5af7d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5af7d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5af7d3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5af7d6: sub esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af7d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5af7da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5af7db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5af7dc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5af7de: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5af7e0: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5af7e2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5af7e4: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x5af7e8: call 0x5f65d0
  esp-=4; W32(esp,0x5af7edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af7ed: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5af7ef: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5af7f2: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5af7f6: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5af7f9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af7fc: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x5af800: call 0x5af740
  esp-=4; W32(esp,0x5af805u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005af740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af805: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x5af809: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af80f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af811: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af814: jnp 0x5afa4e
  if (!pf) goto L_005afa4e;
  // 0x5af81a: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5af81e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5af81f: call 0x43add0
  esp-=4; W32(esp,0x5af824u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af824: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5af82a: mov dword ptr [esi + 4], 0x20000000
  W32((uint32_t)(esi+0x4u),0x20000000u);
  // 0x5af831: mov dword ptr [esi + 8], 0xeeeeeeee
  W32((uint32_t)(esi+0x8u),0xeeeeeeeeu);
  // 0x5af838: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5af83b: mov dword ptr [esi + 0x10], 0xff001fff
  W32((uint32_t)(esi+0x10u),0xff001fffu);
  // 0x5af842: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x5af849: mov dword ptr [esi + 0x18], 8
  W32((uint32_t)(esi+0x18u),0x8u);
  // 0x5af850: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x5af853: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5af856: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5af859: mov dword ptr [esi], 0x44
  W32((uint32_t)(esi),0x44u);
  // 0x5af85f: mov dword ptr [esi + 4], 0x80
  W32((uint32_t)(esi+0x4u),0x80u);
  // 0x5af866: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x5af86d: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5af870: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5af873: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5af877: mov dword ptr [esi], 0x8009
  W32((uint32_t)(esi),0x8009u);
  // 0x5af87d: mov dword ptr [esi + 4], 0x302e4000
  W32((uint32_t)(esi+0x4u),0x302e4000u);
  // 0x5af884: mov dword ptr [esi + 8], 0x421
  W32((uint32_t)(esi+0x8u),0x421u);
  // 0x5af88b: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5af88e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5af88f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5af892: call 0x43add0
  esp-=4; W32(esp,0x5af897u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af897: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5af89a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af89d: mov ebx, 6
  ebx=(uint32_t)(0x6u);
  // 0x5af8a2: add edi, 0x2c
  { uint32_t a=edi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5af8a5: mov dword ptr [esp + 0xc], 9
  W32((uint32_t)(esp+0xcu),0x9u);
  // 0x5af8ad: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005af8b0:;
  // 0x5af8b0: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5af8b4: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5af8b7: fmul dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1*v; }
  // 0x5af8ba: fmul dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y1=y1*v; }
  // 0x5af8bd: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5af8bf: call 0x662c40
  esp-=4; W32(esp,0x5af8c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af8c4: fld dword ptr [0x6977b8]
  y2=((double)rt_f32(R32((uint32_t)(0x6977b8u))));
  // 0x5af8ca: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5af8cc: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5af8ce: call 0x662c40
  esp-=4; W32(esp,0x5af8d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5af8d3: fmul dword ptr [0x694bc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bc4u))); y1=y1*v; }
  // 0x5af8d9: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5af8dc: call 0x662c40
  esp-=4; W32(esp,0x5af8e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af8e1: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5af8e4: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x5af8e7: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5af8ea: fmul dword ptr [eax + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x18u))); y1=y1*v; }
  // 0x5af8ed: call 0x662c40
  esp-=4; W32(esp,0x5af8f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af8f2: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5af8f5: mov ecx, dword ptr [edi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x5af8f8: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5af8fb: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5af8ff: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5af901: mov edx, dword ptr [edi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x5af904: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5af905: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5af906: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5af90a: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5af90d: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5af914: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5af915: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5af918: call 0x62ade0
  esp-=4; W32(esp,0x5af91du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af91d: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5af921: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af927: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af929: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af92c: jnp 0x5af93f
  if (!pf) goto L_005af93f;
  // 0x5af92e: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5af932: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af938: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af93a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af93d: jp 0x5af942
  if (pf) goto L_005af942;
L_005af93f:;
  // 0x5af93f: or ebx, 1
  { uint32_t r=ebx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005af942:;
  // 0x5af942: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5af948: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5af949: fdiv dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1/v; }
  // 0x5af94d: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5af951: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5af955: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5af958: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5af959: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5af95a: call 0x6780d0
  esp-=4; W32(esp,0x5af95fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af95f: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5af963: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af969: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5af96c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af96e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af971: jnp 0x5af9a6
  if (!pf) goto L_005af9a6;
  // 0x5af973: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5af977: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af97d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af97f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af982: je 0x5af9a6
  if ((fr==0)) goto L_005af9a6;
  // 0x5af984: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5af988: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af98e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af990: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af993: jnp 0x5af9a6
  if (!pf) goto L_005af9a6;
  // 0x5af995: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5af999: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5af99f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5af9a1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5af9a4: jne 0x5af9a9
  if ((fr!=0)) goto L_005af9a9;
L_005af9a6:;
  // 0x5af9a6: or ebx, 1
  { uint32_t r=ebx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005af9a9:;
  // 0x5af9a9: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5af9ad: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5af9b3: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5af9b7: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5af9bd: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x5af9c1: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5af9c5: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5af9cb: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x5af9cf: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5af9d3: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5af9d9: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x5af9dd: call 0x662c40
  esp-=4; W32(esp,0x5af9e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af9e2: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5af9e6: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5af9e8: call 0x662c40
  esp-=4; W32(esp,0x5af9edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af9ed: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5af9f1: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5af9f4: call 0x662c40
  esp-=4; W32(esp,0x5af9f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5af9f9: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5af9fd: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5afa00: call 0x662c40
  esp-=4; W32(esp,0x5afa05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5afa05: test bl, 7
  { uint32_t r=(ebx&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afa08: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5afa0b: je 0x5afa16
  if ((fr==0)) goto L_005afa16;
  // 0x5afa0d: mov dword ptr [esi + 0xc], 0x8800
  W32((uint32_t)(esi+0xcu),0x8800u);
  // 0x5afa14: jmp 0x5afa25
  goto L_005afa25;
L_005afa16:;
  // 0x5afa16: mov dword ptr [esi + 0xc], 0x800
  W32((uint32_t)(esi+0xcu),0x800u);
  // 0x5afa1d: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
L_005afa25:;
  // 0x5afa25: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5afa29: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5afa2c: add edi, 0x38
  { uint32_t a=edi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5afa2f: shl ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5afa31: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5afa32: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5afa36: jne 0x5af8b0
  if (!zf) goto L_005af8b0;
  // 0x5afa3c: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5afa40: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5afa42: jne 0x5afa48
  if ((fr!=0)) goto L_005afa48;
  // 0x5afa44: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_005afa48:;
  // 0x5afa48: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5afa4c: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
L_005afa4e:;
  // 0x5afa4e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5afa4f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5afa50: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5afa51: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5afa53: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5afa54: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005afa60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5afa60: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afa63: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5afa64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5afa65: mov esi, dword ptr [esp + 0x54]
  esi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5afa69: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5afa6d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5afa6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5afa6f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5afa72: call 0x4e9ca0
  esp-=4; W32(esp,0x5afa77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5afa77: mov ebx, dword ptr [esp + 0x58]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5afa7b: mov al, byte ptr [ebx + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x8u)))&0xffu);
  // 0x5afa7e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afa81: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afa83: jne 0x5afa9c
  if ((fr!=0)) goto L_005afa9c;
  // 0x5afa85: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5afa89: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5afa8a: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5afa8c: call 0x5af1f0
  esp-=4; W32(esp,0x5afa91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005af1f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5afa91: mov al, byte ptr [ebx + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x8u)))&0xffu);
  // 0x5afa94: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afa97: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5afa99: mov byte ptr [ebx + 8], al
  W8((uint32_t)(ebx+0x8u),(eax&0xffu));
L_005afa9c:;
  // 0x5afa9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5afa9d: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5afa9f: call 0x5af4c0
  esp-=4; W32(esp,0x5afaa4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005af4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5afaa4: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5afaa7: fcomp dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5afaaa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afaad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5afaaf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afab2: jne 0x5afac6
  if ((fr!=0)) goto L_005afac6;
  // 0x5afab4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5afab5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5afab6: mov dword ptr [ebx], 0
  W32((uint32_t)(ebx),0x0u);
  // 0x5afabc: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5afac1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5afac2: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afac5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005afac6:;
  // 0x5afac6: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5afaca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5afacc: jne 0x5afad6
  if ((fr!=0)) goto L_005afad6;
  // 0x5aface: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5afad2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5afad4: je 0x5afae5
  if ((fr==0)) goto L_005afae5;
L_005afad6:;
  // 0x5afad6: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5afada: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5afadb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5afadc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5afadd: call 0x5af7d0
  esp-=4; W32(esp,0x5afae2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005af7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5afae2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005afae5:;
  // 0x5afae5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5afae6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5afae7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5afaec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5afaed: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afaf0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005afb00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5afb00: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afb03: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5afb07: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5afb09: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5afb0b: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5afb0f: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5afb13: je 0x5afb31
  if ((fa==fb)) goto L_005afb31;
  // 0x5afb15: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x5afb17: call 0x4e9980
  esp-=4; W32(esp,0x5afb1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5afb1c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afb1f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5afb21: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x5afb23: call 0x4e9a90
  esp-=4; W32(esp,0x5afb28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5afb28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5afb29: call 0x59fe60
  esp-=4; W32(esp,0x5afb2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059fe60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5afb2e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005afb31:;
  // 0x5afb31: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5afb35: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x5afb39: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5afb3a: mov dword ptr [esp + 8], 0x2b
  W32((uint32_t)(esp+0x8u),0x2bu);
  // 0x5afb42: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5afb46: call 0x4e9960
  esp-=4; W32(esp,0x5afb4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5afb4b: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afb4e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005afb50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5afb50: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5afb53: ja 0x5afb9e
  if ((fa>fb)) goto L_005afb9e;
  // 0x5afb55: jmp dword ptr [ecx*4 + 0x5afbb0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5afbb0u)); switch (t) { case 0x5afb5cu: goto L_005afb5c; case 0x5afb72u: goto L_005afb72; case 0x5afb88u: goto L_005afb88; case 0x5afb9eu: goto L_005afb9e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005afb5c:;
  // 0x5afb5c: mov dword ptr [eax + 0x10], 1
  W32((uint32_t)(eax+0x10u),0x1u);
  // 0x5afb63: mov dword ptr [eax + 0x14], 0x713668
  W32((uint32_t)(eax+0x14u),0x713668u);
  // 0x5afb6a: mov dword ptr [eax + 0x18], 0x42820000
  W32((uint32_t)(eax+0x18u),0x42820000u);
  // 0x5afb71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005afb72:;
  // 0x5afb72: mov dword ptr [eax + 0x10], 1
  W32((uint32_t)(eax+0x10u),0x1u);
  // 0x5afb79: mov dword ptr [eax + 0x14], 0x7136a8
  W32((uint32_t)(eax+0x14u),0x7136a8u);
  // 0x5afb80: mov dword ptr [eax + 0x18], 0x42820000
  W32((uint32_t)(eax+0x18u),0x42820000u);
  // 0x5afb87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005afb88:;
  // 0x5afb88: mov dword ptr [eax + 0x10], 1
  W32((uint32_t)(eax+0x10u),0x1u);
  // 0x5afb8f: mov dword ptr [eax + 0x14], 0x7136e8
  W32((uint32_t)(eax+0x14u),0x7136e8u);
  // 0x5afb96: mov dword ptr [eax + 0x18], 0x42960000
  W32((uint32_t)(eax+0x18u),0x42960000u);
  // 0x5afb9d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005afb9e:;
  // 0x5afb9e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5afba0: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x5afba3: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x5afba6: mov dword ptr [eax + 0x18], 0x437a0000
  W32((uint32_t)(eax+0x18u),0x437a0000u);
  // 0x5afbad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005afbc0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5afbc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5afbc1: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5afbc3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5afbc4: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5afbc8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5afbc9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5afbcb: mov byte ptr [esi + 0x10], 0
  W8((uint32_t)(esi+0x10u),0x0u);
  // 0x5afbcf: jne 0x5afd10
  if ((fr!=0)) goto L_005afd10;
  // 0x5afbd5: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5afbd7: je 0x5afc34
  if ((fr==0)) goto L_005afc34;
  // 0x5afbd9: mov byte ptr [esi + 0x11], 1
  W8((uint32_t)(esi+0x11u),0x1u);
  // 0x5afbdd: call 0x60b3b0
  esp-=4; W32(esp,0x5afbe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5afbe2: test al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afbe4: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5afbe7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afbe9: mov byte ptr [esi + 0x12], al
  W8((uint32_t)(esi+0x12u),(eax&0xffu));
  // 0x5afbec: je 0x5afbfa
  if ((fr==0)) goto L_005afbfa;
  // 0x5afbee: call 0x60bc10
  esp-=4; W32(esp,0x5afbf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5afbf3: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5afbf5: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5afbf8: jmp 0x5afc01
  goto L_005afc01;
L_005afbfa:;
  // 0x5afbfa: mov dword ptr [esi + 0x14], 0
  W32((uint32_t)(esi+0x14u),0x0u);
L_005afc01:;
  // 0x5afc01: call 0x60bc10
  esp-=4; W32(esp,0x5afc06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5afc06: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5afc08: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x5afc0f: fst dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1));
  // 0x5afc12: fld dword ptr [0x6908f8]
  y2=((double)rt_f32(R32((uint32_t)(0x6908f8u))));
  // 0x5afc18: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5afc1a: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x5afc1d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5afc1f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5afc21: fmul dword ptr [0x694c38]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c38u))); y2=y2*v; }
  // 0x5afc27: fsub dword ptr [0x69287c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69287cu))); y2=y2-v; }
  // 0x5afc2d: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5afc30: fstp st(0)
  y1=y1; (void)0;
  // 0x5afc32: jmp 0x5afcab
  goto L_005afcab;
L_005afc34:;
  // 0x5afc34: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x5afc37: fchs 
  y1=-y1;
  // 0x5afc39: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5afc3d: call 0x60bc10
  esp-=4; W32(esp,0x5afc42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5afc42: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5afc48: mov al, byte ptr [esi + 0x12]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12u)))&0xffu);
  // 0x5afc4b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afc4d: mov dword ptr [esi + 4], 0xc4898000
  W32((uint32_t)(esi+0x4u),0xc4898000u);
  // 0x5afc54: fsubr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=v-y1; }
  // 0x5afc58: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5afc5b: je 0x5afcab
  if ((fr==0)) goto L_005afcab;
  // 0x5afc5d: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x5afc60: fsub dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1-v; }
  // 0x5afc66: fcomp dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); rt_fcom(c, y1, v); (void)0; }
  // 0x5afc68: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5afc6a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afc6d: je 0x5afcab
  if ((fr==0)) goto L_005afcab;
  // 0x5afc6f: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x5afc72: fadd dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1+v; }
  // 0x5afc78: fcomp dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); rt_fcom(c, y1, v); (void)0; }
  // 0x5afc7a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5afc7c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afc7f: jnp 0x5afcab
  if (!pf) goto L_005afcab;
  // 0x5afc81: fld dword ptr [ebp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x24u))));
  // 0x5afc84: fsub dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1-v; }
  // 0x5afc8a: fcomp dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5afc8d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5afc8f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afc92: je 0x5afcab
  if ((fr==0)) goto L_005afcab;
  // 0x5afc94: fld dword ptr [ebp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x24u))));
  // 0x5afc97: fadd dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1+v; }
  // 0x5afc9d: fcomp dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5afca0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5afca2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afca5: jp 0x5afd55
  if (pf) goto L_005afd55;
L_005afcab:;
  // 0x5afcab: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5afcad: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005afcb0:;
  // 0x5afcb0: cmp edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5afcb3: jg 0x5afd55
  if (((int32_t)fa>(int32_t)fb)) goto L_005afd55;
  // 0x5afcb9: call 0x60bc10
  esp-=4; W32(esp,0x5afcbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5afcbe: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5afcc0: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x5afcc6: fmul dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1*v; }
  // 0x5afccc: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1+v; }
  // 0x5afccf: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5afcd1: call 0x60bc10
  esp-=4; W32(esp,0x5afcd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5afcd6: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5afcd8: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5afcda: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5afcdb: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x5afce1: fmul dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1*v; }
  // 0x5afce7: fadd dword ptr [ebp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x24u))); y1=y1+v; }
  // 0x5afcea: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x5afcee: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5afcf2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5afcf3: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5afcf6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5afcf7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5afcf9: call 0x4e9bd0
  esp-=4; W32(esp,0x5afcfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5afcfe: fcomp dword ptr [0x694760]
  { double v=(double)rt_f32(R32((uint32_t)(0x694760u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5afd04: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afd07: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5afd09: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afd0c: jnp 0x5afcb0
  if (!pf) goto L_005afcb0;
  // 0x5afd0e: jmp 0x5afd55
  goto L_005afd55;
L_005afd10:;
  // 0x5afd10: lea edx, [ebx + 0xc]
  edx=(uint32_t)((uint32_t)(ebx+0xcu));
  // 0x5afd13: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5afd14: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5afd15: mov byte ptr [esi + 0x12], 0
  W8((uint32_t)(esi+0x12u),0x0u);
  // 0x5afd19: call 0x678050
  esp-=4; W32(esp,0x5afd1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5afd1e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5afd20: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afd23: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5afd25: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x5afd2c: mov dword ptr [esi + 0x1c], ecx
  W32((uint32_t)(esi+0x1cu),ecx);
  // 0x5afd2f: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x5afd32: je 0x5afd50
  if ((fa==fb)) goto L_005afd50;
  // 0x5afd34: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5afd3a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5afd3c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afd3f: jp 0x5afd49
  if (pf) goto L_005afd49;
  // 0x5afd41: mov byte ptr [esi + 0x11], cl
  W8((uint32_t)(esi+0x11u),(ecx&0xffu));
  // 0x5afd44: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x5afd47: jmp 0x5afd4d
  goto L_005afd4d;
L_005afd49:;
  // 0x5afd49: mov byte ptr [esi + 0x11], 1
  W8((uint32_t)(esi+0x11u),0x1u);
L_005afd4d:;
  // 0x5afd4d: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
L_005afd50:;
  // 0x5afd50: fchs 
  y1=-y1;
  // 0x5afd52: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
L_005afd55:;
  // 0x5afd55: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5afd58: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5afd5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5afd5b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5afd5c: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5afd60: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5afd61: call 0x4e9bd0
  esp-=4; W32(esp,0x5afd66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5afd66: fst dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1));
  // 0x5afd69: mov al, byte ptr [esp + 0x14]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x5afd6d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afd70: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5afd72: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5afd73: mov byte ptr [esi + 0x13], al
  W8((uint32_t)(esi+0x13u),(eax&0xffu));
  // 0x5afd76: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5afd77: je 0x5afd8f
  if ((fr==0)) goto L_005afd8f;
  // 0x5afd79: fcomp dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5afd7c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5afd7e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afd81: jne 0x5afd91
  if ((fr!=0)) goto L_005afd91;
  // 0x5afd83: mov byte ptr [esi + 0x13], 1
  W8((uint32_t)(esi+0x13u),0x1u);
  // 0x5afd87: mov ecx, dword ptr [ebx + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x5afd8a: mov dword ptr [esi + 0x18], ecx
  W32((uint32_t)(esi+0x18u),ecx);
  // 0x5afd8d: jmp 0x5afd91
  goto L_005afd91;
L_005afd8f:;
  // 0x5afd8f: fstp st(0)
  y1=y1; (void)0;
L_005afd91:;
  // 0x5afd91: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5afd94: fcomp dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5afd97: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5afd99: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afd9c: jne 0x5afdb4
  if ((fr!=0)) goto L_005afdb4;
  // 0x5afd9e: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5afda1: mov dword ptr [esi + 4], 0xc4898000
  W32((uint32_t)(esi+0x4u),0xc4898000u);
  // 0x5afda8: fchs 
  y1=-y1;
  // 0x5afdaa: mov dword ptr [esi + 0x1c], 0
  W32((uint32_t)(esi+0x1cu),0x0u);
  // 0x5afdb1: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
L_005afdb4:;
  // 0x5afdb4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5afdb5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005afdc0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5afdc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5afdc1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5afdc2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5afdc3: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5afdc7: mov eax, dword ptr [ebp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xb0u)));
  // 0x5afdcd: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5afdcf: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5afdd1: mov dword ptr [esp + 8], ebx
  W32((uint32_t)(esp+0x8u),ebx);
  // 0x5afdd5: jle 0x5aff27
  if (((int32_t)fa<=(int32_t)fb)) goto L_005aff27;
  // 0x5afddb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5afddc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5afddd: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5afde1: lea edi, [ebp + 0xd0]
  edi=(uint32_t)((uint32_t)(ebp+0xd0u));
  // 0x5afde7: jmp 0x5afdf0
  goto L_005afdf0;
L_005afde9:;
  // 0x5afde9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5afdeb: jmp 0x5afdf0
  goto L_005afdf0;
L_005afdf0:;
  // 0x5afdf0: movzx eax, byte ptr [edi - 0xc]
  eax=(uint32_t)(R8((uint32_t)(edi+0xfffffff4u)));
  // 0x5afdf4: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5afdf6: je 0x5afe8d
  if ((fa==fb)) goto L_005afe8d;
  // 0x5afdfc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5afdfd: je 0x5afe12
  if (zf) goto L_005afe12;
  // 0x5afdff: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5afe00: jne 0x5afe8d
  if (!zf) goto L_005afe8d;
  // 0x5afe06: mov dword ptr [edi + 4], 0xbf800000
  W32((uint32_t)(edi+0x4u),0xbf800000u);
  // 0x5afe0d: jmp 0x5afef5
  goto L_005afef5;
L_005afe12:;
  // 0x5afe12: call 0x60d8e0
  esp-=4; W32(esp,0x5afe17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5afe17: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1*v; }
  // 0x5afe19: fadd dword ptr [edi - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xffffffe8u))); y1=y1+v; }
  // 0x5afe1c: fstp dword ptr [edi - 0x18]
  W32((uint32_t)(edi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5afe1f: call 0x60d8e0
  esp-=4; W32(esp,0x5afe24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5afe24: fld dword ptr [edi]
  y2=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5afe26: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y2=y2*v; }
  // 0x5afe2c: fsubr dword ptr [0x6908f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908f8u))); y2=v-y2; }
  // 0x5afe32: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5afe34: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5afe36: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5afe38: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5afe3b: fcomp dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5afe41: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5afe43: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afe46: jne 0x5afef5
  if ((fr!=0)) goto L_005afef5;
  // 0x5afe4c: cmp byte ptr [edi - 0xb], bl
  { uint32_t a=R8((uint32_t)(edi+0xfffffff5u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5afe4f: je 0x5afe80
  if ((fa==fb)) goto L_005afe80;
  // 0x5afe51: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5afe54: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5afe56: lea esi, [edi - 0x1c]
  esi=(uint32_t)((uint32_t)(edi+0xffffffe4u));
  // 0x5afe59: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5afe5a: jne 0x5afe6d
  if ((fa!=fb)) goto L_005afe6d;
  // 0x5afe5c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5afe5e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5afe60: call 0x5afbc0
  esp-=4; W32(esp,0x5afe65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005afbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5afe65: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afe68: jmp 0x5afef5
  goto L_005afef5;
L_005afe6d:;
  // 0x5afe6d: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5afe71: lea ebx, [ecx + eax]
  ebx=(uint32_t)((uint32_t)(ecx+eax));
  // 0x5afe74: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5afe76: call 0x5afbc0
  esp-=4; W32(esp,0x5afe7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005afbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5afe7b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5afe7e: jmp 0x5afef5
  goto L_005afef5;
L_005afe80:;
  // 0x5afe80: mov byte ptr [edi - 0xc], 2
  W8((uint32_t)(edi+0xfffffff4u),0x2u);
  // 0x5afe84: mov dword ptr [edi + 4], 0xbf800000
  W32((uint32_t)(edi+0x4u),0xbf800000u);
  // 0x5afe8b: jmp 0x5afef5
  goto L_005afef5;
L_005afe8d:;
  // 0x5afe8d: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5afe90: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5afe96: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5afe98: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afe9b: jne 0x5afef5
  if ((fr!=0)) goto L_005afef5;
  // 0x5afe9d: call 0x60d8e0
  esp-=4; W32(esp,0x5afea2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5afea2: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1*v; }
  // 0x5afea4: fadd dword ptr [edi - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xffffffe8u))); y1=y1+v; }
  // 0x5afea7: fstp dword ptr [edi - 0x18]
  W32((uint32_t)(edi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5afeaa: call 0x60d8e0
  esp-=4; W32(esp,0x5afeafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5afeaf: fld dword ptr [edi]
  y2=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5afeb1: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y2=y2*v; }
  // 0x5afeb7: fsubr dword ptr [0x6908f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908f8u))); y2=v-y2; }
  // 0x5afebd: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5afebf: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5afec1: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5afec3: fld dword ptr [edi - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xffffffe8u))));
  // 0x5afec6: fcomp dword ptr [edi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5afec9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5afecb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5afece: jne 0x5afef5
  if ((fr!=0)) goto L_005afef5;
  // 0x5afed0: cmp byte ptr [edi - 9], bl
  { uint32_t a=R8((uint32_t)(edi+0xfffffff7u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5afed3: je 0x5afee2
  if ((fa==fb)) goto L_005afee2;
  // 0x5afed5: cmp dword ptr [ebp + 0x10], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5afed8: jne 0x5afee2
  if ((fa!=fb)) goto L_005afee2;
  // 0x5afeda: mov dword ptr [edi], 0xc43b8000
  W32((uint32_t)(edi),0xc43b8000u);
  // 0x5afee0: jmp 0x5afee8
  goto L_005afee8;
L_005afee2:;
  // 0x5afee2: mov dword ptr [edi], 0xc3d48000
  W32((uint32_t)(edi),0xc3d48000u);
L_005afee8:;
  // 0x5afee8: mov edx, dword ptr [edi - 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x5afeeb: mov dword ptr [edi - 0x18], edx
  W32((uint32_t)(edi+0xffffffe8u),edx);
  // 0x5afeee: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x5afef1: mov byte ptr [edi - 0xc], 1
  W8((uint32_t)(edi+0xfffffff4u),0x1u);
L_005afef5:;
  // 0x5afef5: call 0x60d8e0
  esp-=4; W32(esp,0x5afefau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5afefa: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x5afefd: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5aff01: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5aff05: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5aff08: mov ecx, dword ptr [ebp + 0xb0]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xb0u)));
  // 0x5aff0e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aff0f: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5aff12: add edi, 0x24
  { uint32_t a=edi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5aff15: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aff17: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5aff1b: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5aff1f: jl 0x5afde9
  if (((int32_t)fa<(int32_t)fb)) goto L_005afde9;
  // 0x5aff25: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5aff26: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005aff27:;
  // 0x5aff27: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5aff28: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5aff29: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5aff2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005affa0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5affa0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5affa1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5affa3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5affa6: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5affa9: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5affab: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5affb1: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5affb4: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5affba: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5affbe: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5affc1: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5affc7: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5affcb: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5affce: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5affd4: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5affd8: call 0x662c40
  esp-=4; W32(esp,0x5affddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5affdd: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5affe1: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5affe3: call 0x662c40
  esp-=4; W32(esp,0x5affe8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5affe8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5affec: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5affef: call 0x662c40
  esp-=4; W32(esp,0x5afff4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5afff4: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5afff8: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5afffb: call 0x662c40
  esp-=4; W32(esp,0x5b0000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0000: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5b0003: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b0005: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b0006: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b0008(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b0008: nop 
  // 0x5b0009: nop 
  // 0x5b000a: nop 
  // 0x5b000b: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b000c(c); return;
}

void F_005b000c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b000c: nop 
  // 0x5b000d: nop 
  // 0x5b000e: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b000f(c); return;
}

void F_005b000f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b000f: nop 
  // 0x5b0010: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0011: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b0012: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b0013: call 0x62ade0
  esp-=4; W32(esp,0x5b0018u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b0018: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b002c(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b002c: nop 
  // 0x5b002d: nop 
  // 0x5b002e: nop 
  // 0x5b002f: nop 
  // 0x5b0030: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5b0034: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x5b0036: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x5b0038: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5b003c: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x5b003f: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5b0042: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5b0046: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x5b0049: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5b004c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5b0050: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1*v; }
  // 0x5b0053: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b0056: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b004e(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b004e: and al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b0050: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); x0=x0*v; }
  // 0x5b0053: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)x0)); (void)0;
  // 0x5b0056: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_005b005a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b005a: nop 
  // 0x5b005b: nop 
  // 0x5b005c: nop 
  // 0x5b005d: nop 
  // 0x5b005e: nop 
  // 0x5b005f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b0060(c); return;
}

void F_005b0060(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b0060: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b0061: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b0062: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b0063: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b0065: call 0x5afb50
  esp-=4; W32(esp,0x5b006au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005afb50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b006a: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5b006c: mov dword ptr [edi + 0xb0], ebp
  W32((uint32_t)(edi+0xb0u),ebp);
  // 0x5b0072: lea esi, [edi + 0xb4]
  esi=(uint32_t)((uint32_t)(edi+0xb4u));
L_005b0078:;
  // 0x5b0078: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5b007b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b007d: jne 0x5b009e
  if ((fr!=0)) goto L_005b009e;
  // 0x5b007f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b0080: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b0085: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b0087: call 0x5afbc0
  esp-=4; W32(esp,0x5b008cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005afbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b008c: mov eax, dword ptr [edi + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(edi+0xb0u)));
  // 0x5b0092: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0095: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b0096: mov dword ptr [edi + 0xb0], eax
  W32((uint32_t)(edi+0xb0u),eax);
  // 0x5b009c: jmp 0x5b00c1
  goto L_005b00c1;
L_005b009e:;
  // 0x5b009e: lea ebx, [eax + ebp]
  ebx=(uint32_t)((uint32_t)(eax+ebp));
  // 0x5b00a1: cmp byte ptr [ebx], 0
  { uint32_t a=R8((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b00a4: jne 0x5b00cf
  if ((fa!=fb)) goto L_005b00cf;
  // 0x5b00a6: mov edx, dword ptr [edi + 0xb0]
  edx=(uint32_t)(R32((uint32_t)(edi+0xb0u)));
  // 0x5b00ac: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b00ad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b00ae: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b00b3: mov dword ptr [edi + 0xb0], edx
  W32((uint32_t)(edi+0xb0u),edx);
  // 0x5b00b9: call 0x5afbc0
  esp-=4; W32(esp,0x5b00beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005afbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b00be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b00c1:;
  // 0x5b00c1: add ebp, 0x20
  { uint32_t a=ebp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5b00c4: add esi, 0x24
  { uint32_t a=esi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b00c7: cmp ebp, 0x780
  { uint32_t a=ebp, b=0x780u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b00cd: jl 0x5b0078
  if (((int32_t)fa<(int32_t)fb)) goto L_005b0078;
L_005b00cf:;
  // 0x5b00cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b00d0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b00d1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b00d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b00e0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b00e0: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b00e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b00e4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b00e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b00e6: mov esi, dword ptr [esp + 0x68]
  esi=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5b00ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b00eb: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b00ed: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5b00f0: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b00f3: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5b00f5: je 0x5b011c
  if ((fa==fb)) goto L_005b011c;
  // 0x5b00f7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b00f8: jne 0x5b011c
  if (!zf) goto L_005b011c;
  // 0x5b00fa: mov dword ptr [esp + 0x14], 0x3f798000
  W32((uint32_t)(esp+0x14u),0x3f798000u);
  // 0x5b0102: mov dword ptr [esp + 0x10], 0x3e3e0000
  W32((uint32_t)(esp+0x10u),0x3e3e0000u);
  // 0x5b010a: mov dword ptr [esp + 0x18], 0x3f7e8000
  W32((uint32_t)(esp+0x18u),0x3f7e8000u);
  // 0x5b0112: mov dword ptr [esp + 0x1c], 0x3e220000
  W32((uint32_t)(esp+0x1cu),0x3e220000u);
  // 0x5b011a: jmp 0x5b013c
  goto L_005b013c;
L_005b011c:;
  // 0x5b011c: mov dword ptr [esp + 0x14], 0x3f7b0000
  W32((uint32_t)(esp+0x14u),0x3f7b0000u);
  // 0x5b0124: mov dword ptr [esp + 0x10], 0x3e1e0000
  W32((uint32_t)(esp+0x10u),0x3e1e0000u);
  // 0x5b012c: mov dword ptr [esp + 0x18], 0x3f7d0000
  W32((uint32_t)(esp+0x18u),0x3f7d0000u);
  // 0x5b0134: mov dword ptr [esp + 0x1c], 0x3e020000
  W32((uint32_t)(esp+0x1cu),0x3e020000u);
L_005b013c:;
  // 0x5b013c: movzx eax, byte ptr [ebx + 0x10]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x10u)));
  // 0x5b0140: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b0143: je 0x5b0165
  if ((fa==fb)) goto L_005b0165;
  // 0x5b0145: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b0146: jne 0x5b0165
  if (!zf) goto L_005b0165;
  // 0x5b0148: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5b014b: fcomp dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b014e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0150: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0153: je 0x5b04f0
  if ((fr==0)) goto L_005b04f0;
  // 0x5b0159: call 0x60d8e0
  esp-=4; W32(esp,0x5b015eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b015e: mov ebp, 0x20
  ebp=(uint32_t)(0x20u);
  // 0x5b0163: jmp 0x5b016f
  goto L_005b016f;
L_005b0165:;
  // 0x5b0165: call 0x60d8e0
  esp-=4; W32(esp,0x5b016au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b016a: mov ebp, 0x28
  ebp=(uint32_t)(0x28u);
L_005b016f:;
  // 0x5b016f: fmul dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y1=y1*v; }
  // 0x5b0172: lea eax, [esi + 0x2c]
  eax=(uint32_t)((uint32_t)(esi+0x2cu));
  // 0x5b0175: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0176: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b0177: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y1=y1*v; }
  // 0x5b017d: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5b0181: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0182: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5b0186: call 0x62ade0
  esp-=4; W32(esp,0x5b018bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b018b: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b018f: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0195: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0197: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b019a: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b01a0: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b01a4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b01aa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b01ac: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b01af: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b01b5: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b01bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b01bc: fdiv dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1/v; }
  // 0x5b01c0: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5b01c4: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5b01c8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b01cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b01cc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b01cd: call 0x6780d0
  esp-=4; W32(esp,0x5b01d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b01d2: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b01d6: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b01dc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b01df: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b01e1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b01e4: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b01ea: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b01ee: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b01f4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b01f6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b01f9: je 0x5b04f0
  if ((fr==0)) goto L_005b04f0;
  // 0x5b01ff: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b0203: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0209: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b020b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b020e: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b0214: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b0218: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b021e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0220: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0223: je 0x5b04f0
  if ((fr==0)) goto L_005b04f0;
  // 0x5b0229: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b022d: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5b0231: call 0x5affa0
  esp-=4; W32(esp,0x5b0236u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005affa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0236: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b023a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b023c: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x5b023f: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5b0242: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5b0246: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5b024a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5b024e: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b0251: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0252: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5b0256: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b0257: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5b025b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b025c: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x5b0260: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5b0268: call 0x62ade0
  esp-=4; W32(esp,0x5b026du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b026d: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b0271: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0277: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0279: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b027c: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b0282: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b0286: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b028c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b028e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0291: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b0297: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b029d: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b02a1: fdiv dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1/v; }
  // 0x5b02a5: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b02a9: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b02ad: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b02b1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b02b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b02b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b02b4: call 0x6780d0
  esp-=4; W32(esp,0x5b02b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b02b9: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b02bd: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b02c3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b02c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b02c8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b02cb: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b02d1: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b02d5: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b02db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b02dd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b02e0: je 0x5b04f0
  if ((fr==0)) goto L_005b04f0;
  // 0x5b02e6: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b02ea: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b02f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b02f2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b02f5: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b02fb: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b02ff: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0305: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0307: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b030a: je 0x5b04f0
  if ((fr==0)) goto L_005b04f0;
  // 0x5b0310: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b0314: lea esi, [esp + 0x58]
  esi=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5b0318: call 0x5affa0
  esp-=4; W32(esp,0x5b031du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005affa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b031d: mov esi, dword ptr [esp + 0x6c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5b0321: add esi, 0x6c
  { uint32_t a=esi, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b0324: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b0325: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b0327: mov dword ptr [edi], 0x5c
  W32((uint32_t)(edi),0x5cu);
  // 0x5b032d: mov dword ptr [edi + 4], 0
  W32((uint32_t)(edi+0x4u),0x0u);
  // 0x5b0334: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b0335: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0338: call 0x4ea190
  esp-=4; W32(esp,0x5b033du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b033d: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5b0341: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5b0345: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0348: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
  // 0x5b034e: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b0352: fcomp dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5b0358: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b035a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b035d: jne 0x5b0369
  if ((fr!=0)) goto L_005b0369;
  // 0x5b035f: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x5b0363: fmul dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); y1=y1*v; }
L_005b0369:;
  // 0x5b0369: fcom dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); rt_fcom(c, y1, v);  }
  // 0x5b036f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b0371: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0374: jne 0x5b0380
  if ((fr!=0)) goto L_005b0380;
  // 0x5b0376: fstp st(0)
  y1=y1; (void)0;
  // 0x5b0378: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x5b037e: jmp 0x5b0395
  goto L_005b0395;
L_005b0380:;
  // 0x5b0380: fcom dword ptr [0x68efa4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa4u))); rt_fcom(c, y1, v);  }
  // 0x5b0386: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b0388: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b038b: jp 0x5b0395
  if (pf) goto L_005b0395;
  // 0x5b038d: fstp st(0)
  y1=y1; (void)0;
  // 0x5b038f: fld dword ptr [0x68efa4]
  y1=((double)rt_f32(R32((uint32_t)(0x68efa4u))));
L_005b0395:;
  // 0x5b0395: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5b0399: cmp dword ptr [ecx + 0x10], 1
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b039d: jne 0x5b03fe
  if ((fa!=fb)) goto L_005b03fe;
  // 0x5b039f: fld dword ptr [0x68ec00]
  y2=((double)rt_f32(R32((uint32_t)(0x68ec00u))));
  // 0x5b03a5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b03a7: fadd dword ptr [0x694e14]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e14u))); y2=y2+v; }
  // 0x5b03ad: call 0x662c40
  esp-=4; W32(esp,0x5b03b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b03b2: fld dword ptr [0x68f038]
  y2=((double)rt_f32(R32((uint32_t)(0x68f038u))));
  // 0x5b03b8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b03ba: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b03bc: fld dword ptr [0x691fd4]
  y3=((double)rt_f32(R32((uint32_t)(0x691fd4u))));
  // 0x5b03c2: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x5b03c4: call 0x662c40
  esp-=4; W32(esp,0x5b03c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5b03c9: fadd dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); y2=y2+v; }
  // 0x5b03cf: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5b03d2: call 0x662c40
  esp-=4; W32(esp,0x5b03d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b03d7: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x5b03dd: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5b03e0: fadd dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); y1=y1+v; }
  // 0x5b03e6: fcom dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v);  }
  // 0x5b03ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b03ee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b03f1: jne 0x5b0417
  if ((fr!=0)) goto L_005b0417;
  // 0x5b03f3: fstp st(0)
  y1=y1; (void)0;
  // 0x5b03f5: mov dword ptr [edi + 0xc], 0x64
  W32((uint32_t)(edi+0xcu),0x64u);
  // 0x5b03fc: jmp 0x5b042c
  goto L_005b042c;
L_005b03fe:;
  // 0x5b03fe: mov dword ptr [edi], 0x86
  W32((uint32_t)(edi),0x86u);
  // 0x5b0404: mov dword ptr [edi + 4], 0x78
  W32((uint32_t)(edi+0x4u),0x78u);
  // 0x5b040b: mov dword ptr [edi + 8], 0x65
  W32((uint32_t)(edi+0x8u),0x65u);
  // 0x5b0412: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0415: je 0x5b041e
  if ((fa==fb)) goto L_005b041e;
L_005b0417:;
  // 0x5b0417: call 0x662c40
  esp-=4; W32(esp,0x5b041cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b041c: jmp 0x5b0429
  goto L_005b0429;
L_005b041e:;
  // 0x5b041e: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x5b0424: call 0x662c40
  esp-=4; W32(esp,0x5b0429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005b0429:;
  // 0x5b0429: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
L_005b042c:;
  // 0x5b042c: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b0430: mov dword ptr [edi + 0x10], edx
  W32((uint32_t)(edi+0x10u),edx);
  // 0x5b0433: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b0437: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x5b043a: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b043e: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b0442: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b0446: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b044a: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b044d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0450: mov esi, 0x3f800000
  esi=(uint32_t)(0x3f800000u);
  // 0x5b0455: mov dword ptr [edi - 8], esi
  W32((uint32_t)(edi+0xfffffff8u),esi);
  // 0x5b0458: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b045a: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5b045d: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x5b0460: mov dword ptr [edi + 0xc], 0x8800
  W32((uint32_t)(edi+0xcu),0x8800u);
  // 0x5b0467: mov dword ptr [edi + 0x10], ebx
  W32((uint32_t)(edi+0x10u),ebx);
  // 0x5b046a: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b046e: mov dword ptr [edi + 0x14], ebx
  W32((uint32_t)(edi+0x14u),ebx);
  // 0x5b0471: mov dword ptr [edi + 0x18], esi
  W32((uint32_t)(edi+0x18u),esi);
  // 0x5b0474: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b0478: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b047b: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
  // 0x5b047e: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b0482: mov dword ptr [edi + 0x18], edx
  W32((uint32_t)(edi+0x18u),edx);
  // 0x5b0485: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b0489: mov dword ptr [edi + 0x1c], 0x8800
  W32((uint32_t)(edi+0x1cu),0x8800u);
  // 0x5b0490: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0493: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b0495: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b0497: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b049b: mov dword ptr [edi + 0x10], ecx
  W32((uint32_t)(edi+0x10u),ecx);
  // 0x5b049e: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5b04a2: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x5b04a5: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5b04a9: mov dword ptr [edi + 0x18], esi
  W32((uint32_t)(edi+0x18u),esi);
  // 0x5b04ac: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b04af: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x5b04b2: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b04b5: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5b04b8: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x5b04bb: mov dword ptr [edi + 0xc], 0x800
  W32((uint32_t)(edi+0xcu),0x800u);
  // 0x5b04c2: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b04c5: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x5b04c7: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b04cb: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x5b04ce: mov dword ptr [edi + 8], esi
  W32((uint32_t)(edi+0x8u),esi);
  // 0x5b04d1: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b04d4: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b04d6: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b04d8: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5b04db: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x5b04de: mov dword ptr [edi + 0xc], 0x800
  W32((uint32_t)(edi+0xcu),0x800u);
  // 0x5b04e5: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5b04e8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b04e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b04ea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b04eb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b04ec: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b04ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b04f0:;
  // 0x5b04f0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b04f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b04f3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b04f4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b04f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b04f6: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b04f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b00f6(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b00f6: and eax, 0xc7227548
  { uint32_t r=eax&0xc7227548u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b00fb: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b00fc: and al, 0x14
  { uint32_t r=(eax&0xffu)&0x14u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b00fe: add byte ptr [eax + 0x44c73f79], al
  { uint32_t a=R8((uint32_t)(eax+0x44c73f79u)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax+0x44c73f79u),r); }
  // 0x5b0104: and al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b0106: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x5b0108: mov dword ptr ds:[esp + 0x18], 0x3f7e8000
  W32((uint32_t)(esp+0x18u),0x3f7e8000u);
  // 0x5b0112: mov dword ptr [esp + 0x1c], 0x3e220000
  W32((uint32_t)(esp+0x1cu),0x3e220000u);
  // 0x5b011a: jmp 0x5b013c
  goto L_005b013c;
L_005b013c:;
  // 0x5b013c: movzx eax, byte ptr [ebx + 0x10]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x10u)));
  // 0x5b0140: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b0143: je 0x5b0165
  if ((fa==fb)) goto L_005b0165;
  // 0x5b0145: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b0146: jne 0x5b0165
  if (!zf) goto L_005b0165;
  // 0x5b0148: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5b014b: fcomp dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b014e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0150: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0153: je 0x5b04f0
  if ((fr==0)) goto L_005b04f0;
  // 0x5b0159: call 0x60d8e0
  esp-=4; W32(esp,0x5b015eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b015e: mov ebp, 0x20
  ebp=(uint32_t)(0x20u);
  // 0x5b0163: jmp 0x5b016f
  goto L_005b016f;
L_005b0165:;
  // 0x5b0165: call 0x60d8e0
  esp-=4; W32(esp,0x5b016au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b016a: mov ebp, 0x28
  ebp=(uint32_t)(0x28u);
L_005b016f:;
  // 0x5b016f: fmul dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y1=y1*v; }
  // 0x5b0172: lea eax, [esi + 0x2c]
  eax=(uint32_t)((uint32_t)(esi+0x2cu));
  // 0x5b0175: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0176: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b0177: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y1=y1*v; }
  // 0x5b017d: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5b0181: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0182: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5b0186: call 0x62ade0
  esp-=4; W32(esp,0x5b018bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b018b: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b018f: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0195: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0197: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b019a: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b01a0: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b01a4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b01aa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b01ac: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b01af: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b01b5: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b01bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b01bc: fdiv dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1/v; }
  // 0x5b01c0: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5b01c4: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5b01c8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b01cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b01cc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b01cd: call 0x6780d0
  esp-=4; W32(esp,0x5b01d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b01d2: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b01d6: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b01dc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b01df: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b01e1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b01e4: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b01ea: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b01ee: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b01f4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b01f6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b01f9: je 0x5b04f0
  if ((fr==0)) goto L_005b04f0;
  // 0x5b01ff: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b0203: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0209: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b020b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b020e: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b0214: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b0218: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b021e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0220: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0223: je 0x5b04f0
  if ((fr==0)) goto L_005b04f0;
  // 0x5b0229: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b022d: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5b0231: call 0x5affa0
  esp-=4; W32(esp,0x5b0236u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005affa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0236: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b023a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b023c: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x5b023f: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5b0242: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5b0246: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5b024a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5b024e: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b0251: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0252: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5b0256: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b0257: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5b025b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b025c: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x5b0260: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5b0268: call 0x62ade0
  esp-=4; W32(esp,0x5b026du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b026d: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b0271: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0277: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0279: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b027c: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b0282: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b0286: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b028c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b028e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0291: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b0297: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b029d: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b02a1: fdiv dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1/v; }
  // 0x5b02a5: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b02a9: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b02ad: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b02b1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b02b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b02b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b02b4: call 0x6780d0
  esp-=4; W32(esp,0x5b02b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b02b9: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b02bd: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b02c3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b02c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b02c8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b02cb: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b02d1: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b02d5: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b02db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b02dd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b02e0: je 0x5b04f0
  if ((fr==0)) goto L_005b04f0;
  // 0x5b02e6: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b02ea: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b02f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b02f2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b02f5: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b02fb: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b02ff: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0305: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0307: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b030a: je 0x5b04f0
  if ((fr==0)) goto L_005b04f0;
  // 0x5b0310: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b0314: lea esi, [esp + 0x58]
  esi=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5b0318: call 0x5affa0
  esp-=4; W32(esp,0x5b031du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005affa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b031d: mov esi, dword ptr [esp + 0x6c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5b0321: add esi, 0x6c
  { uint32_t a=esi, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b0324: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b0325: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b0327: mov dword ptr [edi], 0x5c
  W32((uint32_t)(edi),0x5cu);
  // 0x5b032d: mov dword ptr [edi + 4], 0
  W32((uint32_t)(edi+0x4u),0x0u);
  // 0x5b0334: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b0335: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0338: call 0x4ea190
  esp-=4; W32(esp,0x5b033du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b033d: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5b0341: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5b0345: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0348: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
  // 0x5b034e: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b0352: fcomp dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5b0358: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b035a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b035d: jne 0x5b0369
  if ((fr!=0)) goto L_005b0369;
  // 0x5b035f: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x5b0363: fmul dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); y1=y1*v; }
L_005b0369:;
  // 0x5b0369: fcom dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); rt_fcom(c, y1, v);  }
  // 0x5b036f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b0371: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0374: jne 0x5b0380
  if ((fr!=0)) goto L_005b0380;
  // 0x5b0376: fstp st(0)
  y1=y1; (void)0;
  // 0x5b0378: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x5b037e: jmp 0x5b0395
  goto L_005b0395;
L_005b0380:;
  // 0x5b0380: fcom dword ptr [0x68efa4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa4u))); rt_fcom(c, y1, v);  }
  // 0x5b0386: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b0388: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b038b: jp 0x5b0395
  if (pf) goto L_005b0395;
  // 0x5b038d: fstp st(0)
  y1=y1; (void)0;
  // 0x5b038f: fld dword ptr [0x68efa4]
  y1=((double)rt_f32(R32((uint32_t)(0x68efa4u))));
L_005b0395:;
  // 0x5b0395: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5b0399: cmp dword ptr [ecx + 0x10], 1
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b039d: jne 0x5b03fe
  if ((fa!=fb)) goto L_005b03fe;
  // 0x5b039f: fld dword ptr [0x68ec00]
  y2=((double)rt_f32(R32((uint32_t)(0x68ec00u))));
  // 0x5b03a5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b03a7: fadd dword ptr [0x694e14]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e14u))); y2=y2+v; }
  // 0x5b03ad: call 0x662c40
  esp-=4; W32(esp,0x5b03b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b03b2: fld dword ptr [0x68f038]
  y2=((double)rt_f32(R32((uint32_t)(0x68f038u))));
  // 0x5b03b8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b03ba: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b03bc: fld dword ptr [0x691fd4]
  y3=((double)rt_f32(R32((uint32_t)(0x691fd4u))));
  // 0x5b03c2: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x5b03c4: call 0x662c40
  esp-=4; W32(esp,0x5b03c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5b03c9: fadd dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); y2=y2+v; }
  // 0x5b03cf: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5b03d2: call 0x662c40
  esp-=4; W32(esp,0x5b03d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b03d7: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x5b03dd: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5b03e0: fadd dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); y1=y1+v; }
  // 0x5b03e6: fcom dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v);  }
  // 0x5b03ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b03ee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b03f1: jne 0x5b0417
  if ((fr!=0)) goto L_005b0417;
  // 0x5b03f3: fstp st(0)
  y1=y1; (void)0;
  // 0x5b03f5: mov dword ptr [edi + 0xc], 0x64
  W32((uint32_t)(edi+0xcu),0x64u);
  // 0x5b03fc: jmp 0x5b042c
  goto L_005b042c;
L_005b03fe:;
  // 0x5b03fe: mov dword ptr [edi], 0x86
  W32((uint32_t)(edi),0x86u);
  // 0x5b0404: mov dword ptr [edi + 4], 0x78
  W32((uint32_t)(edi+0x4u),0x78u);
  // 0x5b040b: mov dword ptr [edi + 8], 0x65
  W32((uint32_t)(edi+0x8u),0x65u);
  // 0x5b0412: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0415: je 0x5b041e
  if ((fa==fb)) goto L_005b041e;
L_005b0417:;
  // 0x5b0417: call 0x662c40
  esp-=4; W32(esp,0x5b041cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b041c: jmp 0x5b0429
  goto L_005b0429;
L_005b041e:;
  // 0x5b041e: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x5b0424: call 0x662c40
  esp-=4; W32(esp,0x5b0429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005b0429:;
  // 0x5b0429: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
L_005b042c:;
  // 0x5b042c: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b0430: mov dword ptr [edi + 0x10], edx
  W32((uint32_t)(edi+0x10u),edx);
  // 0x5b0433: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b0437: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x5b043a: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b043e: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b0442: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b0446: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b044a: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b044d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0450: mov esi, 0x3f800000
  esi=(uint32_t)(0x3f800000u);
  // 0x5b0455: mov dword ptr [edi - 8], esi
  W32((uint32_t)(edi+0xfffffff8u),esi);
  // 0x5b0458: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b045a: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5b045d: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x5b0460: mov dword ptr [edi + 0xc], 0x8800
  W32((uint32_t)(edi+0xcu),0x8800u);
  // 0x5b0467: mov dword ptr [edi + 0x10], ebx
  W32((uint32_t)(edi+0x10u),ebx);
  // 0x5b046a: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b046e: mov dword ptr [edi + 0x14], ebx
  W32((uint32_t)(edi+0x14u),ebx);
  // 0x5b0471: mov dword ptr [edi + 0x18], esi
  W32((uint32_t)(edi+0x18u),esi);
  // 0x5b0474: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b0478: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b047b: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
  // 0x5b047e: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b0482: mov dword ptr [edi + 0x18], edx
  W32((uint32_t)(edi+0x18u),edx);
  // 0x5b0485: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b0489: mov dword ptr [edi + 0x1c], 0x8800
  W32((uint32_t)(edi+0x1cu),0x8800u);
  // 0x5b0490: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0493: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b0495: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b0497: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b049b: mov dword ptr [edi + 0x10], ecx
  W32((uint32_t)(edi+0x10u),ecx);
  // 0x5b049e: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5b04a2: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x5b04a5: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5b04a9: mov dword ptr [edi + 0x18], esi
  W32((uint32_t)(edi+0x18u),esi);
  // 0x5b04ac: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b04af: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x5b04b2: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b04b5: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5b04b8: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x5b04bb: mov dword ptr [edi + 0xc], 0x800
  W32((uint32_t)(edi+0xcu),0x800u);
  // 0x5b04c2: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b04c5: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x5b04c7: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b04cb: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x5b04ce: mov dword ptr [edi + 8], esi
  W32((uint32_t)(edi+0x8u),esi);
  // 0x5b04d1: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b04d4: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b04d6: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b04d8: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5b04db: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x5b04de: mov dword ptr [edi + 0xc], 0x800
  W32((uint32_t)(edi+0xcu),0x800u);
  // 0x5b04e5: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5b04e8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b04e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b04ea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b04eb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b04ec: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b04ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b04f0:;
  // 0x5b04f0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b04f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b04f3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b04f4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b04f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b04f6: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b04f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b0210(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b0210: fadd qword ptr [edx]
  { double v=rt_f64(R64((uint32_t)(edx))); x0=x0+v; }
  // 0x5b0212: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x5b0214: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b0218: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b021e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0220: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0223: je 0x5b04f0
  if ((fr==0)) goto L_005b04f0;
  // 0x5b0229: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b022d: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5b0231: call 0x5affa0
  esp-=4; W32(esp,0x5b0236u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_005affa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x5b0236: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b023a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b023c: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x5b023f: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5b0242: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5b0246: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5b024a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5b024e: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b0251: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0252: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5b0256: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b0257: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5b025b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b025c: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x5b0260: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5b0268: call 0x62ade0
  esp-=4; W32(esp,0x5b026du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x5b026d: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b0271: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0277: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0279: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b027c: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b0282: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b0286: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b028c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b028e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0291: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b0297: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b029d: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b02a1: fdiv dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1/v; }
  // 0x5b02a5: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b02a9: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b02ad: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b02b1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b02b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b02b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b02b4: call 0x6780d0
  esp-=4; W32(esp,0x5b02b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x5b02b9: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b02bd: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b02c3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b02c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b02c8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b02cb: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b02d1: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b02d5: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b02db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b02dd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b02e0: je 0x5b04f0
  if ((fr==0)) goto L_005b04f0;
  // 0x5b02e6: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b02ea: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b02f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b02f2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b02f5: jnp 0x5b04f0
  if (!pf) goto L_005b04f0;
  // 0x5b02fb: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b02ff: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0305: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0307: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b030a: je 0x5b04f0
  if ((fr==0)) goto L_005b04f0;
  // 0x5b0310: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b0314: lea esi, [esp + 0x58]
  esi=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5b0318: call 0x5affa0
  esp-=4; W32(esp,0x5b031du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_005affa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x5b031d: mov esi, dword ptr [esp + 0x6c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5b0321: add esi, 0x6c
  { uint32_t a=esi, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b0324: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b0325: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b0327: mov dword ptr [edi], 0x5c
  W32((uint32_t)(edi),0x5cu);
  // 0x5b032d: mov dword ptr [edi + 4], 0
  W32((uint32_t)(edi+0x4u),0x0u);
  // 0x5b0334: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b0335: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0338: call 0x4ea190
  esp-=4; W32(esp,0x5b033du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x5b033d: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5b0341: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5b0345: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0348: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
  // 0x5b034e: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b0352: fcomp dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5b0358: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b035a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b035d: jne 0x5b0369
  if ((fr!=0)) goto L_005b0369;
  // 0x5b035f: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x5b0363: fmul dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); y1=y1*v; }
L_005b0369:;
  // 0x5b0369: fcom dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); rt_fcom(c, y1, v);  }
  // 0x5b036f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b0371: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0374: jne 0x5b0380
  if ((fr!=0)) goto L_005b0380;
  // 0x5b0376: fstp st(0)
  y1=y1; (void)0;
  // 0x5b0378: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x5b037e: jmp 0x5b0395
  goto L_005b0395;
L_005b0380:;
  // 0x5b0380: fcom dword ptr [0x68efa4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa4u))); rt_fcom(c, y1, v);  }
  // 0x5b0386: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b0388: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b038b: jp 0x5b0395
  if (pf) goto L_005b0395;
  // 0x5b038d: fstp st(0)
  y1=y1; (void)0;
  // 0x5b038f: fld dword ptr [0x68efa4]
  y1=((double)rt_f32(R32((uint32_t)(0x68efa4u))));
L_005b0395:;
  // 0x5b0395: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5b0399: cmp dword ptr [ecx + 0x10], 1
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b039d: jne 0x5b03fe
  if ((fa!=fb)) goto L_005b03fe;
  // 0x5b039f: fld dword ptr [0x68ec00]
  y2=((double)rt_f32(R32((uint32_t)(0x68ec00u))));
  // 0x5b03a5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b03a7: fadd dword ptr [0x694e14]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e14u))); y2=y2+v; }
  // 0x5b03ad: call 0x662c40
  esp-=4; W32(esp,0x5b03b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];
  // 0x5b03b2: fld dword ptr [0x68f038]
  y2=((double)rt_f32(R32((uint32_t)(0x68f038u))));
  // 0x5b03b8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b03ba: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b03bc: fld dword ptr [0x691fd4]
  y3=((double)rt_f32(R32((uint32_t)(0x691fd4u))));
  // 0x5b03c2: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x5b03c4: call 0x662c40
  esp-=4; W32(esp,0x5b03c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];
  // 0x5b03c9: fadd dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); y2=y2+v; }
  // 0x5b03cf: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5b03d2: call 0x662c40
  esp-=4; W32(esp,0x5b03d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];
  // 0x5b03d7: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x5b03dd: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5b03e0: fadd dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); y1=y1+v; }
  // 0x5b03e6: fcom dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v);  }
  // 0x5b03ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b03ee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b03f1: jne 0x5b0417
  if ((fr!=0)) goto L_005b0417;
  // 0x5b03f3: fstp st(0)
  y1=y1; (void)0;
  // 0x5b03f5: mov dword ptr [edi + 0xc], 0x64
  W32((uint32_t)(edi+0xcu),0x64u);
  // 0x5b03fc: jmp 0x5b042c
  goto L_005b042c;
L_005b03fe:;
  // 0x5b03fe: mov dword ptr [edi], 0x86
  W32((uint32_t)(edi),0x86u);
  // 0x5b0404: mov dword ptr [edi + 4], 0x78
  W32((uint32_t)(edi+0x4u),0x78u);
  // 0x5b040b: mov dword ptr [edi + 8], 0x65
  W32((uint32_t)(edi+0x8u),0x65u);
  // 0x5b0412: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0415: je 0x5b041e
  if ((fa==fb)) goto L_005b041e;
L_005b0417:;
  // 0x5b0417: call 0x662c40
  esp-=4; W32(esp,0x5b041cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x5b041c: jmp 0x5b0429
  goto L_005b0429;
L_005b041e:;
  // 0x5b041e: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x5b0424: call 0x662c40
  esp-=4; W32(esp,0x5b0429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
L_005b0429:;
  // 0x5b0429: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
L_005b042c:;
  // 0x5b042c: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b0430: mov dword ptr [edi + 0x10], edx
  W32((uint32_t)(edi+0x10u),edx);
  // 0x5b0433: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b0437: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x5b043a: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b043e: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b0442: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b0446: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b044a: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b044d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0450: mov esi, 0x3f800000
  esi=(uint32_t)(0x3f800000u);
  // 0x5b0455: mov dword ptr [edi - 8], esi
  W32((uint32_t)(edi+0xfffffff8u),esi);
  // 0x5b0458: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b045a: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5b045d: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x5b0460: mov dword ptr [edi + 0xc], 0x8800
  W32((uint32_t)(edi+0xcu),0x8800u);
  // 0x5b0467: mov dword ptr [edi + 0x10], ebx
  W32((uint32_t)(edi+0x10u),ebx);
  // 0x5b046a: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b046e: mov dword ptr [edi + 0x14], ebx
  W32((uint32_t)(edi+0x14u),ebx);
  // 0x5b0471: mov dword ptr [edi + 0x18], esi
  W32((uint32_t)(edi+0x18u),esi);
  // 0x5b0474: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b0478: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b047b: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
  // 0x5b047e: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b0482: mov dword ptr [edi + 0x18], edx
  W32((uint32_t)(edi+0x18u),edx);
  // 0x5b0485: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b0489: mov dword ptr [edi + 0x1c], 0x8800
  W32((uint32_t)(edi+0x1cu),0x8800u);
  // 0x5b0490: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0493: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b0495: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b0497: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b049b: mov dword ptr [edi + 0x10], ecx
  W32((uint32_t)(edi+0x10u),ecx);
  // 0x5b049e: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5b04a2: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x5b04a5: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5b04a9: mov dword ptr [edi + 0x18], esi
  W32((uint32_t)(edi+0x18u),esi);
  // 0x5b04ac: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b04af: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x5b04b2: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b04b5: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5b04b8: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x5b04bb: mov dword ptr [edi + 0xc], 0x800
  W32((uint32_t)(edi+0xcu),0x800u);
  // 0x5b04c2: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b04c5: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x5b04c7: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b04cb: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x5b04ce: mov dword ptr [edi + 8], esi
  W32((uint32_t)(edi+0x8u),esi);
  // 0x5b04d1: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b04d4: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b04d6: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b04d8: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5b04db: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x5b04de: mov dword ptr [edi + 0xc], 0x800
  W32((uint32_t)(edi+0xcu),0x800u);
  // 0x5b04e5: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5b04e8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b04e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b04ea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b04eb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b04ec: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b04ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
L_005b04f0:;
  // 0x5b04f0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b04f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b04f3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b04f4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b04f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b04f6: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b04f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
}

void F_005b0500(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b0500: sub esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0503: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b0504: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b0505: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b0506: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b0507: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b0509: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5b050d: fld dword ptr [eax + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x5b0510: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5b0512: fmul dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y1=y1*v; }
  // 0x5b0515: mov ecx, dword ptr [ebx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x5b0518: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5b051a: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5b051e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b0522: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x5b052a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005b0530:;
  // 0x5b0530: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0533: ja 0x5b056a
  if ((fa>fb)) goto L_005b056a;
  // 0x5b0535: jmp dword ptr [ebp*4 + 0x5b07d0]
  { uint32_t t=R32((uint32_t)(ebp*4u+0x5b07d0u)); switch (t) { case 0x5b053cu: goto L_005b053c; case 0x5b0544u: goto L_005b0544; case 0x5b0557u: goto L_005b0557; case 0x5b056au: goto L_005b056a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b053c:;
  // 0x5b053c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b0540: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x5b0542: jmp 0x5b0570
  goto L_005b0570;
L_005b0544:;
  // 0x5b0544: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5b0546: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x5b054a: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b054e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b0552: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x5b0555: jmp 0x5b057b
  goto L_005b057b;
L_005b0557:;
  // 0x5b0557: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b055b: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x5b055d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b0561: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b0565: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x5b0568: jmp 0x5b057b
  goto L_005b057b;
L_005b056a:;
  // 0x5b056a: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5b056c: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
L_005b0570:;
  // 0x5b0570: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b0574: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x5b0577: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
L_005b057b:;
  // 0x5b057b: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5b057f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5b0583: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b0586: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0587: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5b058b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b058c: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5b0590: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0591: call 0x62ade0
  esp-=4; W32(esp,0x5b0596u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0596: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b059a: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b05a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b05a2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b05a5: jnp 0x5b07c4
  if (!pf) goto L_005b07c4;
  // 0x5b05ab: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b05af: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b05b5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b05b7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b05ba: jnp 0x5b07c4
  if (!pf) goto L_005b07c4;
  // 0x5b05c0: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b05c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b05c7: fdiv dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1/v; }
  // 0x5b05cb: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b05cf: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b05d3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b05d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b05d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b05d8: call 0x6780d0
  esp-=4; W32(esp,0x5b05ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b05dd: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b05e1: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b05e7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b05ea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b05ec: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b05ef: jnp 0x5b07c4
  if (!pf) goto L_005b07c4;
  // 0x5b05f5: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b05f9: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b05ff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0601: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0604: je 0x5b07c4
  if ((fr==0)) goto L_005b07c4;
  // 0x5b060a: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b060e: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0614: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0616: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0619: jnp 0x5b07c4
  if (!pf) goto L_005b07c4;
  // 0x5b061f: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b0623: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0629: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b062b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b062e: je 0x5b07c4
  if ((fr==0)) goto L_005b07c4;
  // 0x5b0634: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5b0636: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b0639: lea esi, [esp + eax + 0x34]
  esi=(uint32_t)((uint32_t)(esp+eax+0x34u));
  // 0x5b063d: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5b0641: call 0x5affa0
  esp-=4; W32(esp,0x5b0646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005affa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0646: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5b0647: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b064a: jl 0x5b0530
  if (((int32_t)fa<(int32_t)fb)) goto L_005b0530;
  // 0x5b0650: mov esi, dword ptr [esp + 0x78]
  esi=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5b0654: mov dword ptr [edi], 0x5c
  W32((uint32_t)(edi),0x5cu);
  // 0x5b065a: mov dword ptr [edi + 4], 0
  W32((uint32_t)(edi+0x4u),0x0u);
  // 0x5b0661: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0664: mov dword ptr [edi], 0xc8
  W32((uint32_t)(edi),0xc8u);
  // 0x5b066a: mov dword ptr [edi + 4], 0xbc
  W32((uint32_t)(edi+0x4u),0xbcu);
  // 0x5b0671: mov dword ptr [edi + 8], 0xae
  W32((uint32_t)(edi+0x8u),0xaeu);
  // 0x5b0678: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5b067a: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5b0680: add esi, 0x6c
  { uint32_t a=esi, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b0683: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b0684: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b0688: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5b068c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b068e: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5b0691: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b0692: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5b0698: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5b069c: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x5b069f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5b06a5: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5b06a9: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5b06ac: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5b06b2: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5b06b6: call 0x4ea190
  esp-=4; W32(esp,0x5b06bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b06bb: mov dword ptr [esp + 0x84], eax
  W32((uint32_t)(esp+0x84u),eax);
  // 0x5b06c2: fild dword ptr [esp + 0x84]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x84u)));
  // 0x5b06c9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b06cc: fmul dword ptr [0x690c1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c1cu))); y1=y1*v; }
  // 0x5b06d2: fcom dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); rt_fcom(c, y1, v);  }
  // 0x5b06d8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b06da: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b06dd: jp 0x5b06e7
  if (pf) goto L_005b06e7;
  // 0x5b06df: fstp st(0)
  y1=y1; (void)0;
  // 0x5b06e1: fld dword ptr [0x690654]
  y1=((double)rt_f32(R32((uint32_t)(0x690654u))));
L_005b06e7:;
  // 0x5b06e7: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b06ea: jne 0x5b06f2
  if ((fa!=fb)) goto L_005b06f2;
  // 0x5b06ec: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
L_005b06f2:;
  // 0x5b06f2: fld dword ptr [ebx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x5b06f5: fcomp dword ptr [0x68ebfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebfcu))); rt_fcom(c, y2, v); (void)0; }
  // 0x5b06fb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b06fd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0700: jp 0x5b070a
  if (pf) goto L_005b070a;
  // 0x5b0702: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b0708: jmp 0x5b0731
  goto L_005b0731;
L_005b070a:;
  // 0x5b070a: fld dword ptr [ebx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x5b070d: fcomp dword ptr [0x697848]
  { double v=(double)rt_f32(R32((uint32_t)(0x697848u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5b0713: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b0715: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0718: jp 0x5b072b
  if (pf) goto L_005b072b;
  // 0x5b071a: fld dword ptr [0x697848]
  y2=((double)rt_f32(R32((uint32_t)(0x697848u))));
  // 0x5b0720: fsub dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y2=y2-v; }
  // 0x5b0723: fmul dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); y2=y2*v; }
  // 0x5b0729: jmp 0x5b0731
  goto L_005b0731;
L_005b072b:;
  // 0x5b072b: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_005b0731:;
  // 0x5b0731: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b0733: call 0x662c40
  esp-=4; W32(esp,0x5b0738u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b0738: fstp st(0)
  y1=y1; (void)0;
  // 0x5b073a: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x5b073d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0740: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b0742: mov esi, 0x3f800000
  esi=(uint32_t)(0x3f800000u);
L_005b0747:;
  // 0x5b0747: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b074a: ja 0x5b0781
  if ((fa>fb)) goto L_005b0781;
  // 0x5b074c: jmp dword ptr [ecx*4 + 0x5b07e0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5b07e0u)); switch (t) { case 0x5b0753u: goto L_005b0753; case 0x5b075bu: goto L_005b075b; case 0x5b076eu: goto L_005b076e; case 0x5b0781u: goto L_005b0781; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b0753:;
  // 0x5b0753: fld dword ptr [0x697844]
  y1=((double)rt_f32(R32((uint32_t)(0x697844u))));
  // 0x5b0759: jmp 0x5b0787
  goto L_005b0787;
L_005b075b:;
  // 0x5b075b: fld dword ptr [0x697808]
  y1=((double)rt_f32(R32((uint32_t)(0x697808u))));
  // 0x5b0761: mov edx, 0x800
  edx=(uint32_t)(0x800u);
  // 0x5b0766: fld dword ptr [0x697840]
  y2=((double)rt_f32(R32((uint32_t)(0x697840u))));
  // 0x5b076c: jmp 0x5b0792
  goto L_005b0792;
L_005b076e:;
  // 0x5b076e: fld dword ptr [0x697844]
  y1=((double)rt_f32(R32((uint32_t)(0x697844u))));
  // 0x5b0774: mov edx, 0x800
  edx=(uint32_t)(0x800u);
  // 0x5b0779: fld dword ptr [0x697840]
  y2=((double)rt_f32(R32((uint32_t)(0x697840u))));
  // 0x5b077f: jmp 0x5b0792
  goto L_005b0792;
L_005b0781:;
  // 0x5b0781: fld dword ptr [0x697808]
  y1=((double)rt_f32(R32((uint32_t)(0x697808u))));
L_005b0787:;
  // 0x5b0787: fld dword ptr [0x6976f4]
  y2=((double)rt_f32(R32((uint32_t)(0x6976f4u))));
  // 0x5b078d: mov edx, 0x8800
  edx=(uint32_t)(0x8800u);
L_005b0792:;
  // 0x5b0792: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5b0794: mov dword ptr [edi + 8], esi
  W32((uint32_t)(edi+0x8u),esi);
  // 0x5b0797: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x5b0799: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b079c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5b079e: fstp dword ptr [edi - 0xc]
  W32((uint32_t)(edi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x5b07a1: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b07a4: mov ebx, dword ptr [esp + eax + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+eax+0x34u)));
  // 0x5b07a8: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x5b07aa: mov ebx, dword ptr [esp + eax + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+eax+0x38u)));
  // 0x5b07ae: mov eax, dword ptr [esp + eax + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+eax+0x3cu)));
  // 0x5b07b2: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x5b07b5: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5b07b8: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x5b07bb: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b07be: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b07bf: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b07c2: jl 0x5b0747
  if (((int32_t)fa<(int32_t)fb)) goto L_005b0747;
L_005b07c4:;
  // 0x5b07c4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b07c6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b07c7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b07c8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b07c9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b07ca: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b07cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b05c1(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_005b05c1;
L_005b0530:;
  // 0x5b0530: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0533: ja 0x5b056a
  if ((fa>fb)) goto L_005b056a;
  // 0x5b0535: jmp dword ptr [ebp*4 + 0x5b07d0]
  { uint32_t t=R32((uint32_t)(ebp*4u+0x5b07d0u)); switch (t) { case 0x5b053cu: goto L_005b053c; case 0x5b0544u: goto L_005b0544; case 0x5b0557u: goto L_005b0557; case 0x5b056au: goto L_005b056a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); return; } }
L_005b053c:;
  // 0x5b053c: fld dword ptr [esp + 0x10]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b0540: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); x0=x0+v; }
  // 0x5b0542: jmp 0x5b0570
  goto L_005b0570;
L_005b0544:;
  // 0x5b0544: fld dword ptr [ebx]
  x0=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5b0546: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); x0=x0-v; }
  // 0x5b054a: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)x0)); (void)0;
  // 0x5b054e: fld dword ptr [esp + 0x10]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b0552: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); x0=x0+v; }
  // 0x5b0555: jmp 0x5b057b
  goto L_005b057b;
L_005b0557:;
  // 0x5b0557: fld dword ptr [esp + 0x10]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b055b: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); x0=x0+v; }
  // 0x5b055d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)x0)); (void)0;
  // 0x5b0561: fld dword ptr [esp + 0x10]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b0565: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); x0=x0+v; }
  // 0x5b0568: jmp 0x5b057b
  goto L_005b057b;
L_005b056a:;
  // 0x5b056a: fld dword ptr [ebx]
  x0=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5b056c: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); x0=x0-v; }
L_005b0570:;
  // 0x5b0570: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)x0)); (void)0;
  // 0x5b0574: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x5b0577: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); x0=x0-v; }
L_005b057b:;
  // 0x5b057b: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5b057f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)x0)); (void)0;
  // 0x5b0583: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b0586: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0587: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5b058b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b058c: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5b0590: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0591: call 0x62ade0
  esp-=4; W32(esp,0x5b0596u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5b0596: fld dword ptr [esp + 0x30]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b059a: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, x0, v); (void)0; }
  // 0x5b05a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x5b05a2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b05a5: jnp 0x5b07c4
  if (!pf) goto L_005b07c4;
  // 0x5b05ab: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b05af: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v); (void)0; }
  // 0x5b05b5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x5b05b7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b05ba: jnp 0x5b07c4
  if (!pf) goto L_005b07c4;
  // 0x5b05c0: fld dword ptr [0x68a754]
  x0=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  goto L_005b05c6;
L_005b05c1:;
  // 0x5b05c1: add eax, 0x68a754
  { uint32_t a=eax, b=0x68a754u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005b05c6:;
  // 0x5b05c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b05c7: fdiv dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0/v; }
  // 0x5b05cb: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b05cf: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b05d3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)x0)); (void)0;
  // 0x5b05d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b05d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b05d8: call 0x6780d0
  esp-=4; W32(esp,0x5b05ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5b05dd: fld dword ptr [esp + 0x30]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b05e1: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, x0, v); (void)0; }
  // 0x5b05e7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b05ea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x5b05ec: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b05ef: jnp 0x5b07c4
  if (!pf) goto L_005b07c4;
  // 0x5b05f5: fld dword ptr [esp + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b05f9: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, x0, v); (void)0; }
  // 0x5b05ff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x5b0601: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0604: je 0x5b07c4
  if ((fr==0)) goto L_005b07c4;
  // 0x5b060a: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b060e: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, x0, v); (void)0; }
  // 0x5b0614: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x5b0616: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0619: jnp 0x5b07c4
  if (!pf) goto L_005b07c4;
  // 0x5b061f: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b0623: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, x0, v); (void)0; }
  // 0x5b0629: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x5b062b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b062e: je 0x5b07c4
  if ((fr==0)) goto L_005b07c4;
  // 0x5b0634: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5b0636: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b0639: lea esi, [esp + eax + 0x34]
  esi=(uint32_t)((uint32_t)(esp+eax+0x34u));
  // 0x5b063d: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5b0641: call 0x5affa0
  esp-=4; W32(esp,0x5b0646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005affa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5b0646: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5b0647: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b064a: jl 0x5b0530
  if (((int32_t)fa<(int32_t)fb)) goto L_005b0530;
  // 0x5b0650: mov esi, dword ptr [esp + 0x78]
  esi=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5b0654: mov dword ptr [edi], 0x5c
  W32((uint32_t)(edi),0x5cu);
  // 0x5b065a: mov dword ptr [edi + 4], 0
  W32((uint32_t)(edi+0x4u),0x0u);
  // 0x5b0661: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0664: mov dword ptr [edi], 0xc8
  W32((uint32_t)(edi),0xc8u);
  // 0x5b066a: mov dword ptr [edi + 4], 0xbc
  W32((uint32_t)(edi+0x4u),0xbcu);
  // 0x5b0671: mov dword ptr [edi + 8], 0xae
  W32((uint32_t)(edi+0x8u),0xaeu);
  // 0x5b0678: fld dword ptr [ebx]
  x0=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5b067a: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0*v; }
  // 0x5b0680: add esi, 0x6c
  { uint32_t a=esi, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b0683: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b0684: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b0688: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)x0)); (void)0;
  // 0x5b068c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b068e: fld dword ptr [ebx + 4]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5b0691: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b0692: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0*v; }
  // 0x5b0698: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)x0)); (void)0;
  // 0x5b069c: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x5b069f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0*v; }
  // 0x5b06a5: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)x0)); (void)0;
  // 0x5b06a9: fld dword ptr [ebx + 0xc]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5b06ac: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0*v; }
  // 0x5b06b2: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)x0)); (void)0;
  // 0x5b06b6: call 0x4ea190
  esp-=4; W32(esp,0x5b06bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5b06bb: mov dword ptr [esp + 0x84], eax
  W32((uint32_t)(esp+0x84u),eax);
  // 0x5b06c2: fild dword ptr [esp + 0x84]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x84u)));
  // 0x5b06c9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b06cc: fmul dword ptr [0x690c1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c1cu))); x0=x0*v; }
  // 0x5b06d2: fcom dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); rt_fcom(c, x0, v);  }
  // 0x5b06d8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b06da: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b06dd: jp 0x5b06e7
  if (pf) goto L_005b06e7;
  // 0x5b06df: fstp st(0)
  x0=x0; (void)0;
  // 0x5b06e1: fld dword ptr [0x690654]
  x0=((double)rt_f32(R32((uint32_t)(0x690654u))));
L_005b06e7:;
  // 0x5b06e7: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b06ea: jne 0x5b06f2
  if ((fa!=fb)) goto L_005b06f2;
  // 0x5b06ec: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); x0=x0*v; }
L_005b06f2:;
  // 0x5b06f2: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x5b06f5: fcomp dword ptr [0x68ebfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebfcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b06fb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b06fd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0700: jp 0x5b070a
  if (pf) goto L_005b070a;
  // 0x5b0702: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b0708: jmp 0x5b0731
  goto L_005b0731;
L_005b070a:;
  // 0x5b070a: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x5b070d: fcomp dword ptr [0x697848]
  { double v=(double)rt_f32(R32((uint32_t)(0x697848u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0713: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0715: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0718: jp 0x5b072b
  if (pf) goto L_005b072b;
  // 0x5b071a: fld dword ptr [0x697848]
  y1=((double)rt_f32(R32((uint32_t)(0x697848u))));
  // 0x5b0720: fsub dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y1=y1-v; }
  // 0x5b0723: fmul dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); y1=y1*v; }
  // 0x5b0729: jmp 0x5b0731
  goto L_005b0731;
L_005b072b:;
  // 0x5b072b: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_005b0731:;
  // 0x5b0731: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x5b0733: call 0x662c40
  esp-=4; W32(esp,0x5b0738u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x5b0738: fstp st(0)
  x0=x0; (void)0;
  // 0x5b073a: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x5b073d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0740: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b0742: mov esi, 0x3f800000
  esi=(uint32_t)(0x3f800000u);
L_005b0747:;
  // 0x5b0747: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b074a: ja 0x5b0781
  if ((fa>fb)) goto L_005b0781;
  // 0x5b074c: jmp dword ptr [ecx*4 + 0x5b07e0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5b07e0u)); switch (t) { case 0x5b0753u: goto L_005b0753; case 0x5b075bu: goto L_005b075b; case 0x5b076eu: goto L_005b076e; case 0x5b0781u: goto L_005b0781; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); return; } }
L_005b0753:;
  // 0x5b0753: fld dword ptr [0x697844]
  x0=((double)rt_f32(R32((uint32_t)(0x697844u))));
  // 0x5b0759: jmp 0x5b0787
  goto L_005b0787;
L_005b075b:;
  // 0x5b075b: fld dword ptr [0x697808]
  x0=((double)rt_f32(R32((uint32_t)(0x697808u))));
  // 0x5b0761: mov edx, 0x800
  edx=(uint32_t)(0x800u);
  // 0x5b0766: fld dword ptr [0x697840]
  y1=((double)rt_f32(R32((uint32_t)(0x697840u))));
  // 0x5b076c: jmp 0x5b0792
  goto L_005b0792;
L_005b076e:;
  // 0x5b076e: fld dword ptr [0x697844]
  x0=((double)rt_f32(R32((uint32_t)(0x697844u))));
  // 0x5b0774: mov edx, 0x800
  edx=(uint32_t)(0x800u);
  // 0x5b0779: fld dword ptr [0x697840]
  y1=((double)rt_f32(R32((uint32_t)(0x697840u))));
  // 0x5b077f: jmp 0x5b0792
  goto L_005b0792;
L_005b0781:;
  // 0x5b0781: fld dword ptr [0x697808]
  x0=((double)rt_f32(R32((uint32_t)(0x697808u))));
L_005b0787:;
  // 0x5b0787: fld dword ptr [0x6976f4]
  y1=((double)rt_f32(R32((uint32_t)(0x6976f4u))));
  // 0x5b078d: mov edx, 0x8800
  edx=(uint32_t)(0x8800u);
L_005b0792:;
  // 0x5b0792: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x5b0794: mov dword ptr [edi + 8], esi
  W32((uint32_t)(edi+0x8u),esi);
  // 0x5b0797: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5b0799: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b079c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5b079e: fstp dword ptr [edi - 0xc]
  W32((uint32_t)(edi+0xfffffff4u), rt_u32f((float)x0)); (void)0;
  // 0x5b07a1: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b07a4: mov ebx, dword ptr [esp + eax + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+eax+0x34u)));
  // 0x5b07a8: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x5b07aa: mov ebx, dword ptr [esp + eax + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+eax+0x38u)));
  // 0x5b07ae: mov eax, dword ptr [esp + eax + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+eax+0x3cu)));
  // 0x5b07b2: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x5b07b5: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5b07b8: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x5b07bb: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b07be: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b07bf: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b07c2: jl 0x5b0747
  if (((int32_t)fa<(int32_t)fb)) goto L_005b0747;
L_005b07c4:;
  // 0x5b07c4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b07c6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b07c7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b07c8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b07c9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b07ca: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b07cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_005b07f0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b07f0: sub esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b07f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b07f7: mov esi, dword ptr [esp + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x5b07fe: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5b0801: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b0802: fmul dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1*v; }
  // 0x5b0808: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b080a: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5b080e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b080f: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b0813: call 0x43ad90
  esp-=4; W32(esp,0x5b0818u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0818: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5b081b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b081e: fcomp dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0821: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0823: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0826: je 0x5b0aaf
  if ((fr==0)) goto L_005b0aaf;
  // 0x5b082c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b082d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b082e: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b0832: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b0834: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x5b083c: jmp 0x5b0845
  goto L_005b0845;
L_005b083e:;
  // 0x5b083e: mov esi, dword ptr [esp + 0xbc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
L_005b0845:;
  // 0x5b0845: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0848: ja 0x5b0866
  if ((fa>fb)) goto L_005b0866;
  // 0x5b084a: jmp dword ptr [ebx*4 + 0x5b0abc]
  { uint32_t t=R32((uint32_t)(ebx*4u+0x5b0abcu)); switch (t) { case 0x5b0851u: goto L_005b0851; case 0x5b0866u: goto L_005b0866; case 0x5b087au: goto L_005b087a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b0851:;
  // 0x5b0851: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5b0854: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b0856: fadd dword ptr [0x6945a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6945a4u))); y1=y1+v; }
  // 0x5b085c: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5b0860: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5b0864: jmp 0x5b0873
  goto L_005b0873;
L_005b0866:;
  // 0x5b0866: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b0868: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5b086b: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5b086f: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
L_005b0873:;
  // 0x5b0873: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5b0876: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
L_005b087a:;
  // 0x5b087a: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b087d: jne 0x5b0971
  if ((fr!=0)) goto L_005b0971;
  // 0x5b0883: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x5b088a: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b088d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b088e: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5b0892: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b0893: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5b0897: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b0898: call 0x62ade0
  esp-=4; W32(esp,0x5b089du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b089d: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b08a1: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b08a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b08a9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b08ac: jnp 0x5b0aad
  if (!pf) goto L_005b0aad;
  // 0x5b08b2: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b08b6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b08bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b08be: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b08c1: jnp 0x5b0aad
  if (!pf) goto L_005b0aad;
  // 0x5b08c7: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b08cd: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5b08d1: fdiv dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1/v; }
  // 0x5b08d5: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5b08d9: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5b08dd: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b08e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b08e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b08e3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b08e4: call 0x6780d0
  esp-=4; W32(esp,0x5b08e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b08e9: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b08ed: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b08f3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b08f6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b08f8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b08fb: jnp 0x5b0aad
  if (!pf) goto L_005b0aad;
  // 0x5b0901: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5b0905: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b090b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b090d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0910: je 0x5b0aad
  if ((fr==0)) goto L_005b0aad;
  // 0x5b0916: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b091a: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0920: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0922: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0925: jnp 0x5b0aad
  if (!pf) goto L_005b0aad;
  // 0x5b092b: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b092f: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0935: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0937: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b093a: je 0x5b0aad
  if ((fr==0)) goto L_005b0aad;
  // 0x5b0940: fld dword ptr [esp + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x5b0944: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x5b0948: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5b094c: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5b0952: call 0x662c40
  esp-=4; W32(esp,0x5b0957u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0957: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5b0959: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5b095b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b095e: lea esi, [esp + eax + 0x38]
  esi=(uint32_t)((uint32_t)(esp+eax+0x38u));
  // 0x5b0962: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5b0966: call 0x5affa0
  esp-=4; W32(esp,0x5b096bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005affa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b096b: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b096d: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b096f: jmp 0x5b0987
  goto L_005b0987;
L_005b0971:;
  // 0x5b0971: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5b0973: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b0976: lea esi, [esp + ecx + 0x38]
  esi=(uint32_t)((uint32_t)(esp+ecx+0x38u));
  // 0x5b097a: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5b097e: call 0x5affa0
  esp-=4; W32(esp,0x5b0983u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005affa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0983: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b0985: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005b0987:;
  // 0x5b0987: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b0988: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b098b: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5b098d: jl 0x5b083e
  if (((int32_t)fa<(int32_t)fb)) goto L_005b083e;
  // 0x5b0993: mov esi, dword ptr [esp + 0xc0]
  esi=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x5b099a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b099c: mov dword ptr [edi], 0x5c
  W32((uint32_t)(edi),0x5cu);
  // 0x5b09a2: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x5b09a5: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5b09a8: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b09ab: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b09ad: je 0x5b09c4
  if ((fa==fb)) goto L_005b09c4;
  // 0x5b09af: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b09b0: jne 0x5b09c4
  if (!zf) goto L_005b09c4;
  // 0x5b09b2: mov dword ptr [edi], 0x40
  W32((uint32_t)(edi),0x40u);
  // 0x5b09b8: mov dword ptr [edi + 4], 8
  W32((uint32_t)(edi+0x4u),0x8u);
  // 0x5b09bf: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x5b09c2: jmp 0x5b09d8
  goto L_005b09d8;
L_005b09c4:;
  // 0x5b09c4: mov dword ptr [edi], 0xc0
  W32((uint32_t)(edi),0xc0u);
  // 0x5b09ca: mov dword ptr [edi + 4], 0xb4
  W32((uint32_t)(edi+0x4u),0xb4u);
  // 0x5b09d1: mov dword ptr [edi + 8], 0xa7
  W32((uint32_t)(edi+0x8u),0xa7u);
L_005b09d8:;
  // 0x5b09d8: mov edx, dword ptr [esp + 0xbc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x5b09df: add esi, 0x6c
  { uint32_t a=esi, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b09e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b09e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b09e4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b09e5: call 0x4ea190
  esp-=4; W32(esp,0x5b09eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b09ea: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5b09ee: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5b09f2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b09f5: fmul dword ptr [0x691da4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691da4u))); y1=y1*v; }
  // 0x5b09fb: fcom dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); rt_fcom(c, y1, v);  }
  // 0x5b0a01: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b0a03: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0a06: jp 0x5b0a10
  if (pf) goto L_005b0a10;
  // 0x5b0a08: fstp st(0)
  y1=y1; (void)0;
  // 0x5b0a0a: fld dword ptr [0x68ecf4]
  y1=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
L_005b0a10:;
  // 0x5b0a10: cmp dword ptr [esi], ebx
  { uint32_t a=R32((uint32_t)(esi)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0a12: jne 0x5b0a1a
  if ((fa!=fb)) goto L_005b0a1a;
  // 0x5b0a14: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
L_005b0a1a:;
  // 0x5b0a1a: call 0x662c40
  esp-=4; W32(esp,0x5b0a1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0a1f: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x5b0a22: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0a25: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b0a27: mov esi, 0x3f800000
  esi=(uint32_t)(0x3f800000u);
  // 0x5b0a2c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005b0a30:;
  // 0x5b0a30: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0a33: ja 0x5b0a6a
  if ((fa>fb)) goto L_005b0a6a;
  // 0x5b0a35: jmp dword ptr [ecx*4 + 0x5b0acc]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5b0accu)); switch (t) { case 0x5b0a3cu: goto L_005b0a3c; case 0x5b0a44u: goto L_005b0a44; case 0x5b0a57u: goto L_005b0a57; case 0x5b0a6au: goto L_005b0a6a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b0a3c:;
  // 0x5b0a3c: fld dword ptr [0x697858]
  y1=((double)rt_f32(R32((uint32_t)(0x697858u))));
  // 0x5b0a42: jmp 0x5b0a70
  goto L_005b0a70;
L_005b0a44:;
  // 0x5b0a44: fld dword ptr [0x697854]
  y1=((double)rt_f32(R32((uint32_t)(0x697854u))));
  // 0x5b0a4a: mov edx, 0x800
  edx=(uint32_t)(0x800u);
  // 0x5b0a4f: fld dword ptr [0x697850]
  y2=((double)rt_f32(R32((uint32_t)(0x697850u))));
  // 0x5b0a55: jmp 0x5b0a7b
  goto L_005b0a7b;
L_005b0a57:;
  // 0x5b0a57: fld dword ptr [0x697858]
  y1=((double)rt_f32(R32((uint32_t)(0x697858u))));
  // 0x5b0a5d: mov edx, 0x800
  edx=(uint32_t)(0x800u);
  // 0x5b0a62: fld dword ptr [0x697850]
  y2=((double)rt_f32(R32((uint32_t)(0x697850u))));
  // 0x5b0a68: jmp 0x5b0a7b
  goto L_005b0a7b;
L_005b0a6a:;
  // 0x5b0a6a: fld dword ptr [0x697854]
  y1=((double)rt_f32(R32((uint32_t)(0x697854u))));
L_005b0a70:;
  // 0x5b0a70: fld dword ptr [0x69784c]
  y2=((double)rt_f32(R32((uint32_t)(0x69784cu))));
  // 0x5b0a76: mov edx, 0x8800
  edx=(uint32_t)(0x8800u);
L_005b0a7b:;
  // 0x5b0a7b: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5b0a7d: mov dword ptr [edi + 8], esi
  W32((uint32_t)(edi+0x8u),esi);
  // 0x5b0a80: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x5b0a82: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0a85: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5b0a87: fstp dword ptr [edi - 0xc]
  W32((uint32_t)(edi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x5b0a8a: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b0a8d: mov ebx, dword ptr [esp + eax + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+eax+0x38u)));
  // 0x5b0a91: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x5b0a93: mov ebx, dword ptr [esp + eax + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(esp+eax+0x3cu)));
  // 0x5b0a97: mov eax, dword ptr [esp + eax + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+eax+0x40u)));
  // 0x5b0a9b: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x5b0a9e: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5b0aa1: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x5b0aa4: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0aa7: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b0aa8: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0aab: jl 0x5b0a30
  if (((int32_t)fa<(int32_t)fb)) goto L_005b0a30;
L_005b0aad:;
  // 0x5b0aad: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b0aae: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005b0aaf:;
  // 0x5b0aaf: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b0ab1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b0ab2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b0ab3: add esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0ab9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b0ae0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b0ae0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0ae3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b0ae4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b0ae5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b0ae6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b0ae8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5b0aea: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b0aec: call 0x5f65d0
  esp-=4; W32(esp,0x5b0af1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0af1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b0af3: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5b0af5: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5b0afb: mov dword ptr [esi + 4], 0x20000000
  W32((uint32_t)(esi+0x4u),0x20000000u);
  // 0x5b0b02: mov dword ptr [esi + 8], 0xeeeeeeee
  W32((uint32_t)(esi+0x8u),0xeeeeeeeeu);
  // 0x5b0b09: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5b0b0b: mov dword ptr [esi + 0xc], ebp
  W32((uint32_t)(esi+0xcu),ebp);
  // 0x5b0b0e: mov dword ptr [esi + 0x10], 0xff001fff
  W32((uint32_t)(esi+0x10u),0xff001fffu);
  // 0x5b0b15: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x5b0b1c: mov dword ptr [esi + 0x18], 8
  W32((uint32_t)(esi+0x18u),0x8u);
  // 0x5b0b23: mov dword ptr [esi + 0x1c], ebp
  W32((uint32_t)(esi+0x1cu),ebp);
  // 0x5b0b26: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b0b29: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b0b2c: mov dword ptr [esi], 0x44
  W32((uint32_t)(esi),0x44u);
  // 0x5b0b32: mov dword ptr [esi + 4], 0x80
  W32((uint32_t)(esi+0x4u),0x80u);
  // 0x5b0b39: mov dword ptr [esi + 0xc], ebp
  W32((uint32_t)(esi+0xcu),ebp);
  // 0x5b0b3c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b0b3f: mov eax, 0x42
  eax=(uint32_t)(0x42u);
  // 0x5b0b44: mov dword ptr [esi - 8], eax
  W32((uint32_t)(esi+0xfffffff8u),eax);
  // 0x5b0b47: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5b0b4a: mov dword ptr [esi], 0x8000
  W32((uint32_t)(esi),0x8000u);
  // 0x5b0b50: mov dword ptr [esi + 4], 0xa02e4000
  W32((uint32_t)(esi+0x4u),0xa02e4000u);
  // 0x5b0b57: mov dword ptr [esi + 8], 0x42424210
  W32((uint32_t)(esi+0x8u),0x42424210u);
  // 0x5b0b5e: mov edi, dword ptr [ebx + 0xb0]
  edi=(uint32_t)(R32((uint32_t)(ebx+0xb0u)));
  // 0x5b0b64: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5b0b66: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b0b68: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0b6b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b0b6e: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0b70: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5b0b74: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5b0b78: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x5b0b7c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5b0b80: jle 0x5b0c2b
  if (((int32_t)fa<=(int32_t)fb)) goto L_005b0c2b;
  // 0x5b0b86: lea edi, [ebx + 0xb4]
  edi=(uint32_t)((uint32_t)(ebx+0xb4u));
  // 0x5b0b8c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005b0b90:;
  // 0x5b0b90: fld dword ptr [edi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x20u))));
  // 0x5b0b93: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0b99: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0b9b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0b9e: jnp 0x5b0c0f
  if (!pf) goto L_005b0c0f;
  // 0x5b0ba0: movzx eax, byte ptr [edi + 0x10]
  eax=(uint32_t)(R8((uint32_t)(edi+0x10u)));
  // 0x5b0ba4: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b0ba6: je 0x5b0bd4
  if ((fa==fb)) goto L_005b0bd4;
  // 0x5b0ba8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b0ba9: jne 0x5b0bd4
  if (!zf) goto L_005b0bd4;
  // 0x5b0bab: mov al, byte ptr [edi + 0x13]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x13u)))&0xffu);
  // 0x5b0bae: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0bb0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b0bb1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5b0bb3: je 0x5b0bc9
  if ((fr==0)) goto L_005b0bc9;
  // 0x5b0bb5: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5b0bb7: call 0x5b00e0
  esp-=4; W32(esp,0x5b0bbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b00e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0bbc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b0bbd: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5b0bbf: call 0x5b0500
  esp-=4; W32(esp,0x5b0bc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b0500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0bc4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0bc7: jmp 0x5b0be1
  goto L_005b0be1;
L_005b0bc9:;
  // 0x5b0bc9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b0bca: call 0x5b07f0
  esp-=4; W32(esp,0x5b0bcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b07f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0bcf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0bd2: jmp 0x5b0be1
  goto L_005b0be1;
L_005b0bd4:;
  // 0x5b0bd4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b0bd5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5b0bd7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5b0bd9: call 0x5b00e0
  esp-=4; W32(esp,0x5b0bdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b00e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0bde: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b0be1:;
  // 0x5b0be1: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5b0be3: cmp ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0be5: je 0x5b0c03
  if ((fa==fb)) goto L_005b0c03;
  // 0x5b0be7: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5b0be9: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b0beb: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b0bee: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5b0bf3: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b0bf5: sar edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b0bf8: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b0bfa: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b0bfd: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b0bff: add dword ptr [esp + 0xc], edx
  { uint32_t a=R32((uint32_t)(esp+0xcu)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0xcu),r); }
L_005b0c03:;
  // 0x5b0c03: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b0c07: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b0c0b: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5b0c0d: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005b0c0f:;
  // 0x5b0c0f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b0c13: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b0c14: add edi, 0x24
  { uint32_t a=edi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b0c17: cmp eax, dword ptr [ebx + 0xb0]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xb0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0c1d: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5b0c21: jl 0x5b0b90
  if (((int32_t)fa<(int32_t)fb)) goto L_005b0b90;
  // 0x5b0c27: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
L_005b0c2b:;
  // 0x5b0c2b: or dword ptr [edx], eax
  { uint32_t r=R32((uint32_t)(edx))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edx),r); }
  // 0x5b0c2d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b0c2e: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x5b0c30: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b0c31: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b0c32: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0c35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b0c40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b0c40: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b0c41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b0c42: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b0c46: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b0c48: lea eax, [edi + 0x1c]
  eax=(uint32_t)((uint32_t)(edi+0x1cu));
  // 0x5b0c4b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5b0c50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0c51: call 0x473600
  esp-=4; W32(esp,0x5b0c56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b0c56: lea ecx, [edi + 0x2c]
  ecx=(uint32_t)((uint32_t)(edi+0x2cu));
  // 0x5b0c59: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b0c5a: call 0x43add0
  esp-=4; W32(esp,0x5b0c5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b0c5f: lea edx, [edi + 0x6c]
  edx=(uint32_t)((uint32_t)(edi+0x6cu));
  // 0x5b0c62: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b0c63: call 0x4e9ca0
  esp-=4; W32(esp,0x5b0c68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b0c68: mov al, byte ptr [edi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x8u)))&0xffu);
  // 0x5b0c6b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0c6e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0c70: jne 0x5b0c81
  if ((fr!=0)) goto L_005b0c81;
  // 0x5b0c72: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b0c76: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x5b0c79: call 0x5b0060
  esp-=4; W32(esp,0x5b0c7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b0060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b0c7e: inc byte ptr [edi + 8]
  { uint32_t r=(R8((uint32_t)(edi+0x8u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x8u),r); }
L_005b0c81:;
  // 0x5b0c81: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b0c82: call 0x5afdc0
  esp-=4; W32(esp,0x5b0c87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005afdc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b0c87: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0c8a: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x5b0c8c: call 0x5b0ae0
  esp-=4; W32(esp,0x5b0c91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b0ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b0c91: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b0c92: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b0c97: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b0c98: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b0ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b0ca0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b0ca1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b0ca2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b0ca3: call 0x4e9a90
  esp-=4; W32(esp,0x5b0ca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b0ca8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b0caa: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x5b0cac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b0cad: call 0x59fe80
  esp-=4; W32(esp,0x5b0cb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059fe80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b0cb2: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5b0cb4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0cb7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b0cb9: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b0cbb: jle 0x5b0cdf
  if (((fr==0||((fr>>31)&1u)))) goto L_005b0cdf;
  // 0x5b0cbd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005b0cc0:;
  // 0x5b0cc0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b0cc1: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x5b0cc3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b0cc4: call 0x59fea0
  esp-=4; W32(esp,0x5b0cc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059fea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b0cc9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0ccc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b0cce: je 0x5b0cda
  if ((fr==0)) goto L_005b0cda;
  // 0x5b0cd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b0cd1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b0cd2: call 0x59ff10
  esp-=4; W32(esp,0x5b0cd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059ff10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b0cd7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b0cda:;
  // 0x5b0cda: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b0cdb: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0cdd: jl 0x5b0cc0
  if (((int32_t)fa<(int32_t)fb)) goto L_005b0cc0;
L_005b0cdf:;
  // 0x5b0cdf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b0ce0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b0ce1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b0ce2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b0cf0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b0cf0: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x5b0cf2: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0cf5: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0cf7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0cf9: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0cfc: jp 0x5b0d1c
  if (pf) goto L_005b0d1c;
  // 0x5b0cfe: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x5b0d01: fcomp dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0d04: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0d06: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0d09: jp 0x5b0d1c
  if (pf) goto L_005b0d1c;
  // 0x5b0d0b: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x5b0d0e: fcomp dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0d11: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0d13: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0d16: jnp 0x5b0dd3
  if (!pf) goto L_005b0dd3;
L_005b0d1c:;
  // 0x5b0d1c: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5b0d20: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b0d22: fmul dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); y1=y1*v; }
  // 0x5b0d28: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5b0d2c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5b0d30: mov al, byte ptr [esp + 0x44]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x44u)))&0xffu);
  // 0x5b0d34: mov byte ptr [esp + 0x10], al
  W8((uint32_t)(esp+0x10u),(eax&0xffu));
  // 0x5b0d38: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b0d3a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5b0d3e: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b0d41: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5b0d44: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b0d48: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5b0d4a: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5b0d4e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5b0d51: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5b0d55: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5b0d58: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b0d5a: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5b0d5e: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5b0d61: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5b0d65: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5b0d68: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5b0d6c: mov cl, byte ptr [esp + 0x48]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x48u)))&0xffu);
  // 0x5b0d70: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5b0d74: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b0d78: mov dword ptr [esp + 4], 0x2a
  W32((uint32_t)(esp+0x4u),0x2au);
  // 0x5b0d80: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5b0d84: mov byte ptr [esp + 0x11], cl
  W8((uint32_t)(esp+0x11u),(ecx&0xffu));
  // 0x5b0d88: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5b0d8c: call 0x662c40
  esp-=4; W32(esp,0x5b0d91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0d91: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0d94: jle 0x5b0d9d
  if (((int32_t)fa<=(int32_t)fb)) goto L_005b0d9d;
  // 0x5b0d96: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
  // 0x5b0d9b: jmp 0x5b0da7
  goto L_005b0da7;
L_005b0d9d:;
  // 0x5b0d9d: cmp eax, -0x7f
  { uint32_t a=eax, b=0xffffff81u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0da0: jge 0x5b0da7
  if (((int32_t)fa>=(int32_t)fb)) goto L_005b0da7;
  // 0x5b0da2: mov eax, 0xffffff81
  eax=(uint32_t)(0xffffff81u);
L_005b0da7:;
  // 0x5b0da7: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5b0dab: mov byte ptr [esp + 0x12], al
  W8((uint32_t)(esp+0x12u),(eax&0xffu));
  // 0x5b0daf: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x5b0db5: call 0x662c40
  esp-=4; W32(esp,0x5b0dbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0dba: mov byte ptr [esp + 0x13], al
  W8((uint32_t)(esp+0x13u),(eax&0xffu));
  // 0x5b0dbe: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b0dc2: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x5b0dc6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b0dc7: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x5b0dcb: call 0x4e9960
  esp-=4; W32(esp,0x5b0dd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b0dd0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b0dd3:;
  // 0x5b0dd3: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0dd6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b0df0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b0df0: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0df3: ja 0x5b0e34
  if ((fa>fb)) goto L_005b0e34;
  // 0x5b0df5: jmp dword ptr [eax*4 + 0x5b0e3c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5b0e3cu)); switch (t) { case 0x5b0dfcu: goto L_005b0dfc; case 0x5b0e03u: goto L_005b0e03; case 0x5b0e0au: goto L_005b0e0a; case 0x5b0e11u: goto L_005b0e11; case 0x5b0e18u: goto L_005b0e18; case 0x5b0e1fu: goto L_005b0e1f; case 0x5b0e26u: goto L_005b0e26; case 0x5b0e2du: goto L_005b0e2d; case 0x5b0e34u: goto L_005b0e34; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b0dfc:;
  // 0x5b0dfc: fld dword ptr [0x697870]
  y1=((double)rt_f32(R32((uint32_t)(0x697870u))));
  // 0x5b0e02: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005b0e03:;
  // 0x5b0e03: fld dword ptr [0x69786c]
  y1=((double)rt_f32(R32((uint32_t)(0x69786cu))));
  // 0x5b0e09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005b0e0a:;
  // 0x5b0e0a: fld dword ptr [0x697868]
  y1=((double)rt_f32(R32((uint32_t)(0x697868u))));
  // 0x5b0e10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005b0e11:;
  // 0x5b0e11: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x5b0e17: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005b0e18:;
  // 0x5b0e18: fld dword ptr [0x697864]
  y1=((double)rt_f32(R32((uint32_t)(0x697864u))));
  // 0x5b0e1e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005b0e1f:;
  // 0x5b0e1f: fld dword ptr [0x697860]
  y1=((double)rt_f32(R32((uint32_t)(0x697860u))));
  // 0x5b0e25: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005b0e26:;
  // 0x5b0e26: fld dword ptr [0x69785c]
  y1=((double)rt_f32(R32((uint32_t)(0x69785cu))));
  // 0x5b0e2c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005b0e2d:;
  // 0x5b0e2d: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5b0e33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005b0e34:;
  // 0x5b0e34: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b0e3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005b0e60(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b0e60: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b0e63: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b0e64: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b0e65: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b0e69: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b0e6a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b0e6b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b0e6d: call 0x60bc10
  esp-=4; W32(esp,0x5b0e72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b0e72: fstp st(0)
  y1=y1; (void)0;
  // 0x5b0e74: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5b0e77: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b0e79: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b0e7b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b0e7d: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5b0e81: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5b0e85: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b0e8b: jmp 0x5b0e90
  goto L_005b0e90;
L_005b0e90:;
  // 0x5b0e90: call 0x60d8e0
  esp-=4; W32(esp,0x5b0e95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b0e95: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x5b0e98: fst dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1));
  // 0x5b0e9b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0ea1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0ea3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0ea6: jne 0x5b0f18
  if ((fr!=0)) goto L_005b0f18;
  // 0x5b0ea8: call 0x60d8e0
  esp-=4; W32(esp,0x5b0eadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b0ead: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x5b0eb0: fadd dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y1=y1+v; }
  // 0x5b0eb3: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5b0eb6: call 0x60d8e0
  esp-=4; W32(esp,0x5b0ebbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b0ebb: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x5b0ebe: fadd dword ptr [esi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))); y1=y1+v; }
  // 0x5b0ec1: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5b0ec4: call 0x60d8e0
  esp-=4; W32(esp,0x5b0ec9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b0ec9: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1*v; }
  // 0x5b0ecc: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5b0ece: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5b0ed0: call 0x60d8e0
  esp-=4; W32(esp,0x5b0ed5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b0ed5: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5b0ed8: fmul dword ptr [0x697878]
  { double v=(double)rt_f32(R32((uint32_t)(0x697878u))); y2=y2*v; }
  // 0x5b0ede: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5b0ee0: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5b0ee3: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5b0ee6: call 0x60d8e0
  esp-=4; W32(esp,0x5b0eebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b0eeb: fld dword ptr [esi + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5b0eee: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y2=y2*v; }
  // 0x5b0ef4: fsubr dword ptr [0x6908f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908f8u))); y2=v-y2; }
  // 0x5b0efa: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5b0efc: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x5b0eff: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b0f02: call 0x60d8e0
  esp-=4; W32(esp,0x5b0f07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b0f07: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5b0f0a: fmul dword ptr [0x697878]
  { double v=(double)rt_f32(R32((uint32_t)(0x697878u))); y2=y2*v; }
  // 0x5b0f10: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5b0f12: fadd dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1+v; }
  // 0x5b0f15: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
L_005b0f18:;
  // 0x5b0f18: fld dword ptr [esi - 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))));
  // 0x5b0f1b: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0f1f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0f21: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0f24: jne 0x5b0f67
  if ((fr!=0)) goto L_005b0f67;
  // 0x5b0f26: mov al, byte ptr [esi + 0x20]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x20u)))&0xffu);
  // 0x5b0f29: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0f2b: jne 0x5b0f3d
  if ((fr!=0)) goto L_005b0f3d;
  // 0x5b0f2d: fld dword ptr [ebp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x5b0f30: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0f36: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0f38: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0f3b: jp 0x5b0f67
  if (pf) goto L_005b0f67;
L_005b0f3d:;
  // 0x5b0f3d: call 0x60d8e0
  esp-=4; W32(esp,0x5b0f42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b0f42: fmul dword ptr [0x697874]
  { double v=(double)rt_f32(R32((uint32_t)(0x697874u))); y1=y1*v; }
  // 0x5b0f48: fsubr dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=v-y1; }
  // 0x5b0f4b: fst dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1));
  // 0x5b0f4e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0f54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0f56: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0f59: jp 0x5b0f67
  if (pf) goto L_005b0f67;
  // 0x5b0f5b: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b0f5f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b0f60: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x5b0f63: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_005b0f67:;
  // 0x5b0f67: fld dword ptr [esi - 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))));
  // 0x5b0f6a: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0f6e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0f70: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0f73: jne 0x5b0fe8
  if ((fr!=0)) goto L_005b0fe8;
  // 0x5b0f75: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b0f79: fadd dword ptr [0x697778]
  { double v=(double)rt_f32(R32((uint32_t)(0x697778u))); y1=y1+v; }
  // 0x5b0f7f: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5b0f82: fld dword ptr [ebp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x5b0f85: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b0f8b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b0f8d: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0f90: jnp 0x5b1009
  if (!pf) goto L_005b1009;
  // 0x5b0f92: mov al, byte ptr [esi + 0x20]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x20u)))&0xffu);
  // 0x5b0f95: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0f97: jne 0x5b1009
  if ((fr!=0)) goto L_005b1009;
  // 0x5b0f99: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b0f9c: mov byte ptr [esi + 0x20], 1
  W8((uint32_t)(esi+0x20u),0x1u);
  // 0x5b0fa0: jne 0x5b0fdf
  if ((fr!=0)) goto L_005b0fdf;
  // 0x5b0fa2: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b0fa6: fsub dword ptr [0x697778]
  { double v=(double)rt_f32(R32((uint32_t)(0x697778u))); y1=y1-v; }
  // 0x5b0fac: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5b0faf: call 0x60bc10
  esp-=4; W32(esp,0x5b0fb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b0fb4: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5b0fba: fadd dword ptr [0x68f144]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f144u))); y1=y1+v; }
  // 0x5b0fc0: fmul dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y1=y1*v; }
  // 0x5b0fc3: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x5b0fc6: fchs 
  y1=-y1;
  // 0x5b0fc8: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b0fcb: fld dword ptr [ebp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x5b0fce: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x5b0fd1: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5b0fd4: fld dword ptr [ebp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x5b0fd7: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1*v; }
  // 0x5b0fda: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b0fdd: jmp 0x5b0fe8
  goto L_005b0fe8;
L_005b0fdf:;
  // 0x5b0fdf: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
L_005b0fe2:;
  // 0x5b0fe2: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b0fe5: mov dword ptr [esi + 0x10], edi
  W32((uint32_t)(esi+0x10u),edi);
L_005b0fe8:;
  // 0x5b0fe8: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b0fe9: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b0fec: cmp ebx, 9
  { uint32_t a=ebx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b0fef: jl 0x5b0e90
  if (((int32_t)fa<(int32_t)fb)) goto L_005b0e90;
  // 0x5b0ff5: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b0ff9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b0ffa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b0ffb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b0ffd: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b1000: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b1001: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5b1004: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b1005: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1008: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b1009:;
  // 0x5b1009: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b100c: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5b100f: jne 0x5b0fe2
  if ((fr!=0)) goto L_005b0fe2;
  // 0x5b1011: cmp byte ptr [esi + 0x20], 1
  { uint32_t a=R8((uint32_t)(esi+0x20u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b1015: jne 0x5b0fe8
  if ((fa!=fb)) goto L_005b0fe8;
  // 0x5b1017: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5b101a: mov byte ptr [esi + 0x20], 2
  W8((uint32_t)(esi+0x20u),0x2u);
  // 0x5b101e: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x5b1024: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5b1027: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5b102a: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x5b1030: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b1033: jmp 0x5b0fe8
  goto L_005b0fe8;
}

void F_005b1120(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b1120: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b1121: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b1123: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b1126: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1129: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5b112b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5b1131: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5b1134: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b113a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5b113e: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5b1141: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b1147: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5b114b: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5b114e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b1154: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5b1158: call 0x662c40
  esp-=4; W32(esp,0x5b115du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b115d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5b1161: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5b1163: call 0x662c40
  esp-=4; W32(esp,0x5b1168u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1168: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5b116c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5b116f: call 0x662c40
  esp-=4; W32(esp,0x5b1174u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1174: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b1178: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5b117b: call 0x662c40
  esp-=4; W32(esp,0x5b1180u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1180: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5b1183: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b1185: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b1186: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b1250(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b1250: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1253: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5b1257: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b1258: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5b125e: mov ebx, dword ptr [esp + 0x50]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b1262: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b1263: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b1264: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b1266: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5b126a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b126b: mov edi, dword ptr [esp + 0x64]
  edi=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5b126f: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
L_005b1273:;
  // 0x5b1273: movzx eax, word ptr [esp + 0x78]
  eax=(uint32_t)(R16((uint32_t)(esp+0x78u)));
  // 0x5b1278: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x5b127d: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b127f: test eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b1281: je 0x5b1405
  if ((fr==0)) goto L_005b1405;
  // 0x5b1287: call 0x60bc10
  esp-=4; W32(esp,0x5b128cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b128c: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5b1292: fmul dword ptr [0x691ee4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ee4u))); y1=y1*v; }
  // 0x5b1298: fld dword ptr [esp + 0x74]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x5b129c: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y2=y2+v; }
  // 0x5b12a2: fsub dword ptr [0x6977ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977ecu))); y2=y2-v; }
  // 0x5b12a8: fild dword ptr [esp + 0x18]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5b12ac: fmul dword ptr [0x694570]
  { double v=(double)rt_f32(R32((uint32_t)(0x694570u))); y3=y3*v; }
  // 0x5b12b2: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x5b12b4: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5b12b6: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x5b12ba: fsub dword ptr [0x697880]
  { double v=(double)rt_f32(R32((uint32_t)(0x697880u))); y1=y1-v; }
  // 0x5b12c0: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b12c4: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b12c8: fadd dword ptr [0x697880]
  { double v=(double)rt_f32(R32((uint32_t)(0x697880u))); y1=y1+v; }
  // 0x5b12ce: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5b12d2: call 0x60bc10
  esp-=4; W32(esp,0x5b12d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b12d7: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x5b12dd: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b12e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b12e2: fsubr dword ptr [0x68f120]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f120u))); y1=v-y1; }
  // 0x5b12e8: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x5b12ec: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5b12f0: call 0x60bb60
  esp-=4; W32(esp,0x5b12f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b12f5: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y1=y1*v; }
  // 0x5b12f9: mov ebp, dword ptr [esp + 0x28]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b12fd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b12fe: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x5b1300: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5b1304: call 0x60bb60
  esp-=4; W32(esp,0x5b1309u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b1309: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1*v; }
  // 0x5b130d: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5b1310: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b1312: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b1313: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x5b1315: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x5b1319: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x5b131d: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5b1321: call 0x60bb70
  esp-=4; W32(esp,0x5b1326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b1326: fmul dword ptr [esp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x6cu))); y1=y1*v; }
  // 0x5b132a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b132b: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x5b132e: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x5b1332: call 0x60bb70
  esp-=4; W32(esp,0x5b1337u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b1337: fmul dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y1=y1*v; }
  // 0x5b133b: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b133f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b1340: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x5b1343: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5b1347: call 0x60bb60
  esp-=4; W32(esp,0x5b134cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b134c: fmul dword ptr [esp + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x80u))); y1=y1*v; }
  // 0x5b1353: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5b1356: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b1357: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x5b135b: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5b135d: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5b1361: call 0x60bb70
  esp-=4; W32(esp,0x5b1366u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b1366: fmul dword ptr [esp + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x84u))); y1=y1*v; }
  // 0x5b136d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1370: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1+v; }
  // 0x5b1373: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5b1377: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x5b137a: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5b137d: fld dword ptr [edi]
  y3=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5b137f: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5b1381: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x5b1383: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5b1385: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5b1387: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5b1389: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5b138b: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b138d: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5b138f: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5b1391: fsqrt 
  y3=sqrt(y3);
  // 0x5b1393: fstp st(2)
  y1=y3; (void)0;
  // 0x5b1395: fstp st(0)
  y2=y2; (void)0;
  // 0x5b1397: fcom dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); rt_fcom(c, y1, v);  }
  // 0x5b139d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b139f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b13a2: jp 0x5b13b0
  if (pf) goto L_005b13b0;
  // 0x5b13a4: fstp st(0)
  y1=y1; (void)0;
  // 0x5b13a6: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5b13ae: jmp 0x5b13d5
  goto L_005b13d5;
L_005b13b0:;
  // 0x5b13b0: fsub dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1-v; }
  // 0x5b13b6: fmul dword ptr [0x69787c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69787cu))); y1=y1*v; }
  // 0x5b13bc: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x5b13c0: fcomp dword ptr [0x691eb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691eb4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b13c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b13c8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b13cb: jne 0x5b13d5
  if ((fr!=0)) goto L_005b13d5;
  // 0x5b13cd: mov dword ptr [esp + 0x14], 0x3f266666
  W32((uint32_t)(esp+0x14u),0x3f266666u);
L_005b13d5:;
  // 0x5b13d5: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b13d9: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x5b13dd: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5b13e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b13e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b13e3: push 0x3df5c28f
  { uint32_t v=0x3df5c28fu; esp-=4; W32(esp,v); }
  // 0x5b13e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b13e9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b13eb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b13ed: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5b13f1: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5b13f5: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5b13f9: call 0x5b0cf0
  esp-=4; W32(esp,0x5b13feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b0cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b13fe: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b1402: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b1405:;
  // 0x5b1405: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b1406: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b1409: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5b140d: jl 0x5b1273
  if (((int32_t)fa<(int32_t)fb)) goto L_005b1273;
  // 0x5b1413: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b1414: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b1415: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b1416: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b1417: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b141a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b1420(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b1420: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1423: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b1424: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b1425: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b1429: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b142a: call 0x60bc10
  esp-=4; W32(esp,0x5b142fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b142f: fstp st(0)
  y1=y1; (void)0;
  // 0x5b1431: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5b1434: mov ecx, 0x3f800000
  ecx=(uint32_t)(0x3f800000u);
  // 0x5b1439: fld dword ptr [esi + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5b143c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b143e: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5b1440: lea edi, [ebp + 0xd8]
  edi=(uint32_t)((uint32_t)(ebp+0xd8u));
  // 0x5b1446: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5b1448: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5b144a: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5b144c: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5b144e: fsqrt 
  y3=sqrt(y3);
  // 0x5b1450: fstp dword ptr [ebp + 0xac]
  W32((uint32_t)(ebp+0xacu), rt_u32f((float)y3)); (void)0;
  // 0x5b1456: fstp st(0)
  y2=y2; (void)0;
  // 0x5b1458: fstp st(0)
  y1=y1; (void)0;
  // 0x5b145a: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5b145d: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x5b1460: fstp dword ptr [ebp + 0x98]
  W32((uint32_t)(ebp+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x5b1466: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x5b1469: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x5b146c: fstp dword ptr [ebp + 0x9c]
  W32((uint32_t)(ebp+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x5b1472: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5b1475: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x5b1478: mov dword ptr [ebp + 0xa4], ecx
  W32((uint32_t)(ebp+0xa4u),ecx);
  // 0x5b147e: fstp dword ptr [ebp + 0xa0]
  W32((uint32_t)(ebp+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x5b1484: fld dword ptr [ebp + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xa0u))));
  // 0x5b148a: fld dword ptr [ebp + 0x9c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x9cu))));
  // 0x5b1490: fld dword ptr [ebp + 0x98]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x98u))));
  // 0x5b1496: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5b1498: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b149a: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5b149c: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5b149e: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5b14a0: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5b14a2: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5b14a4: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5b14a6: fsqrt 
  y4=sqrt(y4);
  // 0x5b14a8: fstp st(3)
  y1=y4; (void)0;
  // 0x5b14aa: fstp st(0)
  y3=y3; (void)0;
  // 0x5b14ac: fstp st(0)
  y2=y2; (void)0;
  // 0x5b14ae: fst dword ptr [ebp + 0xa8]
  W32((uint32_t)(ebp+0xa8u), rt_u32f((float)y1));
  // 0x5b14b4: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x5b14ba: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5b14bc: fmul dword ptr [ebp + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x98u))); y2=y2*v; }
  // 0x5b14c2: fstp dword ptr [ebp + 0x98]
  W32((uint32_t)(ebp+0x98u), rt_u32f((float)y2)); (void)0;
  // 0x5b14c8: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5b14ca: fmul dword ptr [ebp + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x9cu))); y2=y2*v; }
  // 0x5b14d0: fstp dword ptr [ebp + 0x9c]
  W32((uint32_t)(ebp+0x9cu), rt_u32f((float)y2)); (void)0;
  // 0x5b14d6: fmul dword ptr [ebp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xa0u))); y1=y1*v; }
  // 0x5b14dc: fstp dword ptr [ebp + 0xa0]
  W32((uint32_t)(ebp+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x5b14e2: mov eax, dword ptr [ebp + 0xa4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xa4u)));
  // 0x5b14e8: mov dword ptr [ebp + 0xa4], eax
  W32((uint32_t)(ebp+0xa4u),eax);
  // 0x5b14ee: jmp 0x5b1500
  goto L_005b1500;
L_005b14f0:;
  // 0x5b14f0: mov ecx, 0x3f800000
  ecx=(uint32_t)(0x3f800000u);
  // 0x5b14f5: jmp 0x5b1500
  goto L_005b1500;
L_005b1500:;
  // 0x5b1500: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5b1502: mov dword ptr [edi - 8], 0
  W32((uint32_t)(edi+0xfffffff8u),0x0u);
  // 0x5b1509: mov dword ptr [edi - 4], ecx
  W32((uint32_t)(edi+0xfffffffcu),ecx);
  // 0x5b150c: mov byte ptr [edi], 0
  W8((uint32_t)(edi),0x0u);
  // 0x5b150f: call 0x5b0df0
  esp-=4; W32(esp,0x5b1514u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b0df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b1514: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5b1518: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b151e: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b1521: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5b1525: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5b1529: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5b152b: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y2=y2*v; }
  // 0x5b152e: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b1532: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y3=y3*v; }
  // 0x5b1535: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5b1537: fstp dword ptr [edi - 0x28]
  W32((uint32_t)(edi+0xffffffd8u), rt_u32f((float)y2)); (void)0;
  // 0x5b153a: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5b153c: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y2=y2*v; }
  // 0x5b153f: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b1543: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3*v; }
  // 0x5b1546: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5b1548: fstp dword ptr [edi - 0x24]
  W32((uint32_t)(edi+0xffffffdcu), rt_u32f((float)y2)); (void)0;
  // 0x5b154b: fmul dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1*v; }
  // 0x5b154e: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b1552: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y2=y2*v; }
  // 0x5b1555: mov dword ptr [edi - 0x1c], ecx
  W32((uint32_t)(edi+0xffffffe4u),ecx);
  // 0x5b1558: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5b155a: fstp dword ptr [edi - 0x20]
  W32((uint32_t)(edi+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5b155d: movzx ecx, byte ptr [esi + 3]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x3u)));
  // 0x5b1561: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5b1565: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5b1569: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x5b156f: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b1573: je 0x5b15a3
  if ((fr==0)) goto L_005b15a3;
  // 0x5b1575: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b1578: jl 0x5b1590
  if (((int32_t)fa<(int32_t)fb)) goto L_005b1590;
  // 0x5b157a: cmp ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b157d: jg 0x5b1590
  if (((int32_t)fa>(int32_t)fb)) goto L_005b1590;
  // 0x5b157f: call 0x60bc10
  esp-=4; W32(esp,0x5b1584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b1584: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x5b1588: fmul dword ptr [0x697878]
  { double v=(double)rt_f32(R32((uint32_t)(0x697878u))); y1=y1*v; }
  // 0x5b158e: jmp 0x5b15b8
  goto L_005b15b8;
L_005b1590:;
  // 0x5b1590: call 0x60bc10
  esp-=4; W32(esp,0x5b1595u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b1595: fmul dword ptr [0x697878]
  { double v=(double)rt_f32(R32((uint32_t)(0x697878u))); y1=y1*v; }
  // 0x5b159b: fsub dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1-v; }
  // 0x5b15a1: jmp 0x5b15b4
  goto L_005b15b4;
L_005b15a3:;
  // 0x5b15a3: call 0x60bc10
  esp-=4; W32(esp,0x5b15a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b15a8: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5b15ae: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
L_005b15b4:;
  // 0x5b15b4: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
L_005b15b8:;
  // 0x5b15b8: fstp dword ptr [edi - 8]
  W32((uint32_t)(edi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5b15bb: movsx edx, byte ptr [esi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x2u)));
  // 0x5b15bf: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b15c3: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5b15c7: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5b15c9: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5b15cf: fimul dword ptr [esp + 0x18]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x18u)); y1=y1*v; }
  // 0x5b15d3: fmul dword ptr [ebp + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xacu))); y1=y1*v; }
  // 0x5b15d9: fmul dword ptr [0x68e85c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e85cu))); y1=y1*v; }
  // 0x5b15df: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5b15e1: fmul dword ptr [ebp + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x98u))); y2=y2*v; }
  // 0x5b15e7: fld dword ptr [esi + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5b15ea: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y3=y3*v; }
  // 0x5b15f0: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5b15f2: fstp dword ptr [edi - 0x18]
  W32((uint32_t)(edi+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x5b15f5: fmul dword ptr [ebp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xa0u))); y1=y1*v; }
  // 0x5b15fb: fld dword ptr [esi + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5b15fe: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x5b1604: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5b1606: fstp dword ptr [edi - 0x10]
  W32((uint32_t)(edi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5b1609: call 0x60bc10
  esp-=4; W32(esp,0x5b160eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b160e: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5b1614: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5b161a: fmul dword ptr [edi - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xffffffe8u))); y1=y1*v; }
  // 0x5b161d: fstp dword ptr [edi - 0x18]
  W32((uint32_t)(edi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5b1620: call 0x60bc10
  esp-=4; W32(esp,0x5b1625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b1625: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b1628: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5b162e: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5b1634: fmul dword ptr [edi - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffff0u))); y1=y1*v; }
  // 0x5b1637: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x5b163b: fstp dword ptr [edi - 0x10]
  W32((uint32_t)(edi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5b163e: jl 0x5b1645
  if (((int32_t)fa<(int32_t)fb)) goto L_005b1645;
  // 0x5b1640: cmp ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b1643: jle 0x5b165e
  if (((int32_t)fa<=(int32_t)fb)) goto L_005b165e;
L_005b1645:;
  // 0x5b1645: fld dword ptr [edi - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xffffffe8u))));
  // 0x5b1648: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x5b164e: fstp dword ptr [edi - 0x18]
  W32((uint32_t)(edi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5b1651: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b1655: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x5b165b: fstp dword ptr [edi - 0x10]
  W32((uint32_t)(edi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
L_005b165e:;
  // 0x5b165e: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5b1661: call 0x662c40
  esp-=4; W32(esp,0x5b1666u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1666: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5b1667: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b1669: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b166b: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b166f: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5b1673: fdiv dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1/v; }
  // 0x5b1676: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5b1678: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5b167a: call 0x662c40
  esp-=4; W32(esp,0x5b167fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b167f: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b1682: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b1686: jl 0x5b168f
  if (((int32_t)fa<(int32_t)fb)) goto L_005b168f;
  // 0x5b1688: fstp st(0)
  y1=y1; (void)0;
  // 0x5b168a: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5b168d: jmp 0x5b16b0
  goto L_005b16b0;
L_005b168f:;
  // 0x5b168f: fisub dword ptr [esp + 0x18]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x18u)); y1=y1-v; }
  // 0x5b1693: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b1699: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5b169b: fmul dword ptr [eax*4 + 0x713748]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x713748u))); y2=y2*v; }
  // 0x5b16a2: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5b16a4: fmul dword ptr [eax*4 + 0x71374c]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x71374cu))); y2=y2*v; }
  // 0x5b16ab: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5b16ad: fmul dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1*v; }
L_005b16b0:;
  // 0x5b16b0: fchs 
  y1=-y1;
  // 0x5b16b2: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5b16b6: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b16ba: mov dword ptr [edi - 0x14], eax
  W32((uint32_t)(edi+0xffffffecu),eax);
  // 0x5b16bd: movzx eax, byte ptr [esi]
  eax=(uint32_t)(R8((uint32_t)(esi)));
  // 0x5b16c0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b16c1: jne 0x5b16d8
  if (!zf) goto L_005b16d8;
  // 0x5b16c3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b16c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b16c9: jne 0x5b16d8
  if ((fr!=0)) goto L_005b16d8;
  // 0x5b16cb: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b16cf: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x5b16d5: fstp dword ptr [edi - 0x14]
  W32((uint32_t)(edi+0xffffffecu), rt_u32f((float)y1)); (void)0;
L_005b16d8:;
  // 0x5b16d8: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b16d9: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b16dc: cmp ebx, 9
  { uint32_t a=ebx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b16df: jl 0x5b14f0
  if (((int32_t)fa<(int32_t)fb)) goto L_005b14f0;
  // 0x5b16e5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b16e6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b16e7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b16e8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b16eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b16f0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b16f0: sub esp, 0xd0
  { uint32_t a=esp, b=0xd0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b16f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b16f7: mov ebx, dword ptr [esp + 0xd8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x5b16fe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b16ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b1700: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b1701: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5b1703: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b1705: lea esi, [esp + 0x50]
  esi=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5b1709: add ebx, 0xb0
  { uint32_t a=ebx, b=0xb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5b170f: nop 
L_005b1710:;
  // 0x5b1710: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5b1717: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b171a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b171b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b171c: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5b1720: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b1721: call 0x62ade0
  esp-=4; W32(esp,0x5b1726u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1726: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b172a: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b1730: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b1732: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b1735: jnp 0x5b1aa8
  if (!pf) goto L_005b1aa8;
  // 0x5b173b: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5b173f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b1745: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b1747: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b174a: jnp 0x5b1aa8
  if (!pf) goto L_005b1aa8;
  // 0x5b1750: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b1756: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b1757: fdiv dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1/v; }
  // 0x5b175b: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5b175f: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5b1763: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b1766: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b1767: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b1768: call 0x6780d0
  esp-=4; W32(esp,0x5b176du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b176d: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b1771: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b1777: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b177a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b177c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b177f: jnp 0x5b1aa8
  if (!pf) goto L_005b1aa8;
  // 0x5b1785: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b1789: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b178f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b1791: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b1794: je 0x5b1aa8
  if ((fr==0)) goto L_005b1aa8;
  // 0x5b179a: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5b179e: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b17a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b17a6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b17a9: jnp 0x5b1aa8
  if (!pf) goto L_005b1aa8;
  // 0x5b17af: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5b17b3: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b17b9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b17bb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b17be: je 0x5b1aa8
  if ((fr==0)) goto L_005b1aa8;
  // 0x5b17c4: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5b17c8: call 0x5b1120
  esp-=4; W32(esp,0x5b17cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b1120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b17cd: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5b17ce: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5b17d1: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b17d4: cmp ebp, 9
  { uint32_t a=ebp, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b17d7: jl 0x5b1710
  if (((int32_t)fa<(int32_t)fb)) goto L_005b1710;
  // 0x5b17dd: mov eax, dword ptr [esp + 0xe8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x5b17e4: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b17e7: ja 0x5b1818
  if ((fa>fb)) goto L_005b1818;
  // 0x5b17e9: jmp dword ptr [eax*4 + 0x5b1ab8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5b1ab8u)); switch (t) { case 0x5b17f0u: goto L_005b17f0; case 0x5b17fcu: goto L_005b17fc; case 0x5b1803u: goto L_005b1803; case 0x5b180au: goto L_005b180a; case 0x5b1811u: goto L_005b1811; case 0x5b1818u: goto L_005b1818; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b17f0:;
  // 0x5b17f0: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x5b17f5: mov esi, 0x713780
  esi=(uint32_t)(0x713780u);
  // 0x5b17fa: jmp 0x5b1822
  goto L_005b1822;
L_005b17fc:;
  // 0x5b17fc: mov esi, 0x7137c0
  esi=(uint32_t)(0x7137c0u);
  // 0x5b1801: jmp 0x5b181d
  goto L_005b181d;
L_005b1803:;
  // 0x5b1803: mov esi, 0x7137e0
  esi=(uint32_t)(0x7137e0u);
  // 0x5b1808: jmp 0x5b181d
  goto L_005b181d;
L_005b180a:;
  // 0x5b180a: mov esi, 0x713800
  esi=(uint32_t)(0x713800u);
  // 0x5b180f: jmp 0x5b181d
  goto L_005b181d;
L_005b1811:;
  // 0x5b1811: mov esi, 0x713820
  esi=(uint32_t)(0x713820u);
  // 0x5b1816: jmp 0x5b181d
  goto L_005b181d;
L_005b1818:;
  // 0x5b1818: mov esi, 0x71375c
  esi=(uint32_t)(0x71375cu);
L_005b181d:;
  // 0x5b181d: mov eax, 1
  eax=(uint32_t)(0x1u);
L_005b1822:;
  // 0x5b1822: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b1824: jle 0x5b1aa8
  if (((fr==0||((fr>>31)&1u)))) goto L_005b1aa8;
  // 0x5b182a: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b182d: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x5b1831: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
L_005b1835:;
  // 0x5b1835: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5b1837: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x5b183a: mov ecx, dword ptr [esi - 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x5b183d: fst dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1));
  // 0x5b1841: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5b1844: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5b1847: fcomp dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5b184a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b184e: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5b1852: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5b1856: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b1858: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b185b: jp 0x5b186e
  if (pf) goto L_005b186e;
  // 0x5b185d: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5b1860: call 0x662c40
  esp-=4; W32(esp,0x5b1865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b1865: mov ebx, dword ptr [esp + 0xe4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5b186c: jmp 0x5b18d7
  goto L_005b18d7;
L_005b186e:;
  // 0x5b186e: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5b1871: mov ebx, dword ptr [esp + 0xe4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5b1878: fld dword ptr [ebx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5b187b: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5b187e: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5b1882: fcomp dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5b1886: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5b188a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b188c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b188f: jp 0x5b1896
  if (pf) goto L_005b1896;
  // 0x5b1891: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5b1894: jmp 0x5b18d2
  goto L_005b18d2;
L_005b1896:;
  // 0x5b1896: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b189a: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2+v; }
  // 0x5b189e: fcomp dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); rt_fcom(c, y2, v); (void)0; }
  // 0x5b18a1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b18a3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b18a6: jp 0x5b18ad
  if (pf) goto L_005b18ad;
  // 0x5b18a8: fld dword ptr [esi + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x5b18ab: jmp 0x5b18d2
  goto L_005b18d2;
L_005b18ad:;
  // 0x5b18ad: fld dword ptr [ebx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5b18b0: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2-v; }
  // 0x5b18b4: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b18ba: fdiv dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3/v; }
  // 0x5b18be: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x5b18c0: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b18c6: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x5b18c8: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y3=y3*v; }
  // 0x5b18cb: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5b18cd: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y3=y3*v; }
  // 0x5b18d0: faddp st(1)
  y2=y2+y3; (void)0;
L_005b18d2:;
  // 0x5b18d2: call 0x662c40
  esp-=4; W32(esp,0x5b18d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_005b18d7:;
  // 0x5b18d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b18d9: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5b18dd: je 0x5b1a90
  if ((fr==0)) goto L_005b1a90;
  // 0x5b18e3: fild dword ptr [esp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5b18e7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5b18e9: lea ebp, [ebx + 0x54]
  ebp=(uint32_t)((uint32_t)(ebx+0x54u));
  // 0x5b18ec: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5b18f0: jmp 0x5b1900
  goto L_005b1900;
L_005b18f2:;
  // 0x5b18f2: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5b18f6: mov ebx, dword ptr [esp + 0xe4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5b18fd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005b1900:;
  // 0x5b1900: lea edx, [esi + esi*2]
  edx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x5b1903: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b1906: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b1909: lea ebx, [edx + ebx + 0xb0]
  ebx=(uint32_t)((uint32_t)(edx+ebx+0xb0u));
  // 0x5b1910: ja 0x5b19c7
  if ((fa>fb)) goto L_005b19c7;
  // 0x5b1916: jmp dword ptr [esi*4 + 0x5b1ad0]
  { uint32_t t=R32((uint32_t)(esi*4u+0x5b1ad0u)); switch (t) { case 0x5b191du: goto L_005b191d; case 0x5b1938u: goto L_005b1938; case 0x5b194fu: goto L_005b194f; case 0x5b1967u: goto L_005b1967; case 0x5b197bu: goto L_005b197b; case 0x5b1993u: goto L_005b1993; case 0x5b19a7u: goto L_005b19a7; case 0x5b19b9u: goto L_005b19b9; case 0x5b19c7u: goto L_005b19c7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_call(c,t); return; } }
L_005b191d:;
  // 0x5b191d: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b1921: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x5b1927: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x5b192b: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5b192f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b1933: jmp 0x5b19db
  goto L_005b19db;
L_005b1938:;
  // 0x5b1938: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b193c: fmul dword ptr [0x68ef14]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef14u))); y2=y2*v; }
  // 0x5b1942: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x5b1946: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5b194a: jmp 0x5b19cf
  goto L_005b19cf;
L_005b194f:;
  // 0x5b194f: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b1953: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); y2=y2*v; }
  // 0x5b1959: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x5b195d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5b1961: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b1965: jmp 0x5b19db
  goto L_005b19db;
L_005b1967:;
  // 0x5b1967: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b196b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x5b1971: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x5b1975: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5b1979: jmp 0x5b19cf
  goto L_005b19cf;
L_005b197b:;
  // 0x5b197b: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b197f: fmul dword ptr [0x697884]
  { double v=(double)rt_f32(R32((uint32_t)(0x697884u))); y2=y2*v; }
  // 0x5b1985: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x5b1989: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5b198d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b1991: jmp 0x5b19db
  goto L_005b19db;
L_005b1993:;
  // 0x5b1993: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b1997: fmul dword ptr [0x694e40]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e40u))); y2=y2*v; }
  // 0x5b199d: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x5b19a1: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5b19a5: jmp 0x5b19cf
  goto L_005b19cf;
L_005b19a7:;
  // 0x5b19a7: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b19ab: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x5b19af: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5b19b3: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b19b7: jmp 0x5b19db
  goto L_005b19db;
L_005b19b9:;
  // 0x5b19b9: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b19bd: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x5b19c1: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5b19c5: jmp 0x5b19cf
  goto L_005b19cf;
L_005b19c7:;
  // 0x5b19c7: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b19cb: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_005b19cf:;
  // 0x5b19cf: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b19d3: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5b19d5: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5b19d9: fstp st(0)
  y1=y1; (void)0;
L_005b19db:;
  // 0x5b19db: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b19dc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b19de: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b19df: call 0x4ea190
  esp-=4; W32(esp,0x5b19e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b19e4: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x5b19e8: fild dword ptr [esp + 0x50]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x50u)));
  // 0x5b19ec: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b19ef: fmul dword ptr [0x691eb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691eb4u))); y1=y1*v; }
  // 0x5b19f5: fadd dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); y1=y1+v; }
  // 0x5b19fb: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5b19fd: call 0x662c40
  esp-=4; W32(esp,0x5b1a02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b1a02: fld dword ptr [0x6977b8]
  y2=((double)rt_f32(R32((uint32_t)(0x6977b8u))));
  // 0x5b1a08: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b1a0a: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b1a0c: call 0x662c40
  esp-=4; W32(esp,0x5b1a11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b1a11: fmul dword ptr [0x694bc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bc4u))); y1=y1*v; }
  // 0x5b1a17: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5b1a1a: call 0x662c40
  esp-=4; W32(esp,0x5b1a1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1a1f: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5b1a23: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5b1a26: fmul dword ptr [ebx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x24u))); y1=y1*v; }
  // 0x5b1a29: call 0x662c40
  esp-=4; W32(esp,0x5b1a2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1a2e: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b1a32: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b1a36: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x5b1a39: mov dword ptr [edi + 0x10], ecx
  W32((uint32_t)(edi+0x10u),ecx);
  // 0x5b1a3c: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b1a3f: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b1a42: mov dword ptr [edi - 0xc], edx
  W32((uint32_t)(edi+0xfffffff4u),edx);
  // 0x5b1a45: mov dword ptr [edi - 8], 0x3f800000
  W32((uint32_t)(edi+0xfffffff8u),0x3f800000u);
  // 0x5b1a4c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5b1a4e: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b1a51: mov ecx, dword ptr [esp + eax + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+eax+0x50u)));
  // 0x5b1a55: mov edx, dword ptr [esp + eax + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+eax+0x54u)));
  // 0x5b1a59: mov eax, dword ptr [esp + eax + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+eax+0x58u)));
  // 0x5b1a5d: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x5b1a5f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b1a61: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b1a64: setge cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa>=(int32_t)fb)?1u:0u))&0xffu);
  // 0x5b1a67: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x5b1a6a: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5b1a6d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b1a70: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b1a71: and ecx, 0x8000
  { uint32_t r=ecx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b1a77: add ecx, 0x800
  { uint32_t a=ecx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b1a7d: mov dword ptr [edi - 4], ecx
  W32((uint32_t)(edi+0xfffffffcu),ecx);
  // 0x5b1a80: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5b1a81: cmp esi, 9
  { uint32_t a=esi, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b1a84: jl 0x5b18f2
  if (((int32_t)fa<(int32_t)fb)) goto L_005b18f2;
  // 0x5b1a8a: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b1a8e: jmp 0x5b1a92
  goto L_005b1a92;
L_005b1a90:;
  // 0x5b1a90: fstp st(0)
  y1=y1; (void)0;
L_005b1a92:;
  // 0x5b1a92: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b1a96: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b1a99: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b1a9a: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x5b1a9e: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5b1aa2: jne 0x5b1835
  if (!zf) goto L_005b1835;
L_005b1aa8:;
  // 0x5b1aa8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b1aaa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b1aab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b1aac: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b1aad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b1aae: add esp, 0xd0
  { uint32_t a=esp, b=0xd0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1ab4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b1b00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b1b00: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b1b01: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b1b02: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b1b03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b1b04: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b1b06: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b1b07: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5b1b09: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b1b0b: call 0x5f65d0
  esp-=4; W32(esp,0x5b1b10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b1b10: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b1b14: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b1b18: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b1b1a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b1b1c: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x5b1b22: mov dword ptr [eax + 4], 0x20000000
  W32((uint32_t)(eax+0x4u),0x20000000u);
  // 0x5b1b29: mov dword ptr [eax + 8], 0xeeeeeeee
  W32((uint32_t)(eax+0x8u),0xeeeeeeeeu);
  // 0x5b1b30: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x5b1b33: mov dword ptr [eax + 0x10], 0xff001fff
  W32((uint32_t)(eax+0x10u),0xff001fffu);
  // 0x5b1b3a: mov dword ptr [eax + 0x14], 1
  W32((uint32_t)(eax+0x14u),0x1u);
  // 0x5b1b41: mov dword ptr [eax + 0x18], 8
  W32((uint32_t)(eax+0x18u),0x8u);
  // 0x5b1b48: mov dword ptr [eax + 0x1c], ebx
  W32((uint32_t)(eax+0x1cu),ebx);
  // 0x5b1b4b: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b1b4e: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b1b51: mov dword ptr [eax], 0x44
  W32((uint32_t)(eax),0x44u);
  // 0x5b1b57: mov dword ptr [eax + 4], 0x80
  W32((uint32_t)(eax+0x4u),0x80u);
  // 0x5b1b5e: mov dword ptr [eax + 8], 0x42
  W32((uint32_t)(eax+0x8u),0x42u);
  // 0x5b1b65: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x5b1b68: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b1b6b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b1b6d: mov dword ptr [eax], 0x8000
  W32((uint32_t)(eax),0x8000u);
  // 0x5b1b73: mov dword ptr [eax + 4], 0x302e4000
  W32((uint32_t)(eax+0x4u),0x302e4000u);
  // 0x5b1b7a: mov dword ptr [eax + 8], 0x421
  W32((uint32_t)(eax+0x8u),0x421u);
  // 0x5b1b81: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x5b1b84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b1b85: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b1b88: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b1b89: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5b1b8b: call 0x5b16f0
  esp-=4; W32(esp,0x5b1b90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b16f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b1b90: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5b1b92: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5b1b94: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b1b96: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b1b99: mov eax, 0x55555556
  eax=(uint32_t)(0x55555556u);
  // 0x5b1b9e: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b1ba0: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b1ba2: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b1ba5: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b1ba7: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5b1ba9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1bac: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b1bae: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b1bb0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b1bb1: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x5b1bb3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b1bb4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b1bb5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b1bb6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b1bc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b1bc0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1bc3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b1bc4: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b1bc8: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5b1bcb: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x5b1bce: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x5b1bd1: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b1bd4: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5b1bd8: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5b1bdc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b1bdd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b1bde: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5b1be2: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5b1be6: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x5b1bee: call 0x5b33e0
  esp-=4; W32(esp,0x5b1bf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b33e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1bf3: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b1bf7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1bfa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b1bfc: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x5b1bff: je 0x5b1c72
  if ((fr==0)) goto L_005b1c72;
  // 0x5b1c01: lea ecx, [edi + 0x14]
  ecx=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x5b1c04: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b1c05: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b1c06: call 0x43add0
  esp-=4; W32(esp,0x5b1c0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1c0b: lea ebx, [edi + 0x54]
  ebx=(uint32_t)((uint32_t)(edi+0x54u));
  // 0x5b1c0e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b1c0f: call 0x4e9ca0
  esp-=4; W32(esp,0x5b1c14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1c14: mov al, byte ptr [edi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x8u)))&0xffu);
  // 0x5b1c17: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1c1a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b1c1c: jne 0x5b1c2b
  if ((fr!=0)) goto L_005b1c2b;
  // 0x5b1c1e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b1c1f: mov byte ptr [edi + 8], 1
  W8((uint32_t)(edi+0x8u),0x1u);
  // 0x5b1c23: call 0x5b1420
  esp-=4; W32(esp,0x5b1c28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b1420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1c28: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b1c2b:;
  // 0x5b1c2b: call 0x60d8e0
  esp-=4; W32(esp,0x5b1c30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b1c30: fadd dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1+v; }
  // 0x5b1c33: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b1c34: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b1c36: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b1c39: call 0x5b0e60
  esp-=4; W32(esp,0x5b1c3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b0e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1c3e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1c41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b1c43: je 0x5b1c57
  if ((fr==0)) goto L_005b1c57;
  // 0x5b1c45: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b1c46: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x5b1c4c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b1c4d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b1c52: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b1c53: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1c56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b1c57:;
  // 0x5b1c57: cmp dword ptr [ebx], 0
  { uint32_t a=R32((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b1c5a: jne 0x5b1c63
  if ((fa!=fb)) goto L_005b1c63;
  // 0x5b1c5c: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x5b1c5f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b1c61: je 0x5b1c71
  if ((fr==0)) goto L_005b1c71;
L_005b1c63:;
  // 0x5b1c63: movzx edx, byte ptr [esi + 1]
  edx=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x5b1c67: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b1c68: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b1c69: call 0x5b1b00
  esp-=4; W32(esp,0x5b1c6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b1b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1c6e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b1c71:;
  // 0x5b1c71: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005b1c72:;
  // 0x5b1c72: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b1c73: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b1c78: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b1c79: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1c7c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b1cf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b1cf0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5b1cf4: mov dword ptr [0x714968], eax
  W32((uint32_t)(0x714968u),eax);
  // 0x5b1cf9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b1d10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b1d10: mov eax, dword ptr [0xbcb37c]
  eax=(uint32_t)(R32((uint32_t)(0xbcb37cu)));
  // 0x5b1d15: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b1d17: jne 0x5b1d1a
  if ((fr!=0)) goto L_005b1d1a;
  // 0x5b1d19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b1d1a:;
  // 0x5b1d1a: mov eax, dword ptr [eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x5b1d1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b1d30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b1d30: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1d36: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b1d37: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5b1d3b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b1d3c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b1d3d: call 0x46a8a0
  esp-=4; W32(esp,0x5b1d42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1d42: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5b1d44: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1d47: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5b1d49: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b1d4b: jle 0x5b1db5
  if (((fr==0||((fr>>31)&1u)))) goto L_005b1db5;
  // 0x5b1d4d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b1d4e: mov edi, dword ptr [esp + 0x90]
  edi=(uint32_t)(R32((uint32_t)(esp+0x90u)));
L_005b1d55:;
  // 0x5b1d55: mov eax, dword ptr [esp + esi*4 + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+esi*4u+0xcu)));
  // 0x5b1d59: movzx ecx, word ptr [eax + 0x80]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x5b1d60: cmp ecx, 0x208
  { uint32_t a=ecx, b=0x208u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b1d66: je 0x5b1d98
  if ((fa==fb)) goto L_005b1d98;
  // 0x5b1d68: fld dword ptr [esp + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x5b1d6f: movzx edx, word ptr [eax + 0x82]
  edx=(uint32_t)(R16((uint32_t)(eax+0x82u)));
  // 0x5b1d76: fadd dword ptr [esp + 0x94]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x94u))); y1=y1+v; }
  // 0x5b1d7d: push 0x40400000
  { uint32_t v=0x40400000u; esp-=4; W32(esp,v); }
  // 0x5b1d82: push 0x43000000
  { uint32_t v=0x43000000u; esp-=4; W32(esp,v); }
  // 0x5b1d87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b1d88: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b1d8b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b1d8c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b1d8d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b1d8e: call 0x4380f0
  esp-=4; W32(esp,0x5b1d93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004380f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1d93: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1d96: jmp 0x5b1daf
  goto L_005b1daf;
L_005b1d98:;
  // 0x5b1d98: movzx eax, word ptr [eax + 0x82]
  eax=(uint32_t)(R16((uint32_t)(eax+0x82u)));
  // 0x5b1d9f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b1da1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b1da2: push 0x208
  { uint32_t v=0x208u; esp-=4; W32(esp,v); }
  // 0x5b1da7: call 0x438580
  esp-=4; W32(esp,0x5b1dacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00438580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1dac: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b1daf:;
  // 0x5b1daf: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5b1db0: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b1db2: jl 0x5b1d55
  if (((int32_t)fa<(int32_t)fb)) goto L_005b1d55;
  // 0x5b1db4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005b1db5:;
  // 0x5b1db5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b1db6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b1db7: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1dbd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b1dc0(CPU *c) {
  uint32_t ft0=c->ftop; double y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b1dc0: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5b1dc4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b1dc5: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x5b1dc8: mov ebx, dword ptr [edi + 0x94]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x94u)));
  // 0x5b1dce: fld dword ptr [ecx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x5b1dd1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b1dd2: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2-v; }
  // 0x5b1dd5: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b1dd9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b1dda: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x5b1ddc: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b1de0: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2-v; }
  // 0x5b1de3: fld dword ptr [ecx + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x5b1de6: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3-v; }
  // 0x5b1de9: fdivp st(1)
  y2=y2/y3; (void)0;
  // 0x5b1deb: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5b1def: fcom dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v);  }
  // 0x5b1df5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b1df7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b1dfa: jp 0x5b1e3d
  if (pf) goto L_005b1e3d;
  // 0x5b1dfc: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5b1dfe: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b1e02: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5b1e08: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b1e0c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5b1e0e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b1e11: jp 0x5b1e28
  if (pf) goto L_005b1e28;
  // 0x5b1e13: movzx eax, byte ptr [ecx + 0x17]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x17u)));
  // 0x5b1e17: movzx edx, byte ptr [ecx + 0x18]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x18u)));
  // 0x5b1e1b: movzx esi, byte ptr [ecx + 0x1a]
  esi=(uint32_t)(R8((uint32_t)(ecx+0x1au)));
  // 0x5b1e1f: movzx ecx, byte ptr [ecx + 0x1b]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x1bu)));
  // 0x5b1e23: lea eax, [ebx + eax*8]
  eax=(uint32_t)((uint32_t)(ebx+eax*8u));
  // 0x5b1e26: jmp 0x5b1e88
  goto L_005b1e88;
L_005b1e28:;
  // 0x5b1e28: movzx edx, byte ptr [ecx + 0x14]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x14u)));
  // 0x5b1e2c: movzx esi, byte ptr [ecx + 0x17]
  esi=(uint32_t)(R8((uint32_t)(ecx+0x17u)));
  // 0x5b1e30: lea eax, [ebx + edx*8]
  eax=(uint32_t)((uint32_t)(ebx+edx*8u));
  // 0x5b1e33: movzx edx, byte ptr [ecx + 0x15]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x15u)));
  // 0x5b1e37: movzx ecx, byte ptr [ecx + 0x18]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x18u)));
  // 0x5b1e3b: jmp 0x5b1e82
  goto L_005b1e82;
L_005b1e3d:;
  // 0x5b1e3d: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5b1e43: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5b1e45: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b1e49: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5b1e4f: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b1e53: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5b1e55: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b1e58: jp 0x5b1e6f
  if (pf) goto L_005b1e6f;
  // 0x5b1e5a: movzx edx, byte ptr [ecx + 0x18]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x18u)));
  // 0x5b1e5e: movzx esi, byte ptr [ecx + 0x1b]
  esi=(uint32_t)(R8((uint32_t)(ecx+0x1bu)));
  // 0x5b1e62: lea eax, [ebx + edx*8]
  eax=(uint32_t)((uint32_t)(ebx+edx*8u));
  // 0x5b1e65: movzx edx, byte ptr [ecx + 0x19]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x19u)));
  // 0x5b1e69: movzx ecx, byte ptr [ecx + 0x1c]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x1cu)));
  // 0x5b1e6d: jmp 0x5b1e88
  goto L_005b1e88;
L_005b1e6f:;
  // 0x5b1e6f: movzx edx, byte ptr [ecx + 0x15]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x15u)));
  // 0x5b1e73: movzx esi, byte ptr [ecx + 0x18]
  esi=(uint32_t)(R8((uint32_t)(ecx+0x18u)));
  // 0x5b1e77: lea eax, [ebx + edx*8]
  eax=(uint32_t)((uint32_t)(ebx+edx*8u));
  // 0x5b1e7a: movzx edx, byte ptr [ecx + 0x16]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x16u)));
  // 0x5b1e7e: movzx ecx, byte ptr [ecx + 0x19]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x19u)));
L_005b1e82:;
  // 0x5b1e82: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2-v; }
L_005b1e88:;
  // 0x5b1e88: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x5b1e8a: lea edx, [ebx + edx*8]
  edx=(uint32_t)((uint32_t)(ebx+edx*8u));
  // 0x5b1e8d: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b1e93: lea esi, [ebx + esi*8]
  esi=(uint32_t)((uint32_t)(ebx+esi*8u));
  // 0x5b1e96: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x5b1e98: lea ecx, [ebx + ecx*8]
  ecx=(uint32_t)((uint32_t)(ebx+ecx*8u));
  // 0x5b1e9b: fld dword ptr [0x68a754]
  y4=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b1ea1: fsub st(2)
  { double v=y2; y4=y4-v; }
  // 0x5b1ea3: fld st(1)
  { double v=y3; y5=(v); }
  // 0x5b1ea5: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y5=y5*v; }
  // 0x5b1ea7: fld st(4)
  { double v=y1; y6=(v); }
  // 0x5b1ea9: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y6=y6*v; }
  // 0x5b1eab: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x5b1ead: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5b1eaf: fld st(2)
  { double v=y3; y6=(v); }
  // 0x5b1eb1: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y6=y6*v; }
  // 0x5b1eb3: fld st(5)
  { double v=y1; y7=(v); }
  // 0x5b1eb5: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y7=y7*v; }
  // 0x5b1eb7: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x5b1eb9: fmul st(2)
  { double v=y4; y6=y6*v; }
  // 0x5b1ebb: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x5b1ebd: fst dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)y5));
  // 0x5b1ec0: fmul dword ptr [edi + 0x90]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x90u))); y5=y5*v; }
  // 0x5b1ec6: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)y5)); (void)0;
  // 0x5b1ec9: fld st(1)
  { double v=y3; y5=(v); }
  // 0x5b1ecb: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y5=y5*v; }
  // 0x5b1ece: fld st(4)
  { double v=y1; y6=(v); }
  // 0x5b1ed0: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y6=y6*v; }
  // 0x5b1ed3: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x5b1ed5: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5b1ed7: fxch st(2)
  { double v=y5; y5=y3; y3=v; }
  // 0x5b1ed9: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y5=y5*v; }
  // 0x5b1edc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b1edd: fxch st(4)
  { double v=y5; y5=y1; y1=v; }
  // 0x5b1edf: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y5=y5*v; }
  // 0x5b1ee2: faddp st(4)
  y1=y1+y5; (void)0;
  // 0x5b1ee4: fxch st(3)
  { double v=y4; y4=y1; y1=v; }
  // 0x5b1ee6: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5b1ee8: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5b1eea: fstp st(2)
  y1=y3; (void)0;
  // 0x5b1eec: fstp st(0)
  y2=y2; (void)0;
  // 0x5b1eee: fst dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)y1));
  // 0x5b1ef1: fmul dword ptr [edi + 0x90]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x90u))); y1=y1*v; }
  // 0x5b1ef7: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5b1efa: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b1efb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b1efc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b1f30(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b1f30: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b1f31: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b1f33: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b1f36: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1f39: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5b1f3b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5b1f41: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5b1f44: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b1f4a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5b1f4e: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5b1f51: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b1f57: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5b1f5b: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5b1f5e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b1f64: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5b1f68: call 0x662c40
  esp-=4; W32(esp,0x5b1f6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1f6d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5b1f71: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5b1f73: call 0x662c40
  esp-=4; W32(esp,0x5b1f78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1f78: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5b1f7c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5b1f7f: call 0x662c40
  esp-=4; W32(esp,0x5b1f84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1f84: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b1f88: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5b1f8b: call 0x662c40
  esp-=4; W32(esp,0x5b1f90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b1f90: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5b1f93: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b1f95: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b1f96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b1fa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b1fa0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b1fa1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b1fa2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b1fa3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b1fa5: call 0x5f65b0
  esp-=4; W32(esp,0x5b1faau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b1faa: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b1fac: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5b1fae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b1fb1: call 0x445b50
  esp-=4; W32(esp,0x5b1fb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b1fb6: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b1fb8: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5b1fba: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5b1fbc: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x5b1fbe: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5b1fc1: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x5b1fc4: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5b1fc7: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x5b1fca: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5b1fcd: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5b1fd0: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b1fd3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b1fd5: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5b1fd8: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x5b1fda: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b1fdd: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b1fe0: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b1fe3: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x5b1fe6: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5b1fe9: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b1fec: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5b1fef: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x5b1ff1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b1ff2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b1ff3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b1ff4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b2040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b2040: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b2041: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b2042: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b2043: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b2045: call 0x5f65b0
  esp-=4; W32(esp,0x5b204au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b204a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b204c: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5b204e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b2050: mov dword ptr [esi], 0x8001
  W32((uint32_t)(esi),0x8001u);
  // 0x5b2056: mov dword ptr [esi + 4], 0x20000000
  W32((uint32_t)(esi+0x4u),0x20000000u);
  // 0x5b205d: mov dword ptr [esi + 8], 0xeeeeeee
  W32((uint32_t)(esi+0x8u),0xeeeeeeeu);
  // 0x5b2064: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x5b2067: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b206a: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b206d: call 0x445a50
  esp-=4; W32(esp,0x5b2072u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b2072: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x5b2075: mov dword ptr [esi + 8], 0x4e
  W32((uint32_t)(esi+0x8u),0x4eu);
  // 0x5b207c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5b207d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b2080: or eax, 0xa000000
  { uint32_t r=eax|0xa000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b2085: mov dword ptr [esi - 0x10], eax
  W32((uint32_t)(esi+0xfffffff0u),eax);
  // 0x5b2088: or edx, 1
  { uint32_t r=edx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b208b: mov dword ptr [esi - 0xc], edx
  W32((uint32_t)(esi+0xfffffff4u),edx);
  // 0x5b208e: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x5b2091: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x5b2094: mov dword ptr [esi], 0x70000
  W32((uint32_t)(esi),0x70000u);
  // 0x5b209a: mov dword ptr [esi + 8], 0x47
  W32((uint32_t)(esi+0x8u),0x47u);
  // 0x5b20a1: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b20a4: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x5b20a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b20a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b20a8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b20a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b20b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b20b0: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b20b2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b20b4: je 0x5b20f1
  if ((fr==0)) goto L_005b20f1;
L_005b20b6:;
  // 0x5b20b6: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5b20b8: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b20ba: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b20bc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b20bf: jnp 0x5b20e7
  if (!pf) goto L_005b20e7;
  // 0x5b20c1: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5b20c4: fcomp dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b20c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b20c9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b20cc: jnp 0x5b20e7
  if (!pf) goto L_005b20e7;
  // 0x5b20ce: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5b20d0: fcomp dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b20d3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b20d5: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b20d8: je 0x5b20e7
  if ((fr==0)) goto L_005b20e7;
  // 0x5b20da: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5b20dd: fcomp dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b20e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b20e2: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b20e5: jne 0x5b20f4
  if ((fr!=0)) goto L_005b20f4;
L_005b20e7:;
  // 0x5b20e7: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b20ea: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b20ed: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b20ef: jne 0x5b20b6
  if ((fr!=0)) goto L_005b20b6;
L_005b20f1:;
  // 0x5b20f1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b20f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b20f4:;
  // 0x5b20f4: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5b20f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b2120(CPU *c) {
  uint32_t ft0=c->ftop; double y8=0.0,y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b2120: sub esp, 0x130
  { uint32_t a=esp, b=0x130u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b2126: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b2127: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b2129: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5b212d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b212e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b212f: call 0x43ad90
  esp-=4; W32(esp,0x5b2134u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2134: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b2137: call 0x43ac80
  esp-=4; W32(esp,0x5b213cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b213c: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5b2140: fdiv dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y2=y2/v; }
  // 0x5b2144: mov eax, 0x714d94
  eax=(uint32_t)(0x714d94u);
  // 0x5b2149: mov ecx, 0x3f800000
  ecx=(uint32_t)(0x3f800000u);
  // 0x5b214e: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5b2150: fmul dword ptr [0x69788c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69788cu))); y1=y1*v; }
  // 0x5b2156: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5b215a: fdiv dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y2=y2/v; }
  // 0x5b215e: fmul dword ptr [0x697888]
  { double v=(double)rt_f32(R32((uint32_t)(0x697888u))); y2=y2*v; }
L_005b2164:;
  // 0x5b2164: cmp eax, 0x714e04
  { uint32_t a=eax, b=0x714e04u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b2169: jge 0x5b2173
  if (((int32_t)fa>=(int32_t)fb)) goto L_005b2173;
  // 0x5b216b: fld dword ptr [0x69026c]
  y3=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x5b2171: jmp 0x5b2179
  goto L_005b2179;
L_005b2173:;
  // 0x5b2173: fld dword ptr [0x690274]
  y3=((double)rt_f32(R32((uint32_t)(0x690274u))));
L_005b2179:;
  // 0x5b2179: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5b217b: mov dword ptr [eax + 0x5c], ecx
  W32((uint32_t)(eax+0x5cu),ecx);
  // 0x5b217e: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5b2180: mov dword ptr [eax + 0x40], ecx
  W32((uint32_t)(eax+0x40u),ecx);
  // 0x5b2183: fld st(1)
  { double v=y3; y5=(v); }
  // 0x5b2185: mov dword ptr [eax + 0x24], ecx
  W32((uint32_t)(eax+0x24u),ecx);
  // 0x5b2188: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5b218a: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5b218d: fld st(1)
  { double v=y4; y6=(v); }
  // 0x5b218f: add eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b2192: cmp eax, 0x714e74
  { uint32_t a=eax, b=0x714e74u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b2197: fchs 
  y6=-y6;
  // 0x5b2199: fst dword ptr [eax - 0x74]
  W32((uint32_t)(eax+0xffffff8cu), rt_u32f((float)y6));
  // 0x5b219c: fld st(1)
  { double v=y5; y7=(v); }
  // 0x5b219e: fchs 
  y7=-y7;
  // 0x5b21a0: fst dword ptr [eax - 0x70]
  W32((uint32_t)(eax+0xffffff90u), rt_u32f((float)y7));
  // 0x5b21a3: fld st(3)
  { double v=y4; y8=(v); }
  // 0x5b21a5: fstp dword ptr [eax - 0x58]
  W32((uint32_t)(eax+0xffffffa8u), rt_u32f((float)y8)); (void)0;
  // 0x5b21a8: fstp dword ptr [eax - 0x54]
  W32((uint32_t)(eax+0xffffffacu), rt_u32f((float)y7)); (void)0;
  // 0x5b21ab: fxch st(2)
  { double v=y6; y6=y4; y4=v; }
  // 0x5b21ad: fstp dword ptr [eax - 0x3c]
  W32((uint32_t)(eax+0xffffffc4u), rt_u32f((float)y6)); (void)0;
  // 0x5b21b0: fst dword ptr [eax - 0x38]
  W32((uint32_t)(eax+0xffffffc8u), rt_u32f((float)y5));
  // 0x5b21b3: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x5b21b5: fstp dword ptr [eax - 0x20]
  W32((uint32_t)(eax+0xffffffe0u), rt_u32f((float)y5)); (void)0;
  // 0x5b21b8: fstp dword ptr [eax - 0x1c]
  W32((uint32_t)(eax+0xffffffe4u), rt_u32f((float)y4)); (void)0;
  // 0x5b21bb: fst dword ptr [eax - 0x18]
  W32((uint32_t)(eax+0xffffffe8u), rt_u32f((float)y3));
  // 0x5b21be: fst dword ptr [eax - 0x34]
  W32((uint32_t)(eax+0xffffffccu), rt_u32f((float)y3));
  // 0x5b21c1: fst dword ptr [eax - 0x50]
  W32((uint32_t)(eax+0xffffffb0u), rt_u32f((float)y3));
  // 0x5b21c4: fstp dword ptr [eax - 0x6c]
  W32((uint32_t)(eax+0xffffff94u), rt_u32f((float)y3)); (void)0;
  // 0x5b21c7: jl 0x5b2164
  if (((int32_t)fa<(int32_t)fb)) goto L_005b2164;
  // 0x5b21c9: mov ecx, dword ptr [esp + 0x13c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x13cu)));
  // 0x5b21d0: fstp st(0)
  y2=y2; (void)0;
  // 0x5b21d2: fstp st(0)
  y1=y1; (void)0;
  // 0x5b21d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b21d5: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5b21d8: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5b21dc: fchs 
  y1=-y1;
  // 0x5b21de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b21df: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b21e3: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5b21e7: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x5b21ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b21eb: fchs 
  y1=-y1;
  // 0x5b21ed: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5b21f5: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5b21f9: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5b21fd: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5b2200: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5b2208: fchs 
  y1=-y1;
  // 0x5b220a: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x5b2212: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5b2216: call 0x62ade0
  esp-=4; W32(esp,0x5b221bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b221b: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b221f: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5b2223: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x5b2227: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b2228: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b222c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5b222e: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x5b2232: push 0x714d88
  { uint32_t v=0x714d88u; esp-=4; W32(esp,v); }
  // 0x5b2237: lea edx, [esp + 0x84]
  edx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x5b223e: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5b2240: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5b2242: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b2243: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5b2247: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2*v; }
  // 0x5b224b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5b224d: fchs 
  y1=-y1;
  // 0x5b224f: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5b2253: call 0x5eb050
  esp-=4; W32(esp,0x5b2258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2258: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b225b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b225d: call 0x5f8640
  esp-=4; W32(esp,0x5b2262u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f8640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2262: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b2264: jle 0x5b22b0
  if (((fr==0||((fr>>31)&1u)))) goto L_005b22b0;
  // 0x5b2266: lea esi, [esp + 0x78]
  esi=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x5b226a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005b2270:;
  // 0x5b2270: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5b2274: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b2275: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b2276: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5b227a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b227b: call 0x62ade0
  esp-=4; W32(esp,0x5b2280u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2280: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b2286: fdiv dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1/v; }
  // 0x5b228a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b228b: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5b228f: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5b2293: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b2296: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b2297: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b2298: call 0x6780d0
  esp-=4; W32(esp,0x5b229du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b229d: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5b22a1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b22a2: call 0x5f8650
  esp-=4; W32(esp,0x5b22a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f8650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b22a7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b22aa: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b22ad: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b22ae: jne 0x5b2270
  if (!zf) goto L_005b2270;
L_005b22b0:;
  // 0x5b22b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b22b1: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5b22b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b22b4: add esp, 0x130
  { uint32_t a=esp, b=0x130u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b22ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b22c0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b22c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b22c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b22c3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b22c6: sub esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b22cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b22cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b22ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b22cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b22d1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5b22d3: call 0x5f65b0
  esp-=4; W32(esp,0x5b22d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b22d8: fld dword ptr [ebx + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xa0u))));
  // 0x5b22de: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b22e4: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b22e6: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5b22ea: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b22ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b22ef: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b22f2: jnp 0x5b26b7
  if (!pf) goto L_005b26b7;
  // 0x5b22f8: call 0x466fd0
  esp-=4; W32(esp,0x5b22fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b22fd: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b22ff: call 0x464950
  esp-=4; W32(esp,0x5b2304u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2304: cmp edi, 0x51
  { uint32_t a=edi, b=0x51u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b2307: je 0x5b26b7
  if ((fa==fb)) goto L_005b26b7;
  // 0x5b230d: cmp eax, 0x57
  { uint32_t a=eax, b=0x57u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b2310: je 0x5b26b7
  if ((fa==fb)) goto L_005b26b7;
  // 0x5b2316: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5b231a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b231b: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5b231f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b2320: call 0x457ba0
  esp-=4; W32(esp,0x5b2325u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2325: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5b2329: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b232c: fsub dword ptr [edx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x10u))); y1=y1-v; }
  // 0x5b232f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b2332: fcom dword ptr [0x6906b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906b4u))); rt_fcom(c, y1, v);  }
  // 0x5b2338: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b233a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b233d: jp 0x5b236c
  if (pf) goto L_005b236c;
  // 0x5b233f: fsub dword ptr [0x6906b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906b4u))); y1=y1-v; }
  // 0x5b2345: fmul dword ptr [0x697890]
  { double v=(double)rt_f32(R32((uint32_t)(0x697890u))); y1=y1*v; }
  // 0x5b234b: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5b2351: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x5b2355: fcomp dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b235b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b235d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2360: jp 0x5b2389
  if (pf) goto L_005b2389;
  // 0x5b2362: mov dword ptr [esp + 0x18], 0x3f19999a
  W32((uint32_t)(esp+0x18u),0x3f19999au);
  // 0x5b236a: jmp 0x5b2389
  goto L_005b2389;
L_005b236c:;
  // 0x5b236c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2372: mov dword ptr [esp + 0x18], 0x3f000000
  W32((uint32_t)(esp+0x18u),0x3f000000u);
  // 0x5b237a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b237c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b237f: je 0x5b2389
  if ((fr==0)) goto L_005b2389;
  // 0x5b2381: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
L_005b2389:;
  // 0x5b2389: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5b238f: mov dword ptr [esi + 4], 0x40000000
  W32((uint32_t)(esi+0x4u),0x40000000u);
  // 0x5b2396: mov dword ptr [esi + 8], 0xeeeeeeee
  W32((uint32_t)(esi+0x8u),0xeeeeeeeeu);
  // 0x5b239d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b239f: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5b23a2: mov dword ptr [esi + 0x10], 0xff001fff
  W32((uint32_t)(esi+0x10u),0xff001fffu);
  // 0x5b23a9: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x5b23b0: mov dword ptr [esi + 0x18], 8
  W32((uint32_t)(esi+0x18u),0x8u);
  // 0x5b23b7: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x5b23ba: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b23bd: mov dword ptr [esi + 0x10], 0x44
  W32((uint32_t)(esi+0x10u),0x44u);
  // 0x5b23c4: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x5b23c7: mov dword ptr [esi + 0x18], 0x42
  W32((uint32_t)(esi+0x18u),0x42u);
  // 0x5b23ce: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x5b23d1: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b23d4: mov dword ptr [esi + 0x10], 0x50002
  W32((uint32_t)(esi+0x10u),0x50002u);
  // 0x5b23db: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x5b23de: mov dword ptr [esi + 0x18], 0x47
  W32((uint32_t)(esi+0x18u),0x47u);
  // 0x5b23e5: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x5b23e8: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b23eb: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b23ee: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b23f0: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b23f3: mov dword ptr [esi + 8], 6
  W32((uint32_t)(esi+0x8u),0x6u);
  // 0x5b23fa: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5b23fd: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b2400: mov dword ptr [esi], 0x804e
  W32((uint32_t)(esi),0x804eu);
  // 0x5b2406: mov dword ptr [esi + 4], 0x20264000
  W32((uint32_t)(esi+0x4u),0x20264000u);
  // 0x5b240d: mov dword ptr [esi + 8], 0x41
  W32((uint32_t)(esi+0x8u),0x41u);
  // 0x5b2414: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5b2417: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b241a: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5b241d: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x5b2421: mov ebx, 0x714e8c
  ebx=(uint32_t)(0x714e8cu);
  // 0x5b2426: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x5b242a: jmp 0x5b2432
  goto L_005b2432;
L_005b242c:;
  // 0x5b242c: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b2430: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005b2432:;
  // 0x5b2432: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5b2434: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x5b2438: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5b243e: mov dword ptr [esp + 0x14], 6
  W32((uint32_t)(esp+0x14u),0x6u);
  // 0x5b2446: fadd dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1+v; }
  // 0x5b244c: fmul dword ptr [0x714e68]
  { double v=(double)rt_f32(R32((uint32_t)(0x714e68u))); y1=y1*v; }
  // 0x5b2452: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x5b2456: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b2458: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y2=y2+v; }
  // 0x5b245c: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x5b2460: fmul dword ptr [esp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x78u))); y1=y1*v; }
  // 0x5b2464: fadd dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=y1+v; }
  // 0x5b2468: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5b246c: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x5b246f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5b2475: fadd dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1+v; }
  // 0x5b247b: fmul dword ptr [0x714e68]
  { double v=(double)rt_f32(R32((uint32_t)(0x714e68u))); y1=y1*v; }
  // 0x5b2481: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x5b2485: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b2487: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y2=y2+v; }
  // 0x5b248b: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x5b248f: fmul dword ptr [esp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x78u))); y1=y1*v; }
  // 0x5b2493: fadd dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=y1+v; }
  // 0x5b2497: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5b249b: jmp 0x5b24a3
  goto L_005b24a3;
L_005b249d:;
  // 0x5b249d: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b24a1: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005b24a3:;
  // 0x5b24a3: call 0x60c660
  esp-=4; W32(esp,0x5b24a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b24a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b24aa: mov eax, 0x714e6c
  eax=(uint32_t)(0x714e6cu);
  // 0x5b24af: jne 0x5b24b6
  if ((fr!=0)) goto L_005b24b6;
  // 0x5b24b1: mov eax, 0x714e7c
  eax=(uint32_t)(0x714e7cu);
L_005b24b6:;
  // 0x5b24b6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b24b8: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5b24ba: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b24bd: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5b24c0: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b24c3: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x5b24c6: fild dword ptr [eax + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(eax+0xcu)));
  // 0x5b24c9: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1*v; }
  // 0x5b24cc: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x5b24d0: call 0x662c40
  esp-=4; W32(esp,0x5b24d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b24d5: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5b24d8: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b24dc: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b24df: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b24e2: jne 0x5b24ee
  if ((fa!=fb)) goto L_005b24ee;
  // 0x5b24e4: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x5b24ec: jmp 0x5b24fc
  goto L_005b24fc;
L_005b24ee:;
  // 0x5b24ee: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5b24f2: fmul dword ptr [0x691b78]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b78u))); y1=y1*v; }
  // 0x5b24f8: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
L_005b24fc:;
  // 0x5b24fc: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b2500: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b2501: call 0x60bb60
  esp-=4; W32(esp,0x5b2506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b2506: fmul dword ptr [0x714e68]
  { double v=(double)rt_f32(R32((uint32_t)(0x714e68u))); y1=y1*v; }
  // 0x5b250c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b250f: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b2513: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1*v; }
  // 0x5b2515: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x5b2518: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b2519: mov dword ptr [esp + 0x8c], ecx
  W32((uint32_t)(esp+0x8cu),ecx);
  // 0x5b2520: fadd dword ptr [esp + edi*8 + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+edi*8u+0x58u))); y1=y1+v; }
  // 0x5b2524: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x5b252b: call 0x60bb70
  esp-=4; W32(esp,0x5b2530u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b2530: fmul dword ptr [0x714e68]
  { double v=(double)rt_f32(R32((uint32_t)(0x714e68u))); y1=y1*v; }
  // 0x5b2536: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b253a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b253d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b253e: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1*v; }
  // 0x5b2540: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x5b2547: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b2548: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5b254c: fadd dword ptr [esp + edi*8 + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+edi*8u+0x5cu))); y1=y1+v; }
  // 0x5b2550: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b2551: mov dword ptr [esp + 0x98], 0x3f800000
  W32((uint32_t)(esp+0x98u),0x3f800000u);
  // 0x5b255c: fstp dword ptr [esp + 0x94]
  W32((uint32_t)(esp+0x94u), rt_u32f((float)y1)); (void)0;
  // 0x5b2563: call 0x62ade0
  esp-=4; W32(esp,0x5b2568u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2568: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5b256c: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2572: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2574: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2577: jnp 0x5b258a
  if (!pf) goto L_005b258a;
  // 0x5b2579: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5b257d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2583: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2585: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2588: jp 0x5b258f
  if (pf) goto L_005b258f;
L_005b258a:;
  // 0x5b258a: or dword ptr [esp + 0x14], 1
  { uint32_t r=R32((uint32_t)(esp+0x14u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x14u),r); }
L_005b258f:;
  // 0x5b258f: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b2595: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b2596: fdiv dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1/v; }
  // 0x5b259a: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5b259e: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5b25a2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b25a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b25a6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b25a7: call 0x6780d0
  esp-=4; W32(esp,0x5b25acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b25ac: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5b25b0: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b25b6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b25b9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b25bb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b25be: jnp 0x5b25f3
  if (!pf) goto L_005b25f3;
  // 0x5b25c0: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b25c4: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b25ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b25cc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b25cf: je 0x5b25f3
  if ((fr==0)) goto L_005b25f3;
  // 0x5b25d1: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b25d5: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b25db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b25dd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b25e0: jnp 0x5b25f3
  if (!pf) goto L_005b25f3;
  // 0x5b25e2: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b25e6: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b25ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b25ee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b25f1: jne 0x5b25f8
  if ((fr!=0)) goto L_005b25f8;
L_005b25f3:;
  // 0x5b25f3: or dword ptr [esp + 0x14], 1
  { uint32_t r=R32((uint32_t)(esp+0x14u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x14u),r); }
L_005b25f8:;
  // 0x5b25f8: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b25fc: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5b2602: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b2606: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b260c: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x5b2610: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5b2614: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b261a: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x5b261e: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5b2622: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b2628: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x5b262c: call 0x662c40
  esp-=4; W32(esp,0x5b2631u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2631: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5b2635: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5b2637: call 0x662c40
  esp-=4; W32(esp,0x5b263cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b263c: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5b2640: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5b2643: call 0x662c40
  esp-=4; W32(esp,0x5b2648u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2648: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5b264c: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5b264f: call 0x662c40
  esp-=4; W32(esp,0x5b2654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2654: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5b2657: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b265b: mov dl, al
  edx=(edx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x5b265d: and dl, 7
  { uint32_t r=(edx&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b2660: neg dl
  { uint32_t a=(edx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b2662: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b2664: and edx, 0x8000
  { uint32_t r=edx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b266a: add edx, 0x800
  { uint32_t a=edx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b2670: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5b2673: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b2676: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b2677: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b2679: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5b267c: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b267f: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5b2683: jl 0x5b24a3
  if (((int32_t)fa<(int32_t)fb)) goto L_005b24a3;
  // 0x5b2689: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b268d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b268e: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b2691: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5b2695: jl 0x5b249d
  if (((int32_t)fa<(int32_t)fb)) goto L_005b249d;
  // 0x5b269b: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b269f: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b26a2: cmp eax, 0x714ea4
  { uint32_t a=eax, b=0x714ea4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b26a7: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5b26ab: jl 0x5b242c
  if (((int32_t)fa<(int32_t)fb)) goto L_005b242c;
  // 0x5b26b1: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b26b5: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_005b26b7:;
  // 0x5b26b7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b26b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b26b9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b26ba: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b26bc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b26bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b26c0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b26c0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b26c3: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5b26c6: mov eax, dword ptr [edi + 0x98]
  eax=(uint32_t)(R32((uint32_t)(edi+0x98u)));
  // 0x5b26cc: fcomp dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b26cf: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5b26d3: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5b26d6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b26d8: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b26db: jp 0x5b26f5
  if (pf) goto L_005b26f5;
  // 0x5b26dd: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x5b26e0: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b26e4: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x5b26e7: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x5b26ea: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b26ee: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5b26f1: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x5b26f3: jmp 0x5b271d
  goto L_005b271d;
L_005b26f5:;
  // 0x5b26f5: fcomp dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b26f8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b26fa: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b26fd: jp 0x5b2719
  if (pf) goto L_005b2719;
  // 0x5b26ff: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5b2702: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x5b2704: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b2708: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5b270b: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x5b270d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b2711: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5b2714: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x5b2717: jmp 0x5b271d
  goto L_005b271d;
L_005b2719:;
  // 0x5b2719: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
L_005b271d:;
  // 0x5b271d: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5b2721: fchs 
  y2=-y2;
  // 0x5b2723: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5b2727: fcom dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v);  }
  // 0x5b272b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b272d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2730: jnp 0x5b2817
  if (!pf) goto L_005b2817;
  // 0x5b2736: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b273a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b273c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b273f: je 0x5b2819
  if ((fr==0)) goto L_005b2819;
  // 0x5b2745: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b2749: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b274d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b274f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2752: jnp 0x5b2819
  if (!pf) goto L_005b2819;
  // 0x5b2758: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b275c: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2760: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2762: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2765: jne 0x5b276d
  if ((fr!=0)) goto L_005b276d;
  // 0x5b2767: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5b276b: jmp 0x5b2771
  goto L_005b2771;
L_005b276d:;
  // 0x5b276d: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
L_005b2771:;
  // 0x5b2771: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5b2775: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5b2779: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b277b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b277e: je 0x5b2817
  if ((fr==0)) goto L_005b2817;
  // 0x5b2784: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5b2788: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5b278c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b278e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2791: jp 0x5b2799
  if (pf) goto L_005b2799;
  // 0x5b2793: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5b2797: jmp 0x5b279d
  goto L_005b279d;
L_005b2799:;
  // 0x5b2799: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
L_005b279d:;
  // 0x5b279d: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5b27a0: fcomp dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5b27a3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5b27a5: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b27a8: jp 0x5b27d5
  if (pf) goto L_005b27d5;
  // 0x5b27aa: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5b27ad: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x5b27af: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x5b27b2: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y2=y2-v; }
  // 0x5b27b5: fdiv dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2/v; }
  // 0x5b27b8: call 0x662c40
  esp-=4; W32(esp,0x5b27bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b27bd: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5b27c1: fild dword ptr [esp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5b27c5: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x5b27c8: fadd dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y2=y2+v; }
  // 0x5b27cb: fst dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y2));
  // 0x5b27ce: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5b27d0: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x5b27d3: jmp 0x5b27fc
  goto L_005b27fc;
L_005b27d5:;
  // 0x5b27d5: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5b27d8: mov dword ptr [ebx + 4], edx
  W32((uint32_t)(ebx+0x4u),edx);
  // 0x5b27db: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x5b27dd: fsub dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y2=y2-v; }
  // 0x5b27e0: fdiv dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2/v; }
  // 0x5b27e3: call 0x662c40
  esp-=4; W32(esp,0x5b27e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b27e8: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5b27ec: fild dword ptr [esp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5b27f0: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x5b27f3: fadd dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y2=y2+v; }
  // 0x5b27f6: fst dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2));
  // 0x5b27f8: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5b27fa: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
L_005b27fc:;
  // 0x5b27fc: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5b27fe: fld dword ptr [esi + 4]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5b2801: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y3=y3*v; }
  // 0x5b2807: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5b2809: fdiv dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2/v; }
  // 0x5b280c: call 0x662c40
  esp-=4; W32(esp,0x5b2811u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b2811: fstp st(0)
  y1=y1; (void)0;
  // 0x5b2813: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b2816: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b2817:;
  // 0x5b2817: fstp st(0)
  y1=y1; (void)0;
L_005b2819:;
  // 0x5b2819: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b281b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b281e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b2880(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b2880: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b2881: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b2883: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b2886: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b2889: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b288a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b288b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b288c: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5b288e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b2890: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b2893: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5b2897: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5b289b: jmp 0x5b28a0
  goto L_005b28a0;
L_005b289d:;
  // 0x5b289d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b289f: nop 
L_005b28a0:;
  // 0x5b28a0: mov dword ptr [edi], 6
  W32((uint32_t)(edi),0x6u);
  // 0x5b28a6: mov dword ptr [edi + 4], 0x20264000
  W32((uint32_t)(edi+0x4u),0x20264000u);
  // 0x5b28ad: mov dword ptr [edi + 8], 0x41
  W32((uint32_t)(edi+0x8u),0x41u);
  // 0x5b28b4: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x5b28b7: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b28ba: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x5b28c2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b28c4: mov dword ptr [esp + 0x14], 6
  W32((uint32_t)(esp+0x14u),0x6u);
  // 0x5b28cc: lea esi, [edi + 0x18]
  esi=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x5b28cf: jmp 0x5b28d3
  goto L_005b28d3;
L_005b28d1:;
  // 0x5b28d1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005b28d3:;
  // 0x5b28d3: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b28d7: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b28d9: je 0x5b28e9
  if ((fa==fb)) goto L_005b28e9;
  // 0x5b28db: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b28dc: jne 0x5b28e9
  if (!zf) goto L_005b28e9;
  // 0x5b28de: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b28e1: fld dword ptr [eax + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x5b28e4: fld dword ptr [eax + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x5b28e7: jmp 0x5b28f2
  goto L_005b28f2;
L_005b28e9:;
  // 0x5b28e9: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b28ec: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5b28ef: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
L_005b28f2:;
  // 0x5b28f2: cmp ebx, 5
  { uint32_t a=ebx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b28f5: ja 0x5b292e
  if ((fa>fb)) goto L_005b292e;
  // 0x5b28f7: jmp dword ptr [ebx*4 + 0x5b2ae8]
  { uint32_t t=R32((uint32_t)(ebx*4u+0x5b2ae8u)); switch (t) { case 0x5b28feu: goto L_005b28fe; case 0x5b290eu: goto L_005b290e; case 0x5b291eu: goto L_005b291e; case 0x5b292eu: goto L_005b292e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; rt_call(c,t); return; } }
L_005b28fe:;
  // 0x5b28fe: fld dword ptr [0x68f04c]
  y3=((double)rt_f32(R32((uint32_t)(0x68f04cu))));
  // 0x5b2904: mov dword ptr [esp + 0x10], 0x60
  W32((uint32_t)(esp+0x10u),0x60u);
  // 0x5b290c: jmp 0x5b293c
  goto L_005b293c;
L_005b290e:;
  // 0x5b290e: fld dword ptr [0x68f04c]
  y3=((double)rt_f32(R32((uint32_t)(0x68f04cu))));
  // 0x5b2914: mov dword ptr [esp + 0x10], 0x50
  W32((uint32_t)(esp+0x10u),0x50u);
  // 0x5b291c: jmp 0x5b293c
  goto L_005b293c;
L_005b291e:;
  // 0x5b291e: fld dword ptr [0x694c6c]
  y3=((double)rt_f32(R32((uint32_t)(0x694c6cu))));
  // 0x5b2924: mov dword ptr [esp + 0x10], 0x80
  W32((uint32_t)(esp+0x10u),0x80u);
  // 0x5b292c: jmp 0x5b293c
  goto L_005b293c;
L_005b292e:;
  // 0x5b292e: fld dword ptr [0x68a868]
  y3=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5b2934: mov dword ptr [esp + 0x10], 0x18
  W32((uint32_t)(esp+0x10u),0x18u);
L_005b293c:;
  // 0x5b293c: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b293f: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5b2941: fmul dword ptr [eax + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x1cu))); y4=y4*v; }
  // 0x5b2944: fadd st(3)
  { double v=y1; y4=y4+v; }
  // 0x5b2946: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y4)); (void)0;
  // 0x5b294a: fmul dword ptr [eax + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x20u))); y3=y3*v; }
  // 0x5b294d: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x5b294f: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y3)); (void)0;
  // 0x5b2953: fstp st(0)
  y2=y2; (void)0;
  // 0x5b2955: fstp st(0)
  y1=y1; (void)0;
  // 0x5b2957: jne 0x5b2963
  if ((fr!=0)) goto L_005b2963;
  // 0x5b2959: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x5b2961: jmp 0x5b2970
  goto L_005b2970;
L_005b2963:;
  // 0x5b2963: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x5b2966: fadd dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1+v; }
  // 0x5b296c: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
L_005b2970:;
  // 0x5b2970: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5b2974: mov dword ptr [esi - 0x10], ecx
  W32((uint32_t)(esi+0xfffffff0u),ecx);
  // 0x5b2977: mov dword ptr [esi - 0x14], ecx
  W32((uint32_t)(esi+0xffffffecu),ecx);
  // 0x5b297a: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x5b297c: fmul qword ptr [0x6900e8]
  { double v=rt_f64(R64((uint32_t)(0x6900e8u))); y1=y1*v; }
  // 0x5b2982: call 0x662c40
  esp-=4; W32(esp,0x5b2987u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2987: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b298b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b298c: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5b2990: mov dword ptr [esi - 0xc], eax
  W32((uint32_t)(esi+0xfffffff4u),eax);
  // 0x5b2993: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b2994: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b2998: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b2999: call 0x62ade0
  esp-=4; W32(esp,0x5b299eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b299e: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b29a2: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b29a8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b29aa: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b29ad: jnp 0x5b29c0
  if (!pf) goto L_005b29c0;
  // 0x5b29af: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b29b3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b29b9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b29bb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b29be: jp 0x5b29c5
  if (pf) goto L_005b29c5;
L_005b29c0:;
  // 0x5b29c0: or dword ptr [esp + 0x14], 1
  { uint32_t r=R32((uint32_t)(esp+0x14u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x14u),r); }
L_005b29c5:;
  // 0x5b29c5: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b29cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b29cc: fdiv dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1/v; }
  // 0x5b29d0: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5b29d4: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5b29d8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b29db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b29dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b29dd: call 0x6780d0
  esp-=4; W32(esp,0x5b29e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b29e2: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b29e6: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b29ec: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b29ef: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b29f1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b29f4: jnp 0x5b2a29
  if (!pf) goto L_005b2a29;
  // 0x5b29f6: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b29fa: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2a00: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2a02: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2a05: je 0x5b2a29
  if ((fr==0)) goto L_005b2a29;
  // 0x5b2a07: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b2a0b: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2a11: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2a13: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2a16: jnp 0x5b2a29
  if (!pf) goto L_005b2a29;
  // 0x5b2a18: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b2a1c: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2a22: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2a24: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2a27: jne 0x5b2a2e
  if ((fr!=0)) goto L_005b2a2e;
L_005b2a29:;
  // 0x5b2a29: or dword ptr [esp + 0x14], 1
  { uint32_t r=R32((uint32_t)(esp+0x14u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x14u),r); }
L_005b2a2e:;
  // 0x5b2a2e: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b2a32: fmul dword ptr [0x697894]
  { double v=(double)rt_f32(R32((uint32_t)(0x697894u))); y1=y1*v; }
  // 0x5b2a38: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5b2a3c: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b2a40: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5b2a46: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b2a4a: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b2a50: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x5b2a54: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b2a58: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b2a5e: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x5b2a62: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b2a66: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b2a6c: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5b2a70: call 0x662c40
  esp-=4; W32(esp,0x5b2a75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2a75: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b2a79: mov dword ptr [esi - 8], eax
  W32((uint32_t)(esi+0xfffffff8u),eax);
  // 0x5b2a7c: call 0x662c40
  esp-=4; W32(esp,0x5b2a81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2a81: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5b2a85: mov dword ptr [esi - 4], eax
  W32((uint32_t)(esi+0xfffffffcu),eax);
  // 0x5b2a88: call 0x662c40
  esp-=4; W32(esp,0x5b2a8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2a8d: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5b2a91: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5b2a93: call 0x662c40
  esp-=4; W32(esp,0x5b2a98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2a98: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5b2a9b: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b2a9f: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x5b2aa1: and cl, 7
  { uint32_t r=(ecx&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b2aa4: neg cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b2aa6: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b2aa8: and ecx, 0x8000
  { uint32_t r=ecx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b2aae: add ecx, 0x800
  { uint32_t a=ecx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b2ab4: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5b2ab7: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b2ab8: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b2aba: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b2abd: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b2ac0: cmp ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b2ac3: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5b2ac7: jl 0x5b28d1
  if (((int32_t)fa<(int32_t)fb)) goto L_005b28d1;
  // 0x5b2acd: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b2ad1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b2ad2: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b2ad5: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b2ad9: jl 0x5b289d
  if (((int32_t)fa<(int32_t)fb)) goto L_005b289d;
  // 0x5b2adf: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b2ae1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b2ae2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b2ae3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b2ae4: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b2ae6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b2ae7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b2b00(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b2b00: mov ecx, dword ptr [eax + 0x98]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x98u)));
  // 0x5b2b06: cmp word ptr [ecx], 0
  { uint32_t a=R16((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b2b0a: jne 0x5b2b51
  if ((fa!=fb)) goto L_005b2b51;
  // 0x5b2b0c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005b2b10:;
  // 0x5b2b10: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5b2b14: fcomp dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2b17: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2b19: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2b1c: jne 0x5b2b48
  if ((fr!=0)) goto L_005b2b48;
  // 0x5b2b1e: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5b2b22: fcomp dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2b25: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2b27: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2b2a: jp 0x5b2b48
  if (pf) goto L_005b2b48;
  // 0x5b2b2c: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5b2b30: fcomp dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2b33: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2b35: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2b38: jne 0x5b2b48
  if ((fr!=0)) goto L_005b2b48;
  // 0x5b2b3a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5b2b3e: fcomp dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2b41: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2b43: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2b46: jnp 0x5b2b54
  if (!pf) goto L_005b2b54;
L_005b2b48:;
  // 0x5b2b48: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b2b4b: cmp word ptr [ecx], 0
  { uint32_t a=R16((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b2b4f: je 0x5b2b10
  if ((fa==fb)) goto L_005b2b10;
L_005b2b51:;
  // 0x5b2b51: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b2b53: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b2b54:;
  // 0x5b2b54: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b2b59: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b2b60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b2b60: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5b2b64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b2b65: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b2b66: mov edi, dword ptr [eax + 0x5c]
  edi=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x5b2b69: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5b2b6b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b2b6d: jle 0x5b2baf
  if (((fr==0||((fr>>31)&1u)))) goto L_005b2baf;
  // 0x5b2b6f: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b2b73: lea ecx, [eax + 0x64]
  ecx=(uint32_t)((uint32_t)(eax+0x64u));
L_005b2b76:;
  // 0x5b2b76: fld dword ptr [ecx - 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))));
  // 0x5b2b79: fcomp dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2b7b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2b7d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2b80: jp 0x5b2ba7
  if (pf) goto L_005b2ba7;
  // 0x5b2b82: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x5b2b85: fcomp dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2b87: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2b89: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2b8c: jne 0x5b2ba7
  if ((fr!=0)) goto L_005b2ba7;
  // 0x5b2b8e: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5b2b90: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2b93: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2b95: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2b98: jp 0x5b2ba7
  if (pf) goto L_005b2ba7;
  // 0x5b2b9a: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x5b2b9d: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2ba0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2ba2: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2ba5: je 0x5b2bb4
  if ((fr==0)) goto L_005b2bb4;
L_005b2ba7:;
  // 0x5b2ba7: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5b2ba8: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b2bab: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b2bad: jl 0x5b2b76
  if (((int32_t)fa<(int32_t)fb)) goto L_005b2b76;
L_005b2baf:;
  // 0x5b2baf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b2bb0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b2bb2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b2bb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b2bb4:;
  // 0x5b2bb4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b2bb5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b2bba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b2bbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b2bc0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b2bc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b2bc1: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b2bc5: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x5b2bc8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b2bca: je 0x5b2c57
  if ((fr==0)) goto L_005b2c57;
  // 0x5b2bd0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b2bd1: call 0x60b3b0
  esp-=4; W32(esp,0x5b2bd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2bd6: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b2bdb: imul eax, dword ptr [esi + 0x28]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esi+0x28u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5b2bdf: sar eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b2be2: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b2be5: lea esi, [eax + esi + 0x2c]
  esi=(uint32_t)((uint32_t)(eax+esi+0x2cu));
  // 0x5b2be9: call 0x60bc10
  esp-=4; W32(esp,0x5b2beeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b2bee: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b2bf2: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5b2bf5: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2-v; }
  // 0x5b2bf7: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5b2bf9: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5b2bfb: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5b2bfd: call 0x60bc10
  esp-=4; W32(esp,0x5b2c02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b2c02: fld dword ptr [esi + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5b2c05: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x5b2c08: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5b2c0a: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5b2c0d: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5b2c10: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5b2c12: fcomp dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2c15: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2c17: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2c1a: jne 0x5b2c21
  if ((fr!=0)) goto L_005b2c21;
  // 0x5b2c1c: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5b2c1f: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
L_005b2c21:;
  // 0x5b2c21: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5b2c23: fcomp dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2c25: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2c27: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2c2a: jp 0x5b2c30
  if (pf) goto L_005b2c30;
  // 0x5b2c2c: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b2c2e: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
L_005b2c30:;
  // 0x5b2c30: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x5b2c33: fcomp dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2c36: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2c38: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2c3b: jne 0x5b2c43
  if ((fr!=0)) goto L_005b2c43;
  // 0x5b2c3d: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5b2c40: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
L_005b2c43:;
  // 0x5b2c43: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x5b2c46: fcomp dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2c49: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2c4b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2c4e: jp 0x5b2c56
  if (pf) goto L_005b2c56;
  // 0x5b2c50: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5b2c53: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
L_005b2c56:;
  // 0x5b2c56: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005b2c57:;
  // 0x5b2c57: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b2c58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b2c60(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b2c60: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b2c63: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b2c64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b2c65: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b2c66: mov edi, dword ptr [esp + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5b2c6a: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x5b2c6d: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x5b2c70: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2c76: mov ecx, dword ptr [edi + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x5b2c79: mov edx, dword ptr [edi + 0x30]
  edx=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x5b2c7c: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5b2c80: mov eax, dword ptr [edi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x5b2c83: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5b2c87: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2c89: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5b2c8d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2c90: mov dword ptr [esp + 0x6c], edx
  W32((uint32_t)(esp+0x6cu),edx);
  // 0x5b2c94: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2c9a: fld dword ptr [edi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x10u))));
  // 0x5b2c9d: fcomp dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2ca3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2ca5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2ca8: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2cae: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b2cb2: mov ebx, dword ptr [esp + 0x70]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x5b2cb6: fadd dword ptr [edi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x18u))); y1=y1+v; }
  // 0x5b2cb9: mov ecx, dword ptr [edi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x5b2cbc: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5b2cbf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b2cc0: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5b2cc4: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5b2cc8: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b2ccc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b2ccd: fadd dword ptr [edi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x20u))); y1=y1+v; }
  // 0x5b2cd0: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5b2cd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b2cd5: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x5b2cdd: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5b2ce1: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x5b2ce5: call 0x62ade0
  esp-=4; W32(esp,0x5b2ceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2cea: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b2cee: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2cf4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2cf6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2cf9: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2cff: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b2d03: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2d09: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2d0b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2d0e: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2d14: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b2d1a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b2d1b: fdiv dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1/v; }
  // 0x5b2d1f: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5b2d23: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5b2d27: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b2d2a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b2d2b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b2d2c: call 0x6780d0
  esp-=4; W32(esp,0x5b2d31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2d31: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b2d35: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2d3b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b2d3e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2d40: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2d43: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2d49: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b2d4d: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2d53: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2d55: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2d58: je 0x5b3229
  if ((fr==0)) goto L_005b3229;
  // 0x5b2d5e: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b2d62: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2d68: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2d6a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2d6d: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2d73: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b2d77: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2d7d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2d7f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2d82: je 0x5b3229
  if ((fr==0)) goto L_005b3229;
  // 0x5b2d88: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5b2d8c: lea esi, [esp + 0x38]
  esi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5b2d90: call 0x5b1f30
  esp-=4; W32(esp,0x5b2d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b1f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2d95: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5b2d99: fadd dword ptr [edi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x18u))); y1=y1+v; }
  // 0x5b2d9c: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x5b2d9f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b2da0: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5b2da4: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5b2da8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b2da9: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5b2dad: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5b2db1: fadd dword ptr [edi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x20u))); y1=y1+v; }
  // 0x5b2db4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b2db5: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5b2db9: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5b2dbd: call 0x62ade0
  esp-=4; W32(esp,0x5b2dc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2dc2: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b2dc6: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2dcc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2dce: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2dd1: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2dd7: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b2ddb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2de1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2de3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2de6: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2dec: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b2df2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b2df3: fdiv dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1/v; }
  // 0x5b2df7: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5b2dfb: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5b2dff: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b2e02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b2e03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b2e04: call 0x6780d0
  esp-=4; W32(esp,0x5b2e09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2e09: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b2e0d: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2e13: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b2e16: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2e18: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2e1b: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2e21: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b2e25: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2e2b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2e2d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2e30: je 0x5b3229
  if ((fr==0)) goto L_005b3229;
  // 0x5b2e36: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b2e3a: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2e40: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2e42: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2e45: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2e4b: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b2e4f: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2e55: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2e57: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2e5a: je 0x5b3229
  if ((fr==0)) goto L_005b3229;
  // 0x5b2e60: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5b2e64: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5b2e68: call 0x5b1f30
  esp-=4; W32(esp,0x5b2e6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b1f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2e6d: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x5b2e70: fsub dword ptr [esp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x6cu))); y1=y1-v; }
  // 0x5b2e74: mov edx, dword ptr [edi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x5b2e77: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b2e78: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5b2e7c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5b2e80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b2e81: fld dword ptr [edi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x20u))));
  // 0x5b2e84: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5b2e88: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x5b2e8c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b2e8d: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5b2e91: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5b2e95: call 0x62ade0
  esp-=4; W32(esp,0x5b2e9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2e9a: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b2e9e: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2ea4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2ea6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2ea9: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2eaf: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b2eb3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2eb9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2ebb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2ebe: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2ec4: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b2eca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b2ecb: fdiv dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1/v; }
  // 0x5b2ecf: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5b2ed3: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5b2ed7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b2eda: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b2edb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b2edc: call 0x6780d0
  esp-=4; W32(esp,0x5b2ee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2ee1: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b2ee5: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2eeb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b2eee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2ef0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2ef3: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2ef9: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b2efd: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2f03: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2f05: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2f08: je 0x5b3229
  if ((fr==0)) goto L_005b3229;
  // 0x5b2f0e: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b2f12: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2f18: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2f1a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2f1d: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2f23: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b2f27: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2f2d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2f2f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2f32: je 0x5b3229
  if ((fr==0)) goto L_005b3229;
  // 0x5b2f38: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5b2f3c: lea esi, [esp + 0x58]
  esi=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5b2f40: call 0x5b1f30
  esp-=4; W32(esp,0x5b2f45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b1f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2f45: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x5b2f48: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x5b2f4c: mov ecx, dword ptr [edi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x5b2f4f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b2f50: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5b2f54: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5b2f58: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b2f59: fld dword ptr [edi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x20u))));
  // 0x5b2f5c: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5b2f60: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x5b2f64: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b2f65: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x5b2f69: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5b2f6d: call 0x62ade0
  esp-=4; W32(esp,0x5b2f72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2f72: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b2f76: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2f7c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2f7e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2f81: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2f87: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b2f8b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2f91: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2f93: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2f96: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2f9c: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b2fa2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b2fa3: fdiv dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1/v; }
  // 0x5b2fa7: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5b2fab: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5b2faf: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b2fb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b2fb3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b2fb4: call 0x6780d0
  esp-=4; W32(esp,0x5b2fb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b2fb9: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b2fbd: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2fc3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b2fc6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2fc8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2fcb: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2fd1: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b2fd5: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2fdb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2fdd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2fe0: je 0x5b3229
  if ((fr==0)) goto L_005b3229;
  // 0x5b2fe6: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b2fea: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b2ff0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b2ff2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b2ff5: jnp 0x5b3229
  if (!pf) goto L_005b3229;
  // 0x5b2ffb: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b2fff: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3005: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3007: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b300a: je 0x5b3229
  if ((fr==0)) goto L_005b3229;
  // 0x5b3010: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5b3014: lea esi, [esp + 0x28]
  esi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b3018: call 0x5b1f30
  esp-=4; W32(esp,0x5b301du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b1f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b301d: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x5b3020: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3023: ja 0x5b3229
  if ((fa>fb)) goto L_005b3229;
  // 0x5b3029: jmp dword ptr [eax*4 + 0x5b3234]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5b3234u)); switch (t) { case 0x5b3030u: goto L_005b3030; case 0x5b3047u: goto L_005b3047; case 0x5b305eu: goto L_005b305e; case 0x5b307fu: goto L_005b307f; case 0x5b30a0u: goto L_005b30a0; case 0x5b30beu: goto L_005b30be; case 0x5b30dcu: goto L_005b30dc; case 0x5b30f0u: goto L_005b30f0; case 0x5b310eu: goto L_005b310e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b3030:;
  // 0x5b3030: fld dword ptr [0x6972f0]
  y1=((double)rt_f32(R32((uint32_t)(0x6972f0u))));
  // 0x5b3036: fld dword ptr [0x6972f0]
  y2=((double)rt_f32(R32((uint32_t)(0x6972f0u))));
  // 0x5b303c: fld dword ptr [0x6978c8]
  y3=((double)rt_f32(R32((uint32_t)(0x6978c8u))));
  // 0x5b3042: jmp 0x5b3120
  goto L_005b3120;
L_005b3047:;
  // 0x5b3047: fld dword ptr [0x6978c4]
  y1=((double)rt_f32(R32((uint32_t)(0x6978c4u))));
  // 0x5b304d: fld dword ptr [0x6972f0]
  y2=((double)rt_f32(R32((uint32_t)(0x6972f0u))));
  // 0x5b3053: fld dword ptr [0x6978c0]
  y3=((double)rt_f32(R32((uint32_t)(0x6978c0u))));
  // 0x5b3059: jmp 0x5b3120
  goto L_005b3120;
L_005b305e:;
  // 0x5b305e: fld dword ptr [0x6978bc]
  y1=((double)rt_f32(R32((uint32_t)(0x6978bcu))));
  // 0x5b3064: fld dword ptr [0x6978c4]
  y2=((double)rt_f32(R32((uint32_t)(0x6978c4u))));
  // 0x5b306a: fld dword ptr [0x6978b8]
  y3=((double)rt_f32(R32((uint32_t)(0x6978b8u))));
  // 0x5b3070: fst dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y3));
  // 0x5b3074: fld dword ptr [0x6978c0]
  y4=((double)rt_f32(R32((uint32_t)(0x6978c0u))));
  // 0x5b307a: jmp 0x5b312a
  goto L_005b312a;
L_005b307f:;
  // 0x5b307f: fld dword ptr [0x6978b4]
  y1=((double)rt_f32(R32((uint32_t)(0x6978b4u))));
  // 0x5b3085: fld dword ptr [0x6972f0]
  y2=((double)rt_f32(R32((uint32_t)(0x6972f0u))));
  // 0x5b308b: fld dword ptr [0x6978b0]
  y3=((double)rt_f32(R32((uint32_t)(0x6978b0u))));
  // 0x5b3091: fst dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y3));
  // 0x5b3095: fld dword ptr [0x697830]
  y4=((double)rt_f32(R32((uint32_t)(0x697830u))));
  // 0x5b309b: jmp 0x5b312a
  goto L_005b312a;
L_005b30a0:;
  // 0x5b30a0: fld dword ptr [0x6972f0]
  y1=((double)rt_f32(R32((uint32_t)(0x6972f0u))));
  // 0x5b30a6: fld dword ptr [0x6978c4]
  y2=((double)rt_f32(R32((uint32_t)(0x6978c4u))));
  // 0x5b30ac: fld dword ptr [0x6978c8]
  y3=((double)rt_f32(R32((uint32_t)(0x6978c8u))));
  // 0x5b30b2: fst dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y3));
  // 0x5b30b6: fld dword ptr [0x6978c0]
  y4=((double)rt_f32(R32((uint32_t)(0x6978c0u))));
  // 0x5b30bc: jmp 0x5b312a
  goto L_005b312a;
L_005b30be:;
  // 0x5b30be: fld dword ptr [0x6978c4]
  y1=((double)rt_f32(R32((uint32_t)(0x6978c4u))));
  // 0x5b30c4: fld dword ptr [0x6978c4]
  y2=((double)rt_f32(R32((uint32_t)(0x6978c4u))));
  // 0x5b30ca: fld dword ptr [0x6978c0]
  y3=((double)rt_f32(R32((uint32_t)(0x6978c0u))));
  // 0x5b30d0: fst dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y3));
  // 0x5b30d4: fld dword ptr [0x6978c0]
  y4=((double)rt_f32(R32((uint32_t)(0x6978c0u))));
  // 0x5b30da: jmp 0x5b312a
  goto L_005b312a;
L_005b30dc:;
  // 0x5b30dc: fld dword ptr [0x6978bc]
  y1=((double)rt_f32(R32((uint32_t)(0x6978bcu))));
  // 0x5b30e2: fld dword ptr [0x6972f0]
  y2=((double)rt_f32(R32((uint32_t)(0x6972f0u))));
  // 0x5b30e8: fld dword ptr [0x6978b8]
  y3=((double)rt_f32(R32((uint32_t)(0x6978b8u))));
  // 0x5b30ee: jmp 0x5b3120
  goto L_005b3120;
L_005b30f0:;
  // 0x5b30f0: fld dword ptr [0x6978ac]
  y1=((double)rt_f32(R32((uint32_t)(0x6978acu))));
  // 0x5b30f6: fld dword ptr [0x6972f0]
  y2=((double)rt_f32(R32((uint32_t)(0x6972f0u))));
  // 0x5b30fc: fld dword ptr [0x697850]
  y3=((double)rt_f32(R32((uint32_t)(0x697850u))));
  // 0x5b3102: fst dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y3));
  // 0x5b3106: fld dword ptr [0x697830]
  y4=((double)rt_f32(R32((uint32_t)(0x697830u))));
  // 0x5b310c: jmp 0x5b312a
  goto L_005b312a;
L_005b310e:;
  // 0x5b310e: fld dword ptr [0x6978ac]
  y1=((double)rt_f32(R32((uint32_t)(0x6978acu))));
  // 0x5b3114: fld dword ptr [0x6978a8]
  y2=((double)rt_f32(R32((uint32_t)(0x6978a8u))));
  // 0x5b311a: fld dword ptr [0x697850]
  y3=((double)rt_f32(R32((uint32_t)(0x697850u))));
L_005b3120:;
  // 0x5b3120: fst dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y3));
  // 0x5b3124: fld dword ptr [0x6978c8]
  y4=((double)rt_f32(R32((uint32_t)(0x6978c8u))));
L_005b312a:;
  // 0x5b312a: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y4));
  // 0x5b312e: fld dword ptr [edi + 0x10]
  y5=((double)rt_f32(R32((uint32_t)(edi+0x10u))));
  // 0x5b3131: call 0x662c40
  esp-=4; W32(esp,0x5b3136u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(5))&7u;c->st[(ft0+(-5))&7u]=y5;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(4))&7u;y4=c->st[(ft0+(-4))&7u];y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5b3136: mov esi, dword ptr [esp + 0x74]
  esi=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x5b313a: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5b313c: fld dword ptr [edi + 0x10]
  y5=((double)rt_f32(R32((uint32_t)(edi+0x10u))));
  // 0x5b313f: fmul qword ptr [0x6978a0]
  { double v=rt_f64(R64((uint32_t)(0x6978a0u))); y5=y5*v; }
  // 0x5b3145: call 0x662c40
  esp-=4; W32(esp,0x5b314au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(5))&7u;c->st[(ft0+(-5))&7u]=y5;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(4))&7u;y4=c->st[(ft0+(-4))&7u];y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5b314a: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5b314d: fld dword ptr [edi + 0x10]
  y5=((double)rt_f32(R32((uint32_t)(edi+0x10u))));
  // 0x5b3150: fmul qword ptr [0x697898]
  { double v=rt_f64(R64((uint32_t)(0x697898u))); y5=y5*v; }
  // 0x5b3156: call 0x662c40
  esp-=4; W32(esp,0x5b315bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(5))&7u;c->st[(ft0+(-5))&7u]=y5;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(4))&7u;y4=c->st[(ft0+(-4))&7u];y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5b315b: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5b315d: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5b3160: mov dword ptr [esi + 0xc], 0x73
  W32((uint32_t)(esi+0xcu),0x73u);
  // 0x5b3167: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y5)); (void)0;
  // 0x5b316a: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b316e: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5b3170: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y5)); (void)0;
  // 0x5b3173: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b3177: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b317a: fxch st(3)
  { double v=y4; y4=y1; y1=v; }
  // 0x5b317c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b317f: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x5b3184: mov dword ptr [esi - 8], eax
  W32((uint32_t)(esi+0xfffffff8u),eax);
  // 0x5b3187: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5b3189: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b318d: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5b3190: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x5b3193: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b3197: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b319a: mov ecx, 0x8800
  ecx=(uint32_t)(0x8800u);
  // 0x5b319f: mov dword ptr [esi - 4], ecx
  W32((uint32_t)(esi+0xfffffffcu),ecx);
  // 0x5b31a2: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y4)); (void)0;
  // 0x5b31a4: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5b31a7: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5b31a9: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x5b31ac: mov dword ptr [esi + 0x10], edx
  W32((uint32_t)(esi+0x10u),edx);
  // 0x5b31af: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b31b3: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5b31b5: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x5b31b8: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b31bc: mov dword ptr [esi + 0x18], edx
  W32((uint32_t)(esi+0x18u),edx);
  // 0x5b31bf: mov dword ptr [esi + 0x1c], ecx
  W32((uint32_t)(esi+0x1cu),ecx);
  // 0x5b31c2: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b31c6: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5b31ca: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b31cd: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5b31d0: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x5b31d3: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b31d6: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5b31d9: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x5b31dc: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5b31e0: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b31e3: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x5b31e6: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5b31e9: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5b31ed: mov ecx, 0x800
  ecx=(uint32_t)(0x800u);
  // 0x5b31f2: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5b31f5: mov dword ptr [esi + 0x10], edx
  W32((uint32_t)(esi+0x10u),edx);
  // 0x5b31f8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b31fc: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b31ff: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5b3202: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b3206: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5b3209: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b320d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b3210: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5b3212: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b3216: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5b3219: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b321a: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5b321d: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5b3220: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5b3223: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b3224: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b3225: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b3228: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b3229:;
  // 0x5b3229: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x5b322d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b322e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b322f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b3230: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b3233: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b3310(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b3310: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b3311: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b3312: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5b3314: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b3316: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3318: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b331a: je 0x5b33b3
  if ((fa==fb)) goto L_005b33b3;
  // 0x5b3320: cmp dword ptr [edi + 0x94], edx
  { uint32_t a=R32((uint32_t)(edi+0x94u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3326: je 0x5b33b3
  if ((fa==fb)) goto L_005b33b3;
  // 0x5b332c: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b332e: je 0x5b3368
  if ((fa==fb)) goto L_005b3368;
  // 0x5b3330: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b3334: fcomp dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3337: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3339: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b333c: jne 0x5b3368
  if ((fr!=0)) goto L_005b3368;
  // 0x5b333e: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b3342: fcomp dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3345: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3347: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b334a: jp 0x5b3368
  if (pf) goto L_005b3368;
  // 0x5b334c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b3350: fcomp dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3353: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3355: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3358: jne 0x5b3368
  if ((fr!=0)) goto L_005b3368;
  // 0x5b335a: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b335e: fcomp dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3361: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3363: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3366: jnp 0x5b33bd
  if (!pf) goto L_005b33bd;
L_005b3368:;
  // 0x5b3368: mov esi, dword ptr [edi + 0x98]
  esi=(uint32_t)(R32((uint32_t)(edi+0x98u)));
  // 0x5b336e: cmp word ptr [esi], dx
  { uint32_t a=R16((uint32_t)(esi)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3371: jne 0x5b33b3
  if ((fa!=fb)) goto L_005b33b3;
L_005b3373:;
  // 0x5b3373: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b3377: fcomp dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b337a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b337c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b337f: jne 0x5b33ab
  if ((fr!=0)) goto L_005b33ab;
  // 0x5b3381: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b3385: fcomp dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3388: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b338a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b338d: jp 0x5b33ab
  if (pf) goto L_005b33ab;
  // 0x5b338f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b3393: fcomp dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3396: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3398: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b339b: jne 0x5b33ab
  if ((fr!=0)) goto L_005b33ab;
  // 0x5b339d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b33a1: fcomp dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b33a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b33a6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b33a9: jnp 0x5b33bd
  if (!pf) goto L_005b33bd;
L_005b33ab:;
  // 0x5b33ab: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b33ae: cmp word ptr [esi], dx
  { uint32_t a=R16((uint32_t)(esi)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b33b1: je 0x5b3373
  if ((fa==fb)) goto L_005b3373;
L_005b33b3:;
  // 0x5b33b3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b33b4: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b33b7: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b33b9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b33bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b33bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b33bd:;
  // 0x5b33bd: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b33c1: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b33c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b33c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b33c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b33c8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5b33ca: call 0x5b1dc0
  esp-=4; W32(esp,0x5b33cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b1dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b33cf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b33d2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b33d3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5b33d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b33d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b33e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b33e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b33e1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5b33e5: mov edx, 0x714d68
  edx=(uint32_t)(0x714d68u);
  // 0x5b33ea: call 0x5b20b0
  esp-=4; W32(esp,0x5b33efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b20b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b33ef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b33f1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b33f2: jne 0x5b33f5
  if ((fr!=0)) goto L_005b33f5;
  // 0x5b33f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b33f5:;
  // 0x5b33f5: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b33f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b3430(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b3430: sub esp, 0xb4
  { uint32_t a=esp, b=0xb4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b3436: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b3437: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b3438: mov ebp, dword ptr [esp + 0xcc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5b343f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b3440: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b3441: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b3443: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5b344a: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5b344c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b344d: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5b3451: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b3452: call 0x678050
  esp-=4; W32(esp,0x5b3457u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3457: mov edx, dword ptr [esp + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5b345e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b345f: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5b3463: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b3464: call 0x678050
  esp-=4; W32(esp,0x5b3469u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3469: mov ecx, dword ptr [esp + 0xe0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5b3470: fld dword ptr [ecx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x5b3473: lea esi, [ebp + 0x90]
  esi=(uint32_t)((uint32_t)(ebp+0x90u));
  // 0x5b3479: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b347a: fst dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1));
  // 0x5b347e: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5b3482: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5b3486: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b3487: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b3488: call 0x4ea190
  esp-=4; W32(esp,0x5b348du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b348d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b348e: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x5b3492: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5b3496: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b3497: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b3498: call 0x4ea190
  esp-=4; W32(esp,0x5b349du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b349d: mov ecx, dword ptr [esp + 0xf8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xf8u)));
  // 0x5b34a4: fld dword ptr [ecx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x5b34a7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b34a8: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5b34ac: fst dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1));
  // 0x5b34b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b34b4: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x5b34b8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b34b9: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x5b34bd: call 0x4ea190
  esp-=4; W32(esp,0x5b34c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b34c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b34c3: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x5b34c7: lea eax, [esp + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5b34ce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b34cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b34d0: call 0x4ea190
  esp-=4; W32(esp,0x5b34d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b34d5: mov esi, dword ptr [esp + 0x74]
  esi=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x5b34d9: mov edx, dword ptr [esp + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5b34dd: mov ecx, dword ptr [esp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5b34e1: mov dword ptr [esp + 0x80], eax
  W32((uint32_t)(esp+0x80u),eax);
  // 0x5b34e8: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b34ea: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b34ec: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b34ef: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b34f1: je 0x5b3972
  if ((fr==0)) goto L_005b3972;
  // 0x5b34f7: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5b34fe: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5b3500: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b3503: fmul dword ptr [0x6978cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978ccu))); y1=y1*v; }
  // 0x5b3509: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b350a: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5b350e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b3511: call 0x60bb60
  esp-=4; W32(esp,0x5b3516u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b3516: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b351a: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b351e: fmul dword ptr [0x6978cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978ccu))); y1=y1*v; }
  // 0x5b3524: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b3527: call 0x60bb60
  esp-=4; W32(esp,0x5b352cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b352c: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5b3530: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5b3537: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b353a: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5b353e: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5b3544: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5b354a: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5b354e: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5b3550: fmul dword ptr [0x6978cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978ccu))); y1=y1*v; }
  // 0x5b3556: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b3559: call 0x60bb60
  esp-=4; W32(esp,0x5b355eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b355e: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b3562: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b3566: fmul dword ptr [0x6978cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978ccu))); y1=y1*v; }
  // 0x5b356c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b356f: call 0x60bb60
  esp-=4; W32(esp,0x5b3574u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b3574: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5b3578: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5b357e: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5b3584: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b3588: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b358c: fadd dword ptr [ebp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xd4u))); y1=y1+v; }
  // 0x5b3592: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x5b3596: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5b359c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b359f: call 0x60bb60
  esp-=4; W32(esp,0x5b35a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b35a4: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x5b35aa: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5b35ae: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b35b2: fmul dword ptr [0x6978d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978d0u))); y1=y1*v; }
  // 0x5b35b8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b35bb: call 0x60bb60
  esp-=4; W32(esp,0x5b35c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b35c0: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5b35c6: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x5b35ca: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5b35ce: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5b35d2: fadd dword ptr [ebp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xd4u))); y1=y1+v; }
  // 0x5b35d8: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x5b35dc: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5b35e2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b35e5: call 0x60bb60
  esp-=4; W32(esp,0x5b35eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b35ea: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x5b35f0: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b35f4: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b35f8: fmul dword ptr [0x6978d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978d0u))); y1=y1*v; }
  // 0x5b35fe: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b3601: call 0x60bb60
  esp-=4; W32(esp,0x5b3606u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b3606: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5b360c: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x5b3610: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5b3614: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b3618: fadd dword ptr [ebp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xd4u))); y1=y1+v; }
  // 0x5b361e: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5b3624: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b3627: call 0x60bb70
  esp-=4; W32(esp,0x5b362cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b362c: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b3630: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5b3634: fadd dword ptr [ebp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xd4u))); y1=y1+v; }
  // 0x5b363a: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5b3640: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b3643: call 0x60bb70
  esp-=4; W32(esp,0x5b3648u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b3648: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b364b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b364f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b3651: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5b3654: jmp 0x5b3660
  goto L_005b3660;
L_005b3660:;
  // 0x5b3660: cmp ebx, 5
  { uint32_t a=ebx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3663: mov esi, dword ptr [esp + 0xd0]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5b366a: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5b366d: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x5b3670: fmul dword ptr [0x68ef14]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef14u))); y1=y1*v; }
  // 0x5b3676: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b367a: ja 0x5b3735
  if ((fa>fb)) goto L_005b3735;
  // 0x5b3680: jmp dword ptr [ebx*4 + 0x5b3980]
  { uint32_t t=R32((uint32_t)(ebx*4u+0x5b3980u)); switch (t) { case 0x5b3687u: goto L_005b3687; case 0x5b36a2u: goto L_005b36a2; case 0x5b36c7u: goto L_005b36c7; case 0x5b36e9u: goto L_005b36e9; case 0x5b370fu: goto L_005b370f; case 0x5b3735u: goto L_005b3735; case 0x5b3852u: goto L_005b3852; case 0x5b3866u: goto L_005b3866; case 0x5b386cu: goto L_005b386c; case 0x5b3884u: goto L_005b3884; case 0x5b388au: goto L_005b388a; case 0x5b38a2u: goto L_005b38a2; case 0x5b38d9u: goto L_005b38d9; case 0x5b38e1u: goto L_005b38e1; case 0x5b38f0u: goto L_005b38f0; case 0x5b38ffu: goto L_005b38ff; case 0x5b390eu: goto L_005b390e; case 0x5b391du: goto L_005b391d; case 0x5b3955u: goto L_005b3955; case 0x5b395eu: goto L_005b395e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b3687:;
  // 0x5b3687: mov eax, dword ptr [esp + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5b368e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b368f: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b3693: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b3694: call 0x678050
  esp-=4; W32(esp,0x5b3699u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3699: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b369d: jmp 0x5b374b
  goto L_005b374b;
L_005b36a2:;
  // 0x5b36a2: mov edx, dword ptr [esp + 0xc8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5b36a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b36aa: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b36ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b36af: call 0x678050
  esp-=4; W32(esp,0x5b36b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b36b4: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b36b8: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1*v; }
  // 0x5b36be: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1+v; }
  // 0x5b36c2: jmp 0x5b375b
  goto L_005b375b;
L_005b36c7:;
  // 0x5b36c7: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5b36ce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b36cf: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b36d3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b36d4: call 0x678050
  esp-=4; W32(esp,0x5b36d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b36d9: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b36dd: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1*v; }
  // 0x5b36e3: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1+v; }
  // 0x5b36e7: jmp 0x5b375b
  goto L_005b375b;
L_005b36e9:;
  // 0x5b36e9: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5b36f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b36f1: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b36f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b36f6: call 0x678050
  esp-=4; W32(esp,0x5b36fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b36fb: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5b36fe: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5b3700: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x5b3703: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b3707: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x5b370b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5b370d: jmp 0x5b375b
  goto L_005b375b;
L_005b370f:;
  // 0x5b370f: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5b3716: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b3717: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b371b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b371c: call 0x678050
  esp-=4; W32(esp,0x5b3721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3721: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5b3724: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5b3726: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x5b3729: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b372d: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x5b3731: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5b3733: jmp 0x5b375b
  goto L_005b375b;
L_005b3735:;
  // 0x5b3735: mov ecx, dword ptr [esp + 0xc8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5b373c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b373d: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b3741: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b3742: call 0x678050
  esp-=4; W32(esp,0x5b3747u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3747: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
L_005b374b:;
  // 0x5b374b: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1*v; }
  // 0x5b3751: fsubr dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=v-y1; }
  // 0x5b3755: fsub dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); y1=y1-v; }
L_005b375b:;
  // 0x5b375b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b375e: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5b3762: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b3763: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b3767: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b3768: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5b376c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b376d: call 0x62ade0
  esp-=4; W32(esp,0x5b3772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3772: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5b3776: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b377c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b377e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3781: jnp 0x5b3972
  if (!pf) goto L_005b3972;
  // 0x5b3787: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5b378b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3791: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3793: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3796: jnp 0x5b3972
  if (!pf) goto L_005b3972;
  // 0x5b379c: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b37a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b37a3: fdiv dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1/v; }
  // 0x5b37a7: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5b37ab: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5b37af: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b37b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b37b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b37b4: call 0x6780d0
  esp-=4; W32(esp,0x5b37b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b37b9: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5b37bd: fmul dword ptr [0x697894]
  { double v=(double)rt_f32(R32((uint32_t)(0x697894u))); y1=y1*v; }
  // 0x5b37c3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b37c6: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5b37ca: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b37ce: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b37d4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b37d6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b37d9: jnp 0x5b3972
  if (!pf) goto L_005b3972;
  // 0x5b37df: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b37e3: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b37e9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b37eb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b37ee: je 0x5b3972
  if ((fr==0)) goto L_005b3972;
  // 0x5b37f4: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5b37f8: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b37fe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3800: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3803: jnp 0x5b3972
  if (!pf) goto L_005b3972;
  // 0x5b3809: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5b380d: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3813: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3815: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3818: je 0x5b3972
  if ((fr==0)) goto L_005b3972;
  // 0x5b381e: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5b3820: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b3823: lea esi, [esp + ecx + 0x64]
  esi=(uint32_t)((uint32_t)(esp+ecx+0x64u));
  // 0x5b3827: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5b382b: call 0x5b1f30
  esp-=4; W32(esp,0x5b3830u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b1f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3830: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b3831: cmp ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3834: jl 0x5b3660
  if (((int32_t)fa<(int32_t)fb)) goto L_005b3660;
  // 0x5b383a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5b383c: mov ebx, 0x46
  ebx=(uint32_t)(0x46u);
  // 0x5b3841: mov ebp, 0x3f800000
  ebp=(uint32_t)(0x3f800000u);
L_005b3846:;
  // 0x5b3846: cmp esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3849: ja 0x5b38a2
  if ((fa>fb)) goto L_005b38a2;
  // 0x5b384b: jmp dword ptr [esi*4 + 0x5b3998]
  { uint32_t t=R32((uint32_t)(esi*4u+0x5b3998u)); switch (t) { case 0x5b3852u: goto L_005b3852; case 0x5b3866u: goto L_005b3866; case 0x5b386cu: goto L_005b386c; case 0x5b3884u: goto L_005b3884; case 0x5b388au: goto L_005b388a; case 0x5b38a2u: goto L_005b38a2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b3852:;
  // 0x5b3852: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b3856: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b385a: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b385c: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5b3860: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5b3864: jmp 0x5b38b4
  goto L_005b38b4;
L_005b3866:;
  // 0x5b3866: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5b386a: jmp 0x5b3870
  goto L_005b3870;
L_005b386c:;
  // 0x5b386c: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
L_005b3870:;
  // 0x5b3870: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x5b3876: call 0x662c40
  esp-=4; W32(esp,0x5b387bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b387b: mov dword ptr [edi + 0xc], 0x64
  W32((uint32_t)(edi+0xcu),0x64u);
  // 0x5b3882: jmp 0x5b38c2
  goto L_005b38c2;
L_005b3884:;
  // 0x5b3884: fild dword ptr [esp + 0x34]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x5b3888: jmp 0x5b388e
  goto L_005b388e;
L_005b388a:;
  // 0x5b388a: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
L_005b388e:;
  // 0x5b388e: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x5b3894: call 0x662c40
  esp-=4; W32(esp,0x5b3899u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3899: mov dword ptr [edi + 0xc], 0x2d
  W32((uint32_t)(edi+0xcu),0x2du);
  // 0x5b38a0: jmp 0x5b38c2
  goto L_005b38c2;
L_005b38a2:;
  // 0x5b38a2: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b38a6: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b38aa: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b38ac: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5b38b0: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
L_005b38b4:;
  // 0x5b38b4: fmul dword ptr [0x691da4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691da4u))); y1=y1*v; }
  // 0x5b38ba: call 0x662c40
  esp-=4; W32(esp,0x5b38bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b38bf: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
L_005b38c2:;
  // 0x5b38c2: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5b38c5: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5b38c8: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b38ca: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b38cd: cmp esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b38d0: ja 0x5b391d
  if ((fa>fb)) goto L_005b391d;
  // 0x5b38d2: jmp dword ptr [esi*4 + 0x5b39b0]
  { uint32_t t=R32((uint32_t)(esi*4u+0x5b39b0u)); switch (t) { case 0x5b38d9u: goto L_005b38d9; case 0x5b38e1u: goto L_005b38e1; case 0x5b38f0u: goto L_005b38f0; case 0x5b38ffu: goto L_005b38ff; case 0x5b390eu: goto L_005b390e; case 0x5b391du: goto L_005b391d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b38d9:;
  // 0x5b38d9: mov dword ptr [edi], 0x3e6b0000
  W32((uint32_t)(edi),0x3e6b0000u);
  // 0x5b38df: jmp 0x5b3923
  goto L_005b3923;
L_005b38e1:;
  // 0x5b38e1: mov dword ptr [edi], 0x3e150000
  W32((uint32_t)(edi),0x3e150000u);
  // 0x5b38e7: mov dword ptr [edi + 4], 0x3e190000
  W32((uint32_t)(edi+0x4u),0x3e190000u);
  // 0x5b38ee: jmp 0x5b392a
  goto L_005b392a;
L_005b38f0:;
  // 0x5b38f0: mov dword ptr [edi], 0x3e6b0000
  W32((uint32_t)(edi),0x3e6b0000u);
  // 0x5b38f6: mov dword ptr [edi + 4], 0x3e190000
  W32((uint32_t)(edi+0x4u),0x3e190000u);
  // 0x5b38fd: jmp 0x5b392a
  goto L_005b392a;
L_005b38ff:;
  // 0x5b38ff: mov dword ptr [edi], 0x3e150000
  W32((uint32_t)(edi),0x3e150000u);
  // 0x5b3905: mov dword ptr [edi + 4], 0x3e7f0000
  W32((uint32_t)(edi+0x4u),0x3e7f0000u);
  // 0x5b390c: jmp 0x5b392a
  goto L_005b392a;
L_005b390e:;
  // 0x5b390e: mov dword ptr [edi], 0x3e6b0000
  W32((uint32_t)(edi),0x3e6b0000u);
  // 0x5b3914: mov dword ptr [edi + 4], 0x3e7f0000
  W32((uint32_t)(edi+0x4u),0x3e7f0000u);
  // 0x5b391b: jmp 0x5b392a
  goto L_005b392a;
L_005b391d:;
  // 0x5b391d: mov dword ptr [edi], 0x3e150000
  W32((uint32_t)(edi),0x3e150000u);
L_005b3923:;
  // 0x5b3923: mov dword ptr [edi + 4], 0x3e030000
  W32((uint32_t)(edi+0x4u),0x3e030000u);
L_005b392a:;
  // 0x5b392a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5b392c: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b392f: mov ecx, dword ptr [esp + eax + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+eax+0x64u)));
  // 0x5b3933: mov edx, dword ptr [esp + eax + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+eax+0x68u)));
  // 0x5b3937: mov eax, dword ptr [esp + eax + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+eax+0x6cu)));
  // 0x5b393b: mov dword ptr [edi + 8], ebp
  W32((uint32_t)(edi+0x8u),ebp);
  // 0x5b393e: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b3941: cmp esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3944: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x5b3946: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x5b3949: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5b394c: ja 0x5b3965
  if ((fa>fb)) goto L_005b3965;
  // 0x5b394e: jmp dword ptr [esi*4 + 0x5b39c8]
  { uint32_t t=R32((uint32_t)(esi*4u+0x5b39c8u)); switch (t) { case 0x5b3955u: goto L_005b3955; case 0x5b395eu: goto L_005b395e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b3955:;
  // 0x5b3955: mov dword ptr [edi + 0xc], 0x8800
  W32((uint32_t)(edi+0xcu),0x8800u);
  // 0x5b395c: jmp 0x5b3965
  goto L_005b3965;
L_005b395e:;
  // 0x5b395e: mov dword ptr [edi + 0xc], 0x800
  W32((uint32_t)(edi+0xcu),0x800u);
L_005b3965:;
  // 0x5b3965: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b3968: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5b3969: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b396c: jl 0x5b3846
  if (((int32_t)fa<(int32_t)fb)) goto L_005b3846;
L_005b3972:;
  // 0x5b3972: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b3974: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b3975: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b3976: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b3977: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b3978: add esp, 0xb4
  { uint32_t a=esp, b=0xb4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b397e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b39e0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b39e0: sub esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b39e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b39e7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b39e8: mov ebp, dword ptr [esp + 0xac]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x5b39ef: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x5b39f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b39f3: fmul dword ptr [0x6978cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978ccu))); y1=y1*v; }
  // 0x5b39f9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b39fa: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b39fc: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b39ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b3a00: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b3a03: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5b3a05: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5b3a09: call 0x60bb60
  esp-=4; W32(esp,0x5b3a0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b3a0e: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b3a12: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b3a16: fmul dword ptr [0x6978cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978ccu))); y1=y1*v; }
  // 0x5b3a1c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b3a1f: call 0x60bb60
  esp-=4; W32(esp,0x5b3a24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b3a24: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x5b3a28: mov ecx, dword ptr [esp + 0xbc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x5b3a2f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b3a32: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5b3a38: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5b3a3e: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x5b3a44: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x5b3a46: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5b3a48: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3*v; }
  // 0x5b3a4b: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y3=y3*v; }
  // 0x5b3a51: fadd dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y3=y3+v; }
  // 0x5b3a54: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x5b3a58: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x5b3a5a: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y2=y2*v; }
  // 0x5b3a60: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y2=y2+v; }
  // 0x5b3a63: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5b3a67: fadd dword ptr [ecx + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xd4u))); y1=y1+v; }
  // 0x5b3a6d: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x5b3a71: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3a77: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3a79: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3a7c: jne 0x5b3a8c
  if ((fr!=0)) goto L_005b3a8c;
  // 0x5b3a7e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b3a82: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x5b3a88: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_005b3a8c:;
  // 0x5b3a8c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b3a90: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b3a92: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5b3a98: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b3a9b: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5b3a9f: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5b3aa1: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x5b3aa4: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y2=y2*v; }
  // 0x5b3aaa: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x5b3aae: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x5b3ab0: fmul dword ptr [0x694248]
  { double v=(double)rt_f32(R32((uint32_t)(0x694248u))); y1=y1*v; }
  // 0x5b3ab6: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5b3aba: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b3abe: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x5b3ac0: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5b3ac6: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5b3aca: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b3ace: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x5b3ad1: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5b3ad7: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b3adb: jmp 0x5b3ae0
  goto L_005b3ae0;
L_005b3ae0:;
  // 0x5b3ae0: cmp ebx, 5
  { uint32_t a=ebx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3ae3: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5b3ae6: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x5b3aea: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x5b3af2: ja 0x5b3b6d
  if ((fa>fb)) goto L_005b3b6d;
  // 0x5b3af4: jmp dword ptr [ebx*4 + 0x5b3d60]
  { uint32_t t=R32((uint32_t)(ebx*4u+0x5b3d60u)); switch (t) { case 0x5b3afbu: goto L_005b3afb; case 0x5b3b15u: goto L_005b3b15; case 0x5b3b27u: goto L_005b3b27; case 0x5b3b39u: goto L_005b3b39; case 0x5b3b4fu: goto L_005b3b4f; case 0x5b3b6du: goto L_005b3b6d; case 0x5b3c9du: goto L_005b3c9d; case 0x5b3ca5u: goto L_005b3ca5; case 0x5b3cb5u: goto L_005b3cb5; case 0x5b3cc5u: goto L_005b3cc5; case 0x5b3cd7u: goto L_005b3cd7; case 0x5b3ce9u: goto L_005b3ce9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b3afb:;
  // 0x5b3afb: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b3aff: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x5b3b03: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5b3b07: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5b3b0b: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b3b0f: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x5b3b13: jmp 0x5b3b7d
  goto L_005b3b7d;
L_005b3b15:;
  // 0x5b3b15: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b3b19: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b3b1d: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5b3b21: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5b3b25: jmp 0x5b3b85
  goto L_005b3b85;
L_005b3b27:;
  // 0x5b3b27: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b3b2b: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5b3b2f: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5b3b33: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b3b37: jmp 0x5b3b7d
  goto L_005b3b7d;
L_005b3b39:;
  // 0x5b3b39: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5b3b3d: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5b3b41: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5b3b45: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b3b49: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5b3b4d: jmp 0x5b3b81
  goto L_005b3b81;
L_005b3b4f:;
  // 0x5b3b4f: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5b3b53: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5b3b57: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x5b3b5b: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5b3b5f: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b3b63: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5b3b67: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x5b3b6b: jmp 0x5b3b81
  goto L_005b3b81;
L_005b3b6d:;
  // 0x5b3b6d: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b3b71: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5b3b75: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5b3b79: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
L_005b3b7d:;
  // 0x5b3b7d: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
L_005b3b81:;
  // 0x5b3b81: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
L_005b3b85:;
  // 0x5b3b85: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b3b89: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b3b8a: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5b3b8e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b3b8f: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5b3b93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b3b94: call 0x62ade0
  esp-=4; W32(esp,0x5b3b99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3b99: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5b3b9d: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3ba3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3ba5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3ba8: jnp 0x5b3d51
  if (!pf) goto L_005b3d51;
  // 0x5b3bae: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5b3bb2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3bb8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3bba: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3bbd: jnp 0x5b3d51
  if (!pf) goto L_005b3d51;
  // 0x5b3bc3: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b3bc9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b3bca: fdiv dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y1=y1/v; }
  // 0x5b3bce: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5b3bd2: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5b3bd6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b3bd9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b3bda: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b3bdb: call 0x6780d0
  esp-=4; W32(esp,0x5b3be0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3be0: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5b3be4: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3bea: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b3bed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3bef: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3bf2: jnp 0x5b3d51
  if (!pf) goto L_005b3d51;
  // 0x5b3bf8: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b3bfc: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3c02: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3c04: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3c07: je 0x5b3d51
  if ((fr==0)) goto L_005b3d51;
  // 0x5b3c0d: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b3c11: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3c17: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3c19: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3c1c: jnp 0x5b3d51
  if (!pf) goto L_005b3d51;
  // 0x5b3c22: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b3c26: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3c2c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3c2e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3c31: je 0x5b3d51
  if ((fr==0)) goto L_005b3d51;
  // 0x5b3c37: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5b3c39: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b3c3c: lea esi, [esp + eax + 0x50]
  esi=(uint32_t)((uint32_t)(esp+eax+0x50u));
  // 0x5b3c40: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5b3c44: call 0x5b1f30
  esp-=4; W32(esp,0x5b3c49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b1f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3c49: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b3c4a: cmp ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3c4d: jl 0x5b3ae0
  if (((int32_t)fa<(int32_t)fb)) goto L_005b3ae0;
  // 0x5b3c53: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b3c59: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b3c5b: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x5b3c5f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5b3c61: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x5b3c67: call 0x662c40
  esp-=4; W32(esp,0x5b3c6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3c6c: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5b3c70: mov ebp, 0x3f800000
  ebp=(uint32_t)(0x3f800000u);
  // 0x5b3c75: jmp 0x5b3c80
  goto L_005b3c80;
L_005b3c80:;
  // 0x5b3c80: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b3c84: cmp edx, 0xaa
  { uint32_t a=edx, b=0xaau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3c8a: jle 0x5b3c91
  if (((int32_t)fa<=(int32_t)fb)) goto L_005b3c91;
  // 0x5b3c8c: mov edx, 0xaa
  edx=(uint32_t)(0xaau);
L_005b3c91:;
  // 0x5b3c91: cmp esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3c94: ja 0x5b3ce9
  if ((fa>fb)) goto L_005b3ce9;
  // 0x5b3c96: jmp dword ptr [esi*4 + 0x5b3d78]
  { uint32_t t=R32((uint32_t)(esi*4u+0x5b3d78u)); switch (t) { case 0x5b3c9du: goto L_005b3c9d; case 0x5b3ca5u: goto L_005b3ca5; case 0x5b3cb5u: goto L_005b3cb5; case 0x5b3cc5u: goto L_005b3cc5; case 0x5b3cd7u: goto L_005b3cd7; case 0x5b3ce9u: goto L_005b3ce9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b3c9d:;
  // 0x5b3c9d: fld dword ptr [0x6978e0]
  y1=((double)rt_f32(R32((uint32_t)(0x6978e0u))));
  // 0x5b3ca3: jmp 0x5b3cef
  goto L_005b3cef;
L_005b3ca5:;
  // 0x5b3ca5: fld dword ptr [0x6978dc]
  y1=((double)rt_f32(R32((uint32_t)(0x6978dcu))));
  // 0x5b3cab: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b3cad: fld dword ptr [0x69028c]
  y2=((double)rt_f32(R32((uint32_t)(0x69028cu))));
  // 0x5b3cb3: jmp 0x5b3cfc
  goto L_005b3cfc;
L_005b3cb5:;
  // 0x5b3cb5: fld dword ptr [0x6978e0]
  y1=((double)rt_f32(R32((uint32_t)(0x6978e0u))));
  // 0x5b3cbb: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b3cbd: fld dword ptr [0x69028c]
  y2=((double)rt_f32(R32((uint32_t)(0x69028cu))));
  // 0x5b3cc3: jmp 0x5b3cfc
  goto L_005b3cfc;
L_005b3cc5:;
  // 0x5b3cc5: fld dword ptr [0x6978dc]
  y1=((double)rt_f32(R32((uint32_t)(0x6978dcu))));
  // 0x5b3ccb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b3ccd: fld dword ptr [0x6978d8]
  y2=((double)rt_f32(R32((uint32_t)(0x6978d8u))));
  // 0x5b3cd3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b3cd5: jmp 0x5b3cfc
  goto L_005b3cfc;
L_005b3cd7:;
  // 0x5b3cd7: fld dword ptr [0x6978e0]
  y1=((double)rt_f32(R32((uint32_t)(0x6978e0u))));
  // 0x5b3cdd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b3cdf: fld dword ptr [0x6978d8]
  y2=((double)rt_f32(R32((uint32_t)(0x6978d8u))));
  // 0x5b3ce5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b3ce7: jmp 0x5b3cfc
  goto L_005b3cfc;
L_005b3ce9:;
  // 0x5b3ce9: fld dword ptr [0x6978dc]
  y1=((double)rt_f32(R32((uint32_t)(0x6978dcu))));
L_005b3cef:;
  // 0x5b3cef: fld dword ptr [0x6978d4]
  y2=((double)rt_f32(R32((uint32_t)(0x6978d4u))));
  // 0x5b3cf5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b3cf7: mov ecx, 1
  ecx=(uint32_t)(0x1u);
L_005b3cfc:;
  // 0x5b3cfc: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x5b3cff: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5b3d01: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x5b3d04: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x5b3d07: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x5b3d09: fstp dword ptr [edi + 0x10]
  W32((uint32_t)(edi+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5b3d0c: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b3d0f: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b3d12: fstp dword ptr [edi - 0xc]
  W32((uint32_t)(edi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x5b3d15: mov dword ptr [edi - 8], ebp
  W32((uint32_t)(edi+0xfffffff8u),ebp);
  // 0x5b3d18: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5b3d1a: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b3d1d: mov eax, dword ptr [esp + edx + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+edx+0x50u)));
  // 0x5b3d21: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b3d23: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b3d25: and ecx, 0x8000
  { uint32_t r=ecx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b3d2b: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b3d2d: mov eax, dword ptr [esp + edx + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+edx+0x54u)));
  // 0x5b3d31: mov edx, dword ptr [esp + edx + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+edx+0x58u)));
  // 0x5b3d35: add ecx, 0x800
  { uint32_t a=ecx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b3d3b: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5b3d3e: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x5b3d41: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x5b3d44: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b3d47: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5b3d48: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3d4b: jl 0x5b3c80
  if (((int32_t)fa<(int32_t)fb)) goto L_005b3c80;
L_005b3d51:;
  // 0x5b3d51: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b3d53: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b3d54: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b3d55: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b3d56: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b3d57: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b3d5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b3d90(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b3d90: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b3d91: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b3d93: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b3d96: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b3d99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b3d9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b3d9b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b3d9d: mov dword ptr [edi], 0xe
  W32((uint32_t)(edi),0xeu);
  // 0x5b3da3: mov dword ptr [edi + 4], 0x302e4000
  W32((uint32_t)(edi+0x4u),0x302e4000u);
  // 0x5b3daa: mov dword ptr [edi + 8], 0x421
  W32((uint32_t)(edi+0x8u),0x421u);
  // 0x5b3db1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b3db3: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x5b3db6: fld dword ptr [ebx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5b3db9: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x5b3dbc: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b3dbf: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x5b3dc7: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5b3dcb: fmul dword ptr [0x68ef14]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef14u))); y1=y1*v; }
  // 0x5b3dd1: mov dword ptr [esp + 8], 6
  W32((uint32_t)(esp+0x8u),0x6u);
  // 0x5b3dd9: lea esi, [edi + 0x28]
  esi=(uint32_t)((uint32_t)(edi+0x28u));
  // 0x5b3ddc: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5b3de0: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x5b3de3: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1-v; }
  // 0x5b3de6: fmul dword ptr [0x68ef14]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef14u))); y1=y1*v; }
  // 0x5b3dec: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5b3df0: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x5b3df3: fmul dword ptr [0x6978e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978e8u))); y1=y1*v; }
  // 0x5b3df9: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x5b3dfc: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5b3e00: fld dword ptr [ebx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x1cu))));
  // 0x5b3e03: fmul dword ptr [0x6978e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978e8u))); y1=y1*v; }
  // 0x5b3e09: fsubr dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=v-y1; }
  // 0x5b3e0c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5b3e10: jmp 0x5b3e16
  goto L_005b3e16;
L_005b3e12:;
  // 0x5b3e12: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
L_005b3e16:;
  // 0x5b3e16: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b3e18: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b3e1b: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5b3e1f: jne 0x5b3e35
  if ((fr!=0)) goto L_005b3e35;
  // 0x5b3e21: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5b3e24: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x5b3e28: mov dword ptr [esp + 0x20], 0x3e280000
  W32((uint32_t)(esp+0x20u),0x3e280000u);
  // 0x5b3e30: jmp 0x5b3ecd
  goto L_005b3ecd;
L_005b3e35:;
  // 0x5b3e35: and eax, 0x1c
  { uint32_t r=eax&0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b3e38: je 0x5b3e59
  if ((fr==0)) goto L_005b3e59;
  // 0x5b3e3a: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3e3d: je 0x5b3e59
  if ((fa==fb)) goto L_005b3e59;
  // 0x5b3e3f: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b3e43: fmul dword ptr [0x694b30]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b30u))); y1=y1*v; }
  // 0x5b3e49: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b3e4d: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5b3e51: fmul dword ptr [0x694b30]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b30u))); y1=y1*v; }
  // 0x5b3e57: jmp 0x5b3e65
  goto L_005b3e65;
L_005b3e59:;
  // 0x5b3e59: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b3e5d: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5b3e61: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
L_005b3e65:;
  // 0x5b3e65: fmul dword ptr [0x6978cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978ccu))); y1=y1*v; }
  // 0x5b3e6b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b3e6c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b3e6f: call 0x60bb60
  esp-=4; W32(esp,0x5b3e74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b3e74: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b3e78: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b3e7c: fmul dword ptr [0x6978cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978ccu))); y1=y1*v; }
  // 0x5b3e82: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b3e85: call 0x60bb60
  esp-=4; W32(esp,0x5b3e8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b3e8a: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x5b3e8e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b3e91: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5b3e97: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5b3e9d: fadd dword ptr [eax + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd4u))); y1=y1+v; }
  // 0x5b3ea3: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5b3ea9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b3eac: call 0x60bb70
  esp-=4; W32(esp,0x5b3eb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b3eb1: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x5b3eb7: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b3ebb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b3ebe: mov dword ptr [esp + 0x20], 0x3e780000
  W32((uint32_t)(esp+0x20u),0x3e780000u);
  // 0x5b3ec6: fadd dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1+v; }
  // 0x5b3ec9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
L_005b3ecd:;
  // 0x5b3ecd: and eax, 6
  { uint32_t r=eax&0x6u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b3ed0: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b3ed3: ja 0x5b3ef8
  if ((fa>fb)) goto L_005b3ef8;
  // 0x5b3ed5: jmp dword ptr [eax*4 + 0x5b40fc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5b40fcu)); switch (t) { case 0x5b3edcu: goto L_005b3edc; case 0x5b3ee6u: goto L_005b3ee6; case 0x5b3ef0u: goto L_005b3ef0; case 0x5b3ef8u: goto L_005b3ef8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b3edc:;
  // 0x5b3edc: mov dword ptr [esp + 0x10], 0x3f218000
  W32((uint32_t)(esp+0x10u),0x3f218000u);
  // 0x5b3ee4: jmp 0x5b3ef8
  goto L_005b3ef8;
L_005b3ee6:;
  // 0x5b3ee6: mov dword ptr [esp + 0x10], 0x3f300000
  W32((uint32_t)(esp+0x10u),0x3f300000u);
  // 0x5b3eee: jmp 0x5b3ef8
  goto L_005b3ef8;
L_005b3ef0:;
  // 0x5b3ef0: mov dword ptr [esp + 0x10], 0x3f3e8000
  W32((uint32_t)(esp+0x10u),0x3f3e8000u);
L_005b3ef8:;
  // 0x5b3ef8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b3efb: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b3efe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b3eff: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5b3f03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b3f04: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5b3f08: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b3f09: call 0x62ade0
  esp-=4; W32(esp,0x5b3f0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3f0e: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5b3f12: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3f18: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3f1a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3f1d: jnp 0x5b3f30
  if (!pf) goto L_005b3f30;
  // 0x5b3f1f: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5b3f23: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3f29: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3f2b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3f2e: jp 0x5b3f35
  if (pf) goto L_005b3f35;
L_005b3f30:;
  // 0x5b3f30: or dword ptr [esp + 8], 1
  { uint32_t r=R32((uint32_t)(esp+0x8u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x8u),r); }
L_005b3f35:;
  // 0x5b3f35: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b3f3b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b3f3c: fdiv dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y1=y1/v; }
  // 0x5b3f40: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5b3f44: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5b3f48: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b3f4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b3f4c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b3f4d: call 0x6780d0
  esp-=4; W32(esp,0x5b3f52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3f52: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5b3f56: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3f5c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b3f5f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3f61: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3f64: jnp 0x5b3f99
  if (!pf) goto L_005b3f99;
  // 0x5b3f66: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b3f6a: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3f70: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3f72: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3f75: je 0x5b3f99
  if ((fr==0)) goto L_005b3f99;
  // 0x5b3f77: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b3f7b: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3f81: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3f83: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3f86: jnp 0x5b3f99
  if (!pf) goto L_005b3f99;
  // 0x5b3f88: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b3f8c: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b3f92: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b3f94: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b3f97: jne 0x5b3f9e
  if ((fr!=0)) goto L_005b3f9e;
L_005b3f99:;
  // 0x5b3f99: or dword ptr [esp + 8], 1
  { uint32_t r=R32((uint32_t)(esp+0x8u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x8u),r); }
L_005b3f9e:;
  // 0x5b3f9e: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b3fa2: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5b3fa8: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b3fac: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b3fb2: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x5b3fb6: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5b3fba: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b3fc0: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x5b3fc4: fld dword ptr [esp + 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5b3fc8: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b3fce: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x5b3fd2: call 0x662c40
  esp-=4; W32(esp,0x5b3fd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3fd7: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5b3fdb: mov dword ptr [esi - 8], eax
  W32((uint32_t)(esi+0xfffffff8u),eax);
  // 0x5b3fde: call 0x662c40
  esp-=4; W32(esp,0x5b3fe3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3fe3: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5b3fe7: mov dword ptr [esi - 4], eax
  W32((uint32_t)(esi+0xfffffffcu),eax);
  // 0x5b3fea: call 0x662c40
  esp-=4; W32(esp,0x5b3fefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3fef: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5b3ff3: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5b3ff5: call 0x662c40
  esp-=4; W32(esp,0x5b3ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b3ffa: mov dl, byte ptr [esp + 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x5b3ffe: and dl, 7
  { uint32_t r=(edx&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b4001: neg dl
  { uint32_t a=(edx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b4003: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5b4006: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b400a: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b400c: and edx, 0x8000
  { uint32_t r=edx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b4012: add edx, 0x800
  { uint32_t a=edx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b4018: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b401a: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5b401d: jne 0x5b4041
  if ((fr!=0)) goto L_005b4041;
  // 0x5b401f: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b4022: add eax, 0x90
  { uint32_t a=eax, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b4027: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4028: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5b402c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b402e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b402f: call 0x4ea190
  esp-=4; W32(esp,0x5b4034u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4034: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4037: mov dword ptr [esp + 0x1c], 0x6e
  W32((uint32_t)(esp+0x1cu),0x6eu);
  // 0x5b403f: jmp 0x5b4078
  goto L_005b4078;
L_005b4041:;
  // 0x5b4041: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5b4045: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b4046: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5b404a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b404b: call 0x678050
  esp-=4; W32(esp,0x5b4050u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4050: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b4053: add eax, 0x90
  { uint32_t a=eax, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b4058: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4059: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x5b405d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b405f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4060: mov dword ptr [esp + 0x78], 0
  W32((uint32_t)(esp+0x78u),0x0u);
  // 0x5b4068: call 0x4ea190
  esp-=4; W32(esp,0x5b406du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b406d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4070: mov dword ptr [esp + 0x1c], 0x28
  W32((uint32_t)(esp+0x1cu),0x28u);
L_005b4078:;
  // 0x5b4078: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b407c: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5b4080: fmul dword ptr [0x6978e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978e4u))); y1=y1*v; }
  // 0x5b4086: call 0x662c40
  esp-=4; W32(esp,0x5b408bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b408b: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b408f: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b4093: mov dword ptr [esi - 0x20], eax
  W32((uint32_t)(esi+0xffffffe0u),eax);
  // 0x5b4096: mov dword ptr [esi - 0x24], eax
  W32((uint32_t)(esi+0xffffffdcu),eax);
  // 0x5b4099: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5b409b: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b409f: mov dword ptr [esi - 0x14], eax
  W32((uint32_t)(esi+0xffffffecu),eax);
  // 0x5b40a2: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b40a6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b40a8: mov dword ptr [esi - 0x1c], ecx
  W32((uint32_t)(esi+0xffffffe4u),ecx);
  // 0x5b40ab: mov dword ptr [esi - 0x18], edx
  W32((uint32_t)(esi+0xffffffe8u),edx);
  // 0x5b40ae: mov dword ptr [esi - 0x10], 0x3f800000
  W32((uint32_t)(esi+0xfffffff0u),0x3f800000u);
  // 0x5b40b5: je 0x5b40cf
  if ((fr==0)) goto L_005b40cf;
  // 0x5b40b7: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b40bb: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x5b40bf: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5b40c3: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5b40c7: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x5b40cb: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
L_005b40cf:;
  // 0x5b40cf: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b40d3: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5b40d7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b40d8: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b40da: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b40dd: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b40e0: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b40e3: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5b40e7: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x5b40eb: jl 0x5b3e12
  if (((int32_t)fa<(int32_t)fb)) goto L_005b3e12;
  // 0x5b40f1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b40f3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b40f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b40f5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b40f7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b40f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b4120(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b4120: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b4121: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b4123: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b4126: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b412c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b412d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b412e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b412f: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b4132: fld dword ptr [edi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x20u))));
  // 0x5b4135: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b4137: fmul dword ptr [0x6978f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978f4u))); y1=y1*v; }
  // 0x5b413d: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5b4141: fld dword ptr [edi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1cu))));
  // 0x5b4144: fmul dword ptr [0x6978f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978f0u))); y1=y1*v; }
  // 0x5b414a: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5b414e: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5b4151: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x5b4157: call 0x662c40
  esp-=4; W32(esp,0x5b415cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b415c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b415e: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5b4161: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5b4164: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x5b4168: mov ecx, dword ptr [edi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x5b416b: mov dword ptr [esp + 0x4c], edx
  W32((uint32_t)(esp+0x4cu),edx);
  // 0x5b416f: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x5b4173: jle 0x5b454c
  if (((fr==0||((fr>>31)&1u)))) goto L_005b454c;
  // 0x5b4179: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x5b417d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005b4180:;
  // 0x5b4180: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5b4184: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5b4187: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5b418b: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5b418e: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x5b4191: add edi, 0x90
  { uint32_t a=edi, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b4197: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x5b419e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b419f: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5b41a3: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x5b41aa: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5b41ae: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b41b0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b41b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b41b3: fstp dword ptr [esp + 0x94]
  W32((uint32_t)(esp+0x94u), rt_u32f((float)y1)); (void)0;
  // 0x5b41ba: mov dword ptr [esp + 0x90], edx
  W32((uint32_t)(esp+0x90u),edx);
  // 0x5b41c1: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5b41c5: mov dword ptr [esp + 0x98], 0x3f800000
  W32((uint32_t)(esp+0x98u),0x3f800000u);
  // 0x5b41d0: fadd dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1+v; }
  // 0x5b41d4: mov dword ptr [esp + 0xa0], eax
  W32((uint32_t)(esp+0xa0u),eax);
  // 0x5b41db: mov dword ptr [esp + 0xa8], 0x3f800000
  W32((uint32_t)(esp+0xa8u),0x3f800000u);
  // 0x5b41e6: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x5b41ed: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5b41f1: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1+v; }
  // 0x5b41f5: fstp dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y1)); (void)0;
  // 0x5b41fc: call 0x4ea190
  esp-=4; W32(esp,0x5b4201u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4201: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b4202: lea edx, [esp + 0xa0]
  edx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5b4209: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b420b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b420c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5b420e: call 0x4ea190
  esp-=4; W32(esp,0x5b4213u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4213: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4216: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4218: jg 0x5b421c
  if (((int32_t)fa>(int32_t)fb)) goto L_005b421c;
  // 0x5b421a: mov ebx, eax
  ebx=(uint32_t)(eax);
L_005b421c:;
  // 0x5b421c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b421e: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5b4222: je 0x5b4524
  if ((fr==0)) goto L_005b4524;
  // 0x5b4228: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b422c: mov dword ptr [esi], 6
  W32((uint32_t)(esi),0x6u);
  // 0x5b4232: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5b4238: mov dword ptr [esi + 4], 0x302e4000
  W32((uint32_t)(esi+0x4u),0x302e4000u);
  // 0x5b423f: mov dword ptr [esi + 8], 0x421
  W32((uint32_t)(esi+0x8u),0x421u);
  // 0x5b4246: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x5b424d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b4251: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b4254: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5b4258: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b425a: mov dword ptr [esp + 0x1c], 6
  W32((uint32_t)(esp+0x1cu),0x6u);
  // 0x5b4262: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x5b426a: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x5b4270: call 0x662c40
  esp-=4; W32(esp,0x5b4275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4275: mov edi, eax
  edi=(uint32_t)(eax);
L_005b4277:;
  // 0x5b4277: cmp ebx, 5
  { uint32_t a=ebx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b427a: ja 0x5b42b1
  if ((fa>fb)) goto L_005b42b1;
  // 0x5b427c: jmp dword ptr [ebx*4 + 0x5b4558]
  { uint32_t t=R32((uint32_t)(ebx*4u+0x5b4558u)); switch (t) { case 0x5b4283u: goto L_005b4283; case 0x5b429bu: goto L_005b429b; case 0x5b42b1u: goto L_005b42b1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b4283:;
  // 0x5b4283: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5b4289: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x5b4291: mov dword ptr [esp + 0x44], 0x3f100000
  W32((uint32_t)(esp+0x44u),0x3f100000u);
  // 0x5b4299: jmp 0x5b42c9
  goto L_005b42c9;
L_005b429b:;
  // 0x5b429b: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b429f: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b42a3: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5b42a7: mov dword ptr [esp + 0x44], 0x3f1f8000
  W32((uint32_t)(esp+0x44u),0x3f1f8000u);
  // 0x5b42af: jmp 0x5b42c9
  goto L_005b42c9;
L_005b42b1:;
  // 0x5b42b1: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b42b5: mov dword ptr [esp + 0x44], 0x3f008000
  W32((uint32_t)(esp+0x44u),0x3f008000u);
  // 0x5b42bd: fchs 
  y1=-y1;
  // 0x5b42bf: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b42c3: fchs 
  y2=-y2;
  // 0x5b42c5: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
L_005b42c9:;
  // 0x5b42c9: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b42cc: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5b42d0: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5b42d2: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x5b42d6: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b42da: fadd dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y2=y2+v; }
  // 0x5b42de: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x5b42e2: fstp st(0)
  y1=y1; (void)0;
  // 0x5b42e4: jne 0x5b4394
  if ((fr!=0)) goto L_005b4394;
  // 0x5b42ea: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5b42ee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b42ef: fmul dword ptr [0x6978cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978ccu))); y1=y1*v; }
  // 0x5b42f5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b42f8: call 0x60bb60
  esp-=4; W32(esp,0x5b42fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b42fd: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5b4301: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5b4305: fmul dword ptr [0x6978cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978ccu))); y1=y1*v; }
  // 0x5b430b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b430e: call 0x60bb60
  esp-=4; W32(esp,0x5b4313u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b4313: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5b4317: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5b431a: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5b4320: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5b4326: fadd dword ptr [ecx + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xd4u))); y1=y1+v; }
  // 0x5b432c: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x5b4330: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5b4336: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5b433a: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b433e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b433f: call 0x60bb70
  esp-=4; W32(esp,0x5b4344u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b4344: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5b4348: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b434c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b434f: fmul dword ptr [0x6978d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978d0u))); y1=y1*v; }
  // 0x5b4355: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b4358: call 0x60bb60
  esp-=4; W32(esp,0x5b435du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b435d: fmul dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1*v; }
  // 0x5b4363: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b4367: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4368: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b436c: call 0x60bb60
  esp-=4; W32(esp,0x5b4371u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b4371: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); y1=y1*v; }
  // 0x5b4377: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b437a: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x5b437e: fld dword ptr [esp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5b4382: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x5b4384: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5b4386: fsub dword ptr [0x6978f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978f4u))); y1=y1-v; }
  // 0x5b438c: fld dword ptr [0x6976f4]
  y2=((double)rt_f32(R32((uint32_t)(0x6976f4u))));
  // 0x5b4392: jmp 0x5b43b3
  goto L_005b43b3;
L_005b4394:;
  // 0x5b4394: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b4398: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b4399: call 0x60bb70
  esp-=4; W32(esp,0x5b439eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b439e: fmul dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); y1=y1*v; }
  // 0x5b43a4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b43a7: fadd dword ptr [0x68ed94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed94u))); y1=y1+v; }
  // 0x5b43ad: fld dword ptr [0x697840]
  y2=((double)rt_f32(R32((uint32_t)(0x697840u))));
L_005b43b3:;
  // 0x5b43b3: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5b43b6: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5b43b8: fadd dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y2=y2+v; }
  // 0x5b43bc: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b43c0: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b43c3: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b43c6: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b43c9: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x5b43cd: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b43cf: mov dword ptr [esi + 0xc], 0x78
  W32((uint32_t)(esi+0xcu),0x78u);
  // 0x5b43d6: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b43d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b43da: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b43dd: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5b43e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b43e2: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5b43e6: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5b43e8: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5b43ef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b43f0: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b43f3: call 0x62ade0
  esp-=4; W32(esp,0x5b43f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b43f8: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b43fc: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b4402: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b4404: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b4407: jnp 0x5b441a
  if (!pf) goto L_005b441a;
  // 0x5b4409: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5b440d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b4413: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b4415: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b4418: jp 0x5b441f
  if (pf) goto L_005b441f;
L_005b441a:;
  // 0x5b441a: or dword ptr [esp + 0x1c], 1
  { uint32_t r=R32((uint32_t)(esp+0x1cu))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x1cu),r); }
L_005b441f:;
  // 0x5b441f: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5b4425: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b4426: fdiv dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1/v; }
  // 0x5b442a: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5b442e: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5b4432: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b4435: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b4436: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4437: call 0x6780d0
  esp-=4; W32(esp,0x5b443cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b443c: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b4440: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b4446: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4449: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b444b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b444e: jnp 0x5b4483
  if (!pf) goto L_005b4483;
  // 0x5b4450: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b4454: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b445a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b445c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b445f: je 0x5b4483
  if ((fr==0)) goto L_005b4483;
  // 0x5b4461: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5b4465: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b446b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b446d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b4470: jnp 0x5b4483
  if (!pf) goto L_005b4483;
  // 0x5b4472: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5b4476: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b447c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b447e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b4481: jne 0x5b4488
  if ((fr!=0)) goto L_005b4488;
L_005b4483:;
  // 0x5b4483: or dword ptr [esp + 0x1c], 1
  { uint32_t r=R32((uint32_t)(esp+0x1cu))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x1cu),r); }
L_005b4488:;
  // 0x5b4488: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5b448c: fmul dword ptr [0x6978ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978ecu))); y1=y1*v; }
  // 0x5b4492: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5b4496: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b449a: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5b44a0: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5b44a4: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b44aa: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y2)); (void)0;
  // 0x5b44ae: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5b44b2: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b44b8: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y2)); (void)0;
  // 0x5b44bc: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b44c0: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5b44c6: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y2)); (void)0;
  // 0x5b44ca: call 0x662c40
  esp-=4; W32(esp,0x5b44cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b44cf: fld dword ptr [esp + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x5b44d3: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5b44d5: call 0x662c40
  esp-=4; W32(esp,0x5b44dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b44da: fld dword ptr [esp + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x5b44de: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5b44e1: call 0x662c40
  esp-=4; W32(esp,0x5b44e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b44e6: fld dword ptr [esp + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x5b44ea: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5b44ed: call 0x662c40
  esp-=4; W32(esp,0x5b44f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b44f2: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5b44f5: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b44f9: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x5b44fb: and cl, 7
  { uint32_t r=(ecx&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b44fe: neg cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b4500: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b4502: and ecx, 0x8000
  { uint32_t r=ecx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b4508: add ecx, 0x800
  { uint32_t a=ecx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b450e: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5b4511: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b4514: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b4515: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b4517: cmp ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b451a: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5b451e: jl 0x5b4277
  if (((int32_t)fa<(int32_t)fb)) goto L_005b4277;
L_005b4524:;
  // 0x5b4524: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b4527: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5b452b: fadd dword ptr [eax + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x14u))); y1=y1+v; }
  // 0x5b452e: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5b4532: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5b4536: fadd dword ptr [eax + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x18u))); y1=y1+v; }
  // 0x5b4539: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b453d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b453e: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x5b4542: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5b4546: jne 0x5b4180
  if (!zf) goto L_005b4180;
L_005b454c:;
  // 0x5b454c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b454d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5b454f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b4550: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b4551: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b4553: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b4554: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b4570(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b4570: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b4571: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b4572: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b4573: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b4577: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b4578: mov dword ptr [esi + 0x2bc0], 0xc8
  W32((uint32_t)(esi+0x2bc0u),0xc8u);
  // 0x5b4582: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b4584: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5b4586: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b4589: jmp 0x5b4590
  goto L_005b4590;
L_005b458b:;
  // 0x5b458b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b458d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005b4590:;
  // 0x5b4590: call 0x60b3b0
  esp-=4; W32(esp,0x5b4595u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4595: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b459a: imul eax, eax, 0xd
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xdu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5b459d: sar eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b45a0: mov byte ptr [esi - 4], al
  W8((uint32_t)(esi+0xfffffffcu),(eax&0xffu));
  // 0x5b45a3: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5b45a6: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b45a9: call 0x60bc10
  esp-=4; W32(esp,0x5b45aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b45ae: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5b45b4: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5b45ba: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5b45bc: call 0x60bc10
  esp-=4; W32(esp,0x5b45c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b45c1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b45c3: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5b45c5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b45c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b45c8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b45ca: fmul dword ptr [0x697758]
  { double v=(double)rt_f32(R32((uint32_t)(0x697758u))); y2=y2*v; }
  // 0x5b45d0: fadd dword ptr [0x697758]
  { double v=(double)rt_f32(R32((uint32_t)(0x697758u))); y2=y2+v; }
  // 0x5b45d6: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5b45d9: fstp st(0)
  y1=y1; (void)0;
  // 0x5b45db: call 0x60bb70
  esp-=4; W32(esp,0x5b45e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b45e0: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x5b45e3: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b45e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b45e6: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b45ea: call 0x60bb60
  esp-=4; W32(esp,0x5b45efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b45ef: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x5b45f2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b45f5: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b45f9: fchs 
  y2=-y2;
  // 0x5b45fb: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5b45fd: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x5b4600: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b4604: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5b4606: fst dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y2));
  // 0x5b4609: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x5b460c: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x5b4610: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5b4613: mov edx, dword ptr [ebx + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xa8u)));
  // 0x5b4619: mov dword ptr [esi + 0x18], edx
  W32((uint32_t)(esi+0x18u),edx);
  // 0x5b461c: mov dword ptr [esi + 0x20], 0x3f800000
  W32((uint32_t)(esi+0x20u),0x3f800000u);
L_005b4623:;
  // 0x5b4623: call 0x60bc10
  esp-=4; W32(esp,0x5b4628u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b4628: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5b462a: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x5b4630: fmul dword ptr [0x6928c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928c0u))); y1=y1*v; }
  // 0x5b4636: fadd dword ptr [ebx + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xa4u))); y1=y1+v; }
  // 0x5b463c: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b463f: call 0x60bc10
  esp-=4; W32(esp,0x5b4644u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b4644: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5b4647: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5b4649: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x5b464f: fmul dword ptr [0x6928c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928c0u))); y1=y1*v; }
  // 0x5b4655: fadd dword ptr [ebx + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xacu))); y1=y1+v; }
  // 0x5b465b: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x5b465f: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b4663: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5b4666: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4667: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b466b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b466c: call 0x5b2b00
  esp-=4; W32(esp,0x5b4671u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b2b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4671: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4674: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b4676: jne 0x5b467e
  if ((fr!=0)) goto L_005b467e;
  // 0x5b4678: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b4679: cmp edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b467c: jl 0x5b4623
  if (((int32_t)fa<(int32_t)fb)) goto L_005b4623;
L_005b467e:;
  // 0x5b467e: cmp edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4681: jne 0x5b4693
  if ((fa!=fb)) goto L_005b4693;
  // 0x5b4683: call 0x60bc10
  esp-=4; W32(esp,0x5b4688u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b4688: fmul dword ptr [0x6978f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978f8u))); y1=y1*v; }
  // 0x5b468e: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b4691: jmp 0x5b469a
  goto L_005b469a;
L_005b4693:;
  // 0x5b4693: mov dword ptr [esi + 0x10], 0x3a83126f
  W32((uint32_t)(esi+0x10u),0x3a83126fu);
L_005b469a:;
  // 0x5b469a: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b469e: mov eax, dword ptr [edx + 0x2bc0]
  eax=(uint32_t)(R32((uint32_t)(edx+0x2bc0u)));
  // 0x5b46a4: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5b46a5: add esi, 0x38
  { uint32_t a=esi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b46a8: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b46aa: jl 0x5b458b
  if (((int32_t)fa<(int32_t)fb)) goto L_005b458b;
  // 0x5b46b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b46b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b46b2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b46b3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5b46b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b46c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b46c0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b46c3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b46c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b46c5: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b46c9: mov eax, dword ptr [esi + 0x2bc0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2bc0u)));
  // 0x5b46cf: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5b46d1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b46d3: jle 0x5b483a
  if (((fr==0||((fr>>31)&1u)))) goto L_005b483a;
  // 0x5b46d9: add esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b46dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b46dd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005b46e0:;
  // 0x5b46e0: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5b46e2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b46e8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b46ea: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b46ed: jp 0x5b470c
  if (pf) goto L_005b470c;
  // 0x5b46ef: call 0x60d8e0
  esp-=4; W32(esp,0x5b46f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b46f4: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5b46f6: fst dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1));
  // 0x5b46f8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b46fe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b4700: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b4703: jne 0x5b4730
  if ((fr!=0)) goto L_005b4730;
  // 0x5b4705: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b4706: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x5b4709: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b470a: jmp 0x5b4728
  goto L_005b4728;
L_005b470c:;
  // 0x5b470c: call 0x60d8e0
  esp-=4; W32(esp,0x5b4711u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b4711: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5b4713: lea edi, [esi + 4]
  edi=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x5b4716: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b4717: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b4718: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5b471a: call 0x5b2b60
  esp-=4; W32(esp,0x5b471fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b2b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b471f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4722: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b4724: je 0x5b4730
  if ((fr==0)) goto L_005b4730;
  // 0x5b4726: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b4727: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_005b4728:;
  // 0x5b4728: call 0x5b2bc0
  esp-=4; W32(esp,0x5b472du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b2bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b472d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b4730:;
  // 0x5b4730: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5b4733: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5b4736: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b4738: lea edi, [esi + 4]
  edi=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x5b473b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b473c: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x5b473f: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5b4743: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5b4747: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b4748: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5b474a: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5b474e: call 0x5b3310
  esp-=4; W32(esp,0x5b4753u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b3310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4753: mov dword ptr [esi - 8], eax
  W32((uint32_t)(esi+0xfffffff8u),eax);
  // 0x5b4756: call 0x60d8e0
  esp-=4; W32(esp,0x5b475bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b475b: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x5b475f: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5b4761: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5b4763: call 0x60d8e0
  esp-=4; W32(esp,0x5b4768u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b4768: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x5b476c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b476f: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x5b4772: fst dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1));
  // 0x5b4775: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b4779: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5b477b: fmul dword ptr [0x6978cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978ccu))); y1=y1*v; }
  // 0x5b4781: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b4784: call 0x60bb60
  esp-=4; W32(esp,0x5b4789u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b4789: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5b478d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b4791: fmul dword ptr [0x6978cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978ccu))); y1=y1*v; }
  // 0x5b4797: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b479a: call 0x60bb60
  esp-=4; W32(esp,0x5b479fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b479f: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5b47a3: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b47a7: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5b47ad: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5b47b3: fadd dword ptr [edx + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xd4u))); y1=y1+v; }
  // 0x5b47b9: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x5b47bd: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5b47c3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b47c6: call 0x60bb60
  esp-=4; W32(esp,0x5b47cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b47cb: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x5b47d1: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5b47d5: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b47d9: fmul dword ptr [0x6978d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978d0u))); y1=y1*v; }
  // 0x5b47df: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b47e2: call 0x60bb60
  esp-=4; W32(esp,0x5b47e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b47e7: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5b47ed: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b47f1: add eax, 0x90
  { uint32_t a=eax, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b47f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b47f7: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x5b47fb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b47fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b47fe: fmul qword ptr [0x697900]
  { double v=rt_f64(R64((uint32_t)(0x697900u))); y1=y1*v; }
  // 0x5b4804: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y1=y1+v; }
  // 0x5b4807: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5b480a: call 0x4ea190
  esp-=4; W32(esp,0x5b480fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b480f: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5b4813: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5b4817: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b481b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b481e: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5b481f: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x5b4825: add esi, 0x38
  { uint32_t a=esi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b4828: fstp dword ptr [esi - 0x3c]
  W32((uint32_t)(esi+0xffffffc4u), rt_u32f((float)y1)); (void)0;
  // 0x5b482b: mov ecx, dword ptr [eax + 0x2bc0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x2bc0u)));
  // 0x5b4831: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4833: jl 0x5b46e0
  if (((int32_t)fa<(int32_t)fb)) goto L_005b46e0;
  // 0x5b4839: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005b483a:;
  // 0x5b483a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b483b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b483c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b483f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b4840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b4840: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4843: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b4844: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b4845: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b4846: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5b484b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5b484d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b484f: call 0x5f65d0
  esp-=4; W32(esp,0x5b4854u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b4854: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b4856: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b485a: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5b4860: mov dword ptr [esi + 4], 0x30000000
  W32((uint32_t)(esi+0x4u),0x30000000u);
  // 0x5b4867: mov dword ptr [esi + 8], 0xeeeeeeee
  W32((uint32_t)(esi+0x8u),0xeeeeeeeeu);
  // 0x5b486e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b4870: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x5b4873: mov dword ptr [esi + 0x10], 0xff001fff
  W32((uint32_t)(esi+0x10u),0xff001fffu);
  // 0x5b487a: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x5b4881: mov dword ptr [esi + 0x18], 8
  W32((uint32_t)(esi+0x18u),0x8u);
  // 0x5b4888: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x5b488b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b488e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b4891: mov dword ptr [esi], 0x44
  W32((uint32_t)(esi),0x44u);
  // 0x5b4897: mov dword ptr [esi + 4], 0x80
  W32((uint32_t)(esi+0x4u),0x80u);
  // 0x5b489e: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x5b48a5: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x5b48a8: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b48ab: mov dword ptr [esi], 0x50002
  W32((uint32_t)(esi),0x50002u);
  // 0x5b48b1: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x5b48b4: mov dword ptr [esi + 8], 0x47
  W32((uint32_t)(esi+0x8u),0x47u);
  // 0x5b48bb: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x5b48be: mov ecx, dword ptr [ebp + 0x2bc0]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x2bc0u)));
  // 0x5b48c4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b48c7: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b48ca: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b48cc: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5b48d0: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x5b48d4: jle 0x5b4955
  if (((int32_t)fa<=(int32_t)fb)) goto L_005b4955;
  // 0x5b48d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b48d7: jmp 0x5b48e0
  goto L_005b48e0;
L_005b48e0:;
  // 0x5b48e0: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b48e4: mov dword ptr [esi], 0x8000
  W32((uint32_t)(esi),0x8000u);
  // 0x5b48ea: mov dword ptr [esi + 4], 0x902e4000
  W32((uint32_t)(esi+0x4u),0x902e4000u);
  // 0x5b48f1: mov dword ptr [esi + 8], 0x24242421
  W32((uint32_t)(esi+0x8u),0x24242421u);
  // 0x5b48f8: mov dword ptr [esi + 0xc], 4
  W32((uint32_t)(esi+0xcu),0x4u);
  // 0x5b48ff: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5b4901: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b4904: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b4905: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4906: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b4907: call 0x5b2c60
  esp-=4; W32(esp,0x5b490cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b2c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b490c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b490f: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4911: je 0x5b4918
  if ((fa==fb)) goto L_005b4918;
  // 0x5b4913: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_005b4918:;
  // 0x5b4918: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5b491a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b491c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5b491e: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5b4921: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5b4922: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b4924: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b4928: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b492a: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x5b492c: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b4930: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x5b4933: mov edx, dword ptr [ecx + 0x2bc0]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x2bc0u)));
  // 0x5b4939: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b493b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b493c: add ebp, 0x38
  { uint32_t a=ebp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5b493f: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4941: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5b4945: jl 0x5b48e0
  if (((int32_t)fa<(int32_t)fb)) goto L_005b48e0;
  // 0x5b4947: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b494b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b494c: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x5b494e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b494f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b4950: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b4951: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4954: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b4955:;
  // 0x5b4955: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x5b4957: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b4958: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b4959: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b495a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b495d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b4960(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b4960: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b4964: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b4968: mov edx, dword ptr [0xbcb37c]
  edx=(uint32_t)(R32((uint32_t)(0xbcb37cu)));
  // 0x5b496e: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4971: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4972: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b4973: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b4975: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5b4979: call 0x5b3310
  esp-=4; W32(esp,0x5b497eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b3310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b497e: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5b4982: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b4986: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b498a: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x5b498c: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b4990: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x5b4992: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4995: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b49a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b49a0: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b49a3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b49a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b49a5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b49a7: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5b49a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b49ab: call 0x5f65d0
  esp-=4; W32(esp,0x5b49b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b49b0: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b49b2: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b49b6: mov dword ptr [ebp], 1
  W32((uint32_t)(ebp),0x1u);
  // 0x5b49bd: mov dword ptr [ebp + 4], 0x30000000
  W32((uint32_t)(ebp+0x4u),0x30000000u);
  // 0x5b49c4: mov dword ptr [ebp + 8], 0xeeeeeeee
  W32((uint32_t)(ebp+0x8u),0xeeeeeeeeu);
  // 0x5b49cb: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b49cd: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x5b49d0: mov dword ptr [ebp + 0x10], 0xff001fff
  W32((uint32_t)(ebp+0x10u),0xff001fffu);
  // 0x5b49d7: mov dword ptr [ebp + 0x14], 1
  W32((uint32_t)(ebp+0x14u),0x1u);
  // 0x5b49de: mov dword ptr [ebp + 0x18], 8
  W32((uint32_t)(ebp+0x18u),0x8u);
  // 0x5b49e5: mov dword ptr [ebp + 0x1c], ecx
  W32((uint32_t)(ebp+0x1cu),ecx);
  // 0x5b49e8: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5b49eb: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5b49ee: mov dword ptr [ebp], 0x44
  W32((uint32_t)(ebp),0x44u);
  // 0x5b49f5: mov dword ptr [ebp + 4], ecx
  W32((uint32_t)(ebp+0x4u),ecx);
  // 0x5b49f8: mov dword ptr [ebp + 8], 0x42
  W32((uint32_t)(ebp+0x8u),0x42u);
  // 0x5b49ff: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x5b4a02: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5b4a05: mov dword ptr [ebp], 0x50002
  W32((uint32_t)(ebp),0x50002u);
  // 0x5b4a0c: mov dword ptr [ebp + 4], ecx
  W32((uint32_t)(ebp+0x4u),ecx);
  // 0x5b4a0f: mov dword ptr [ebp + 8], 0x47
  W32((uint32_t)(ebp+0x8u),0x47u);
  // 0x5b4a16: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x5b4a19: mov esi, dword ptr [edx + 0x24]
  esi=(uint32_t)(R32((uint32_t)(edx+0x24u)));
  // 0x5b4a1c: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b4a1e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4a21: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5b4a24: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4a26: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b4a2a: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x5b4a2e: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5b4a32: jne 0x5b4caa
  if ((fa!=fb)) goto L_005b4caa;
  // 0x5b4a38: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b4a39: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5b4a3c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b4a3d: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b4a41: jmp 0x5b4a50
  goto L_005b4a50;
L_005b4a43:;
  // 0x5b4a43: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b4a47: jmp 0x5b4a50
  goto L_005b4a50;
L_005b4a50:;
  // 0x5b4a50: mov edi, dword ptr [esp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b4a54: lea ebx, [esp + 0x24]
  ebx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5b4a58: call 0x5b26c0
  esp-=4; W32(esp,0x5b4a5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b26c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4a5d: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b4a61: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b4a63: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4a65: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5b4a69: je 0x5b4c7f
  if ((fa==fb)) goto L_005b4c7f;
  // 0x5b4a6f: movsx ecx, word ptr [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x10u)));
  // 0x5b4a73: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5b4a77: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b4a7b: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5b4a7f: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5b4a83: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
  // 0x5b4a8b: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x5b4a93: fstp dword ptr [0x714eac]
  W32((uint32_t)(0x714eacu), rt_u32f((float)y1)); (void)0;
  // 0x5b4a99: movsx edx, word ptr [ebx + 0x12]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x12u)));
  // 0x5b4a9d: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5b4aa1: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5b4aa3: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b4aa7: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5b4aab: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x5b4aaf: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b4ab3: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x5b4ab7: fstp dword ptr [0x714eb4]
  W32((uint32_t)(0x714eb4u), rt_u32f((float)y1)); (void)0;
  // 0x5b4abd: fld dword ptr [ecx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x5b4ac0: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5b4ac2: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x5b4ac6: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x5b4aca: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5b4ace: jle 0x5b4b8d
  if (((int32_t)fa<=(int32_t)fb)) goto L_005b4b8d;
  // 0x5b4ad4: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b4ad8: jmp 0x5b4ae0
  goto L_005b4ae0;
L_005b4ae0:;
  // 0x5b4ae0: mov dword ptr [ebp], 0x8000
  W32((uint32_t)(ebp),0x8000u);
  // 0x5b4ae7: mov dword ptr [ebp + 4], 0x302e4000
  W32((uint32_t)(ebp+0x4u),0x302e4000u);
  // 0x5b4aee: mov dword ptr [ebp + 8], 0x421
  W32((uint32_t)(ebp+0x8u),0x421u);
  // 0x5b4af5: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x5b4af8: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5b4afa: fcomp dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b4afd: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5b4aff: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5b4b02: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b4b04: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b4b07: jp 0x5b4b1e
  if (pf) goto L_005b4b1e;
  // 0x5b4b09: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b4b0d: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b4b11: fadd dword ptr [ebx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))); y1=y1+v; }
  // 0x5b4b14: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x5b4b18: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5b4b1c: jmp 0x5b4b3e
  goto L_005b4b3e;
L_005b4b1e:;
  // 0x5b4b1e: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5b4b21: fcomp dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b4b24: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b4b26: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b4b29: jp 0x5b4b3e
  if (pf) goto L_005b4b3e;
  // 0x5b4b2b: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b4b2f: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b4b33: fadd dword ptr [ebx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))); y1=y1+v; }
  // 0x5b4b36: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5b4b3a: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
L_005b4b3e:;
  // 0x5b4b3e: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b4b42: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b4b46: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b4b47: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b4b48: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5b4b4c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4b4d: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5b4b51: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b4b52: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5b4b54: mov ecx, 0x714eac
  ecx=(uint32_t)(0x714eacu);
  // 0x5b4b59: call 0x5b3430
  esp-=4; W32(esp,0x5b4b5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b3430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4b5e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4b61: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4b63: mov ecx, 6
  ecx=(uint32_t)(0x6u);
  // 0x5b4b68: jne 0x5b4b6e
  if ((fa!=fb)) goto L_005b4b6e;
  // 0x5b4b6a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005b4b6e:;
  // 0x5b4b6e: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b4b70: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5b4b72: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b4b76: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b4b78: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b4b79: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5b4b7b: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x5b4b7f: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b4b83: jne 0x5b4ae0
  if (!zf) goto L_005b4ae0;
  // 0x5b4b89: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_005b4b8d:;
  // 0x5b4b8d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4b8f: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b4b93: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5b4b95: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5b4b99: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b4b9d: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x5b4ba1: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5b4ba3: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x5b4ba7: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b4bab: fld dword ptr [edx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x10u))));
  // 0x5b4bae: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x5b4bb2: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x5b4bb6: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
  // 0x5b4bbe: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5b4bc2: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x5b4bca: jle 0x5b4c7f
  if (((int32_t)fa<=(int32_t)fb)) goto L_005b4c7f;
  // 0x5b4bd0: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b4bd4: jmp 0x5b4be0
  goto L_005b4be0;
L_005b4be0:;
  // 0x5b4be0: mov dword ptr [ebp], 0x8000
  W32((uint32_t)(ebp),0x8000u);
  // 0x5b4be7: mov dword ptr [ebp + 4], 0x302e4000
  W32((uint32_t)(ebp+0x4u),0x302e4000u);
  // 0x5b4bee: mov dword ptr [ebp + 8], 0x421
  W32((uint32_t)(ebp+0x8u),0x421u);
  // 0x5b4bf5: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x5b4bf8: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5b4bfa: fcomp dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b4bfd: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5b4bff: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5b4c02: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b4c04: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b4c07: jp 0x5b4c1e
  if (pf) goto L_005b4c1e;
  // 0x5b4c09: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b4c0d: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b4c11: fadd dword ptr [ebx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))); y1=y1+v; }
  // 0x5b4c14: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x5b4c18: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5b4c1c: jmp 0x5b4c3e
  goto L_005b4c3e;
L_005b4c1e:;
  // 0x5b4c1e: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5b4c21: fcomp dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b4c24: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b4c26: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b4c29: jp 0x5b4c3e
  if (pf) goto L_005b4c3e;
  // 0x5b4c2b: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b4c2f: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b4c33: fadd dword ptr [ebx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))); y1=y1+v; }
  // 0x5b4c36: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x5b4c3a: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
L_005b4c3e:;
  // 0x5b4c3e: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b4c42: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b4c43: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5b4c47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4c48: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5b4c4a: mov ecx, 0x714eac
  ecx=(uint32_t)(0x714eacu);
  // 0x5b4c4f: call 0x5b39e0
  esp-=4; W32(esp,0x5b4c54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b39e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4c54: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4c57: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4c59: mov ecx, 6
  ecx=(uint32_t)(0x6u);
  // 0x5b4c5e: jne 0x5b4c64
  if ((fa!=fb)) goto L_005b4c64;
  // 0x5b4c60: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005b4c64:;
  // 0x5b4c64: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b4c66: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5b4c68: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b4c6c: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b4c6e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b4c6f: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5b4c71: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x5b4c75: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b4c79: jne 0x5b4be0
  if (!zf) goto L_005b4be0;
L_005b4c7f:;
  // 0x5b4c7f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b4c83: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x5b4c86: add eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b4c89: add ebx, 0x1c
  { uint32_t a=ebx, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5b4c8c: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4c8e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5b4c92: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5b4c96: je 0x5b4a43
  if ((fa==fb)) goto L_005b4a43;
  // 0x5b4c9c: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b4ca0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b4ca1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b4ca2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b4ca3: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x5b4ca5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b4ca6: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4ca9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b4caa:;
  // 0x5b4caa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b4cab: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x5b4cad: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b4cae: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4cb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b4cc0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b4cc0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4cc3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b4cc4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b4cc5: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b4cc9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b4cca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b4ccb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b4ccd: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5b4ccf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b4cd1: call 0x5f65d0
  esp-=4; W32(esp,0x5b4cd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4cd6: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b4cda: mov ebx, dword ptr [ecx + 0x9c]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x9cu)));
  // 0x5b4ce0: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b4ce2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b4ce4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4ce7: cmp word ptr [ebx], di
  { uint32_t a=R16((uint32_t)(ebx)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4cea: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5b4cee: je 0x5b4dd8
  if ((fa==fb)) goto L_005b4dd8;
L_005b4cf4:;
  // 0x5b4cf4: movsx eax, word ptr [ebx + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x2u)));
  // 0x5b4cf8: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b4cfa: je 0x5b4d10
  if ((fa==fb)) goto L_005b4d10;
  // 0x5b4cfc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b4cfd: je 0x5b4d09
  if (zf) goto L_005b4d09;
  // 0x5b4cff: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b4d00: jne 0x5b4d10
  if (!zf) goto L_005b4d10;
  // 0x5b4d02: mov eax, 0x42
  eax=(uint32_t)(0x42u);
  // 0x5b4d07: jmp 0x5b4d15
  goto L_005b4d15;
L_005b4d09:;
  // 0x5b4d09: mov eax, 0x44
  eax=(uint32_t)(0x44u);
  // 0x5b4d0e: jmp 0x5b4d15
  goto L_005b4d15;
L_005b4d10:;
  // 0x5b4d10: mov eax, 0x48
  eax=(uint32_t)(0x48u);
L_005b4d15:;
  // 0x5b4d15: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5b4d1b: mov dword ptr [esi + 4], 0x10000000
  W32((uint32_t)(esi+0x4u),0x10000000u);
  // 0x5b4d22: mov dword ptr [esi + 8], 0xeeeeeeee
  W32((uint32_t)(esi+0x8u),0xeeeeeeeeu);
  // 0x5b4d29: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5b4d2c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b4d2f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b4d31: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5b4d33: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5b4d36: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x5b4d3d: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5b4d40: movsx eax, word ptr [ebx]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx)));
  // 0x5b4d43: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b4d46: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b4d47: je 0x5b4d65
  if (zf) goto L_005b4d65;
  // 0x5b4d49: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b4d4a: jne 0x5b4dda
  if (!zf) goto L_005b4dda;
  // 0x5b4d50: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b4d54: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b4d55: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b4d56: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b4d57: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5b4d59: call 0x5b4120
  esp-=4; W32(esp,0x5b4d5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b4120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4d5e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4d61: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b4d63: jmp 0x5b4dc8
  goto L_005b4dc8;
L_005b4d65:;
  // 0x5b4d65: fld dword ptr [ebp + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x98u))));
  // 0x5b4d6b: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5b4d6e: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y2=y2-v; }
  // 0x5b4d71: call 0x662c40
  esp-=4; W32(esp,0x5b4d76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b4d76: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5b4d77: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b4d79: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b4d7b: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5b4d7f: fild dword ptr [esp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5b4d83: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x5b4d85: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b4d87: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b4d8a: je 0x5b4dc6
  if ((fr==0)) goto L_005b4dc6;
  // 0x5b4d8c: fld dword ptr [ebx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5b4d8f: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y2=y2-v; }
  // 0x5b4d92: call 0x662c40
  esp-=4; W32(esp,0x5b4d97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b4d97: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5b4d98: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b4d9a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b4d9c: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5b4da0: fild dword ptr [esp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5b4da4: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x5b4da6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b4da8: fstp st(0)
  y1=y1; (void)0;
  // 0x5b4daa: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b4dad: je 0x5b4dc8
  if ((fr==0)) goto L_005b4dc8;
  // 0x5b4daf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b4db0: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5b4db2: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5b4db4: call 0x5b2880
  esp-=4; W32(esp,0x5b4db9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b2880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4db9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b4dba: call 0x5b3d90
  esp-=4; W32(esp,0x5b4dbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b3d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4dbf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4dc2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b4dc4: jmp 0x5b4dc8
  goto L_005b4dc8;
L_005b4dc6:;
  // 0x5b4dc6: fstp st(0)
  y1=y1; (void)0;
L_005b4dc8:;
  // 0x5b4dc8: add ebx, 0x2c
  { uint32_t a=ebx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5b4dcb: cmp word ptr [ebx], di
  { uint32_t a=R16((uint32_t)(ebx)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4dce: jne 0x5b4cf4
  if ((fa!=fb)) goto L_005b4cf4;
  // 0x5b4dd4: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005b4dd8:;
  // 0x5b4dd8: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_005b4dda:;
  // 0x5b4dda: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b4ddb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b4ddc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b4ddd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b4dde: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4de1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b4df0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b4df0: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4df3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b4df4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b4df5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b4df6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b4df7: mov edi, dword ptr [esp + 0x5c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5b4dfb: mov al, byte ptr [edi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x8u)))&0xffu);
  // 0x5b4dfe: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b4e00: jne 0x5b4e0f
  if ((fr!=0)) goto L_005b4e0f;
  // 0x5b4e02: mov dword ptr [0xbcb37c], 0
  W32((uint32_t)(0xbcb37cu),0x0u);
  // 0x5b4e0c: inc byte ptr [edi + 8]
  { uint32_t r=(R8((uint32_t)(edi+0x8u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x8u),r); }
L_005b4e0f:;
  // 0x5b4e0f: call 0x5b1fa0
  esp-=4; W32(esp,0x5b4e14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b1fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4e14: lea ebx, [edi + 0x20]
  ebx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x5b4e17: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b4e18: call 0x43add0
  esp-=4; W32(esp,0x5b4e1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4e1d: lea eax, [edi + 0x60]
  eax=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x5b4e20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4e21: call 0x43ad50
  esp-=4; W32(esp,0x5b4e26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4e26: lea eax, [edi + 0xa0]
  eax=(uint32_t)((uint32_t)(edi+0xa0u));
  // 0x5b4e2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4e2d: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5b4e31: call 0x4e9ca0
  esp-=4; W32(esp,0x5b4e36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4e36: lea esi, [edi + 0x10]
  esi=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5b4e39: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b4e3a: call 0x471800
  esp-=4; W32(esp,0x5b4e3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4e3f: mov eax, dword ptr [edi + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(edi+0xe4u)));
  // 0x5b4e45: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4e48: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x5b4e4c: call 0x60d8e0
  esp-=4; W32(esp,0x5b4e51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b4e51: fmul dword ptr [0x694e40]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e40u))); y1=y1*v; }
  // 0x5b4e57: fadd dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); y1=y1+v; }
  // 0x5b4e5b: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5b4e61: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b4e63: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b4e66: jne 0x5b4e6e
  if ((fr!=0)) goto L_005b4e6e;
  // 0x5b4e68: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
L_005b4e6e:;
  // 0x5b4e6e: mov edx, 0x714d68
  edx=(uint32_t)(0x714d68u);
  // 0x5b4e73: fstp dword ptr [edi + 0xe4]
  W32((uint32_t)(edi+0xe4u), rt_u32f((float)y1)); (void)0;
  // 0x5b4e79: call 0x5b20b0
  esp-=4; W32(esp,0x5b4e7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b20b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4e7e: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5b4e80: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b4e82: jne 0x5b4e96
  if ((fr!=0)) goto L_005b4e96;
  // 0x5b4e84: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b4e85: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b4e86: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b4e87: mov dword ptr [0xbcb37c], eax
  W32((uint32_t)(0xbcb37cu),eax);
  // 0x5b4e8c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b4e91: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b4e92: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4e95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b4e96:;
  // 0x5b4e96: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x5b4e99: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b4e9b: je 0x5b4ead
  if ((fr==0)) goto L_005b4ead;
  // 0x5b4e9d: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x5b4ea0: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5b4ea3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b4ea4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b4ea5: call 0x5b1d30
  esp-=4; W32(esp,0x5b4eaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b1d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4eaa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b4ead:;
  // 0x5b4ead: mov eax, dword ptr [0xbcb37c]
  eax=(uint32_t)(R32((uint32_t)(0xbcb37cu)));
  // 0x5b4eb2: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b4eb4: je 0x5b4ed0
  if ((fa==fb)) goto L_005b4ed0;
  // 0x5b4eb6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b4eb7: add edi, 0xe8
  { uint32_t a=edi, b=0xe8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b4ebd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b4ebe: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x5b4ec0: mov dword ptr [0xbcb37c], ebp
  W32((uint32_t)(0xbcb37cu),ebp);
  // 0x5b4ec6: call 0x5b4570
  esp-=4; W32(esp,0x5b4ecbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b4570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4ecb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4ece: jmp 0x5b4f31
  goto L_005b4f31;
L_005b4ed0:;
  // 0x5b4ed0: mov eax, dword ptr [eax + 0x10]
  eax=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x5b4ed3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b4ed5: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x5b4ed9: call 0x5f7da0
  esp-=4; W32(esp,0x5b4edeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f7da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4ede: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5b4ee2: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5b4ee4: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5b4ee7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b4ee8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b4ee9: lea eax, [edi + 0x60]
  eax=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x5b4eec: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5b4eee: call 0x5b2120
  esp-=4; W32(esp,0x5b4ef3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b2120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4ef3: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5b4ef6: call 0x5b2040
  esp-=4; W32(esp,0x5b4efbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b2040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4efb: mov eax, dword ptr [0xbcb37c]
  eax=(uint32_t)(R32((uint32_t)(0xbcb37cu)));
  // 0x5b4f00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b4f01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4f02: call 0x5b49a0
  esp-=4; W32(esp,0x5b4f07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b49a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4f07: mov ecx, dword ptr [0xbcb37c]
  ecx=(uint32_t)(R32((uint32_t)(0xbcb37cu)));
  // 0x5b4f0d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b4f0e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b4f0f: call 0x5b4cc0
  esp-=4; W32(esp,0x5b4f14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b4cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4f14: mov ebx, dword ptr [0xbcb37c]
  ebx=(uint32_t)(R32((uint32_t)(0xbcb37cu)));
  // 0x5b4f1a: add edi, 0xe8
  { uint32_t a=edi, b=0xe8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b4f20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b4f21: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b4f22: call 0x5b46c0
  esp-=4; W32(esp,0x5b4f27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b46c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4f27: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b4f28: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b4f29: call 0x5b4840
  esp-=4; W32(esp,0x5b4f2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b4840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4f2e: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b4f31:;
  // 0x5b4f31: call 0x60d8e0
  esp-=4; W32(esp,0x5b4f36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b4f36: fadd dword ptr [0xbcb404]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcb404u))); y1=y1+v; }
  // 0x5b4f3c: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5b4f40: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b4f41: fstp dword ptr [0xbcb404]
  W32((uint32_t)(0xbcb404u), rt_u32f((float)y1)); (void)0;
  // 0x5b4f47: call 0x4e9ca0
  esp-=4; W32(esp,0x5b4f4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4f4c: mov eax, dword ptr [0xbcb404]
  eax=(uint32_t)(R32((uint32_t)(0xbcb404u)));
  // 0x5b4f51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4f52: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b4f56: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b4f59: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b4f5a: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b4f5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b4f5e: call 0x5eac80
  esp-=4; W32(esp,0x5b4f63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eac80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4f63: mov edx, dword ptr [0xbcb37c]
  edx=(uint32_t)(R32((uint32_t)(0xbcb37cu)));
  // 0x5b4f69: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b4f6a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5b4f6c: call 0x5b22c0
  esp-=4; W32(esp,0x5b4f71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b22c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4f71: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4f74: call 0x5b2040
  esp-=4; W32(esp,0x5b4f79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b2040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b4f79: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b4f7a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b4f7b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b4f7c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b4f81: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b4f82: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b4f85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b4fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b4fd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b4fd1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b4fd2: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5b4fd4: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b4fd6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5b4fd8: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b4fda: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b4fdd: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b4fe0: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5b4fe3: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b4fe6: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5b4fe9: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5b4fec: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b4fef: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b4ff2: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5b4ff4: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b4ff6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5b4ff8: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b4ffa: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b4ffd: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b5000: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5b5003: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b5006: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5b5009: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5b500c: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b500f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b5012: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5b5014: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b5016: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5b5018: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b501a: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b501d: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b5020: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5b5023: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b5026: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5b5029: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5b502c: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x5b502f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b5032: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b5035: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b5037: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b503a: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b503d: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b5040: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b5043: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5b5046: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b5047: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5b504a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b504b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b5120(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b5120: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5123: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b5124: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b5128: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b5129: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5b512d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b512e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b512f: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5b5137: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x5b513f: mov dword ptr [esp + 0x1c], 0x27
  W32((uint32_t)(esp+0x1cu),0x27u);
  // 0x5b5147: call 0x678050
  esp-=4; W32(esp,0x5b514cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b514c: mov edi, dword ptr [esp + 0x60]
  edi=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5b5150: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5b5154: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b5155: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5156: call 0x678050
  esp-=4; W32(esp,0x5b515bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b515b: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5b515f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5160: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x5b5168: call 0x4e9960
  esp-=4; W32(esp,0x5b516du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b516d: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5b5171: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5172: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5b5176: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5177: call 0x4cc540
  esp-=4; W32(esp,0x5b517cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b517c: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b5180: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5183: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b5186: jne 0x5b51db
  if ((fa!=fb)) goto L_005b51db;
  // 0x5b5188: cmp dword ptr [esp + 8], 0xef
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0xefu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b5190: jne 0x5b5235
  if ((fa!=fb)) goto L_005b5235;
  // 0x5b5196: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5b519a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b519b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b519c: call 0x678050
  esp-=4; W32(esp,0x5b51a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b51a1: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5b51a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b51a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b51a7: call 0x678050
  esp-=4; W32(esp,0x5b51acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b51ac: fld dword ptr [0x68f1ec]
  y1=((double)rt_f32(R32((uint32_t)(0x68f1ecu))));
  // 0x5b51b2: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5b51b6: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5b51ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b51bb: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5b51bf: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b51c3: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b51c9: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5b51cd: call 0x4e9960
  esp-=4; W32(esp,0x5b51d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b51d2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b51d5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b51d6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b51d7: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b51da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b51db:;
  // 0x5b51db: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b51de: jne 0x5b5235
  if ((fa!=fb)) goto L_005b5235;
  // 0x5b51e0: cmp dword ptr [esp + 8], 0x32
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b51e5: jne 0x5b5235
  if ((fa!=fb)) goto L_005b5235;
  // 0x5b51e7: mov eax, dword ptr [0x715d0b8]
  eax=(uint32_t)(R32((uint32_t)(0x715d0b8u)));
  // 0x5b51ec: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b51ef: jne 0x5b51f6
  if ((fr!=0)) goto L_005b51f6;
  // 0x5b51f1: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b51f4: jne 0x5b5235
  if ((fr!=0)) goto L_005b5235;
L_005b51f6:;
  // 0x5b51f6: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5b51fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b51fb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b51fc: call 0x678050
  esp-=4; W32(esp,0x5b5201u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5201: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5b5205: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b5206: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5207: call 0x678050
  esp-=4; W32(esp,0x5b520cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b520c: fld dword ptr [0x690014]
  y1=((double)rt_f32(R32((uint32_t)(0x690014u))));
  // 0x5b5212: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x5b5216: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5b521a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b521b: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5b521f: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5b5223: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b5229: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5b522d: call 0x4e9960
  esp-=4; W32(esp,0x5b5232u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5232: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b5235:;
  // 0x5b5235: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b5236: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b5237: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b523a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
