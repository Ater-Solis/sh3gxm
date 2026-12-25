#include "x86rt.h"
#include "x86_funcs.h"

void F_00515ef0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x515ef0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x515ef1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x515ef5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x515ef6: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x515ef9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x515efb: mov ax, word ptr [edi + 0x82]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x82u)))&0xffffu);
  // 0x515f02: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x515f07: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x515f09: mov cx, word ptr [edi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x80u)))&0xffffu);
  // 0x515f10: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x515f15: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x515f1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x515f1b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x515f1c: call 0x4738a0
  esp-=4; W32(esp,0x515f21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004738a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x515f21: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x515f24: cmp word ptr [esi + 0xc2], 0
  { uint32_t a=R16((uint32_t)(esi+0xc2u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x515f2c: jne 0x515f4e
  if ((fa!=fb)) goto L_00515f4e;
  // 0x515f2e: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x515f31: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x515f32: call 0x472fe0
  esp-=4; W32(esp,0x515f37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x515f37: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x515f39: call 0x4a3230
  esp-=4; W32(esp,0x515f3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x515f3e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x515f41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x515f43: jne 0x515f4e
  if ((fr!=0)) goto L_00515f4e;
  // 0x515f45: mov word ptr [esi + 0xc2], 1
  W16((uint32_t)(esi+0xc2u),0x1u);
L_00515f4e:;
  // 0x515f4e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x515f50: call 0x60c4a0
  esp-=4; W32(esp,0x515f55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x515f55: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x515f56: call 0x5d22e0
  esp-=4; W32(esp,0x515f5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x515f5b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x515f5e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x515f5f: call 0x5d5df0
  esp-=4; W32(esp,0x515f64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x515f64: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x515f67: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x515f6a: call 0x50cce0
  esp-=4; W32(esp,0x515f6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x515f6f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x515f71: call 0x510d30
  esp-=4; W32(esp,0x515f76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00510d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x515f76: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x515f78: call 0x5159c0
  esp-=4; W32(esp,0x515f7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005159c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x515f7d: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x515f80: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x515f86: lea ecx, [edi + 0x60]
  ecx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x515f89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x515f8a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x515f8b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x515f8f: call 0x60bf30
  esp-=4; W32(esp,0x515f94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x515f94: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x515f97: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x515f9a: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x515f9e: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x515fa1: call 0x50d7c0
  esp-=4; W32(esp,0x515fa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d7c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x515fa6: fld dword ptr [edi + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x184u))));
  // 0x515fac: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x515fb2: fcomp dword ptr [edi + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x515fb8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x515fba: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x515fbd: jne 0x515fc8
  if ((fr!=0)) goto L_00515fc8;
  // 0x515fbf: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
L_00515fc8:;
  // 0x515fc8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x515fc9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x515fca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00515fd0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x515fd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x515fd1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x515fd5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x515fd6: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x515fd9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x515fdb: mov ax, word ptr [edi + 0x82]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x82u)))&0xffffu);
  // 0x515fe2: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x515fe7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x515fe9: mov cx, word ptr [edi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x80u)))&0xffffu);
  // 0x515ff0: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x515ff5: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x515ffa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x515ffb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x515ffc: call 0x4738a0
  esp-=4; W32(esp,0x516001u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004738a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516001: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516004: cmp word ptr [esi + 0xc2], 0
  { uint32_t a=R16((uint32_t)(esi+0xc2u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51600c: jne 0x51602e
  if ((fa!=fb)) goto L_0051602e;
  // 0x51600e: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x516011: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x516012: call 0x472fe0
  esp-=4; W32(esp,0x516017u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516017: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x516019: call 0x4a3230
  esp-=4; W32(esp,0x51601eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51601e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516021: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x516023: jne 0x51602e
  if ((fr!=0)) goto L_0051602e;
  // 0x516025: mov word ptr [esi + 0xc2], 1
  W16((uint32_t)(esi+0xc2u),0x1u);
L_0051602e:;
  // 0x51602e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x516030: call 0x60c4a0
  esp-=4; W32(esp,0x516035u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516035: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x516036: call 0x5d22e0
  esp-=4; W32(esp,0x51603bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51603b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x51603e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51603f: call 0x5d5df0
  esp-=4; W32(esp,0x516044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x516044: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x516047: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x51604a: call 0x50cce0
  esp-=4; W32(esp,0x51604fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51604f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x516051: call 0x510d30
  esp-=4; W32(esp,0x516056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00510d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516056: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x516058: call 0x515b80
  esp-=4; W32(esp,0x51605du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00515b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51605d: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x516060: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x516066: lea ecx, [edi + 0x60]
  ecx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x516069: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51606a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x51606b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x51606f: call 0x60bf30
  esp-=4; W32(esp,0x516074u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516074: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x516077: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51607a: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x51607e: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x516081: call 0x50d7c0
  esp-=4; W32(esp,0x516086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d7c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516086: fld dword ptr [edi + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x184u))));
  // 0x51608c: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x516092: fcomp dword ptr [edi + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x516098: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x51609a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51609d: jne 0x5160bc
  if ((fr!=0)) goto L_005160bc;
  // 0x51609f: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x5160a8: mov dword ptr [esi + 0xbc], 0x3f000000
  W32((uint32_t)(esi+0xbcu),0x3f000000u);
  // 0x5160b2: mov dword ptr [esi + 0xc8], 0x3f800000
  W32((uint32_t)(esi+0xc8u),0x3f800000u);
L_005160bc:;
  // 0x5160bc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5160bd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5160be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005160c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5160c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5160c1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5160c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5160c6: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5160c9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5160cb: mov ax, word ptr [edi + 0x82]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x82u)))&0xffffu);
  // 0x5160d2: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x5160d7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5160d9: mov cx, word ptr [edi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x80u)))&0xffffu);
  // 0x5160e0: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x5160e5: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x5160ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5160eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5160ec: call 0x4738a0
  esp-=4; W32(esp,0x5160f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004738a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5160f1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5160f4: cmp word ptr [esi + 0xc2], 0
  { uint32_t a=R16((uint32_t)(esi+0xc2u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5160fc: jne 0x51611e
  if ((fa!=fb)) goto L_0051611e;
  // 0x5160fe: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x516101: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x516102: call 0x472fe0
  esp-=4; W32(esp,0x516107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516107: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x516109: call 0x4a3230
  esp-=4; W32(esp,0x51610eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51610e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516111: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x516113: jne 0x51611e
  if ((fr!=0)) goto L_0051611e;
  // 0x516115: mov word ptr [esi + 0xc2], 1
  W16((uint32_t)(esi+0xc2u),0x1u);
L_0051611e:;
  // 0x51611e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x516120: call 0x60c4a0
  esp-=4; W32(esp,0x516125u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516125: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x516126: call 0x5d22e0
  esp-=4; W32(esp,0x51612bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51612b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x51612e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51612f: call 0x5d5df0
  esp-=4; W32(esp,0x516134u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x516134: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x516137: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x51613a: call 0x50cce0
  esp-=4; W32(esp,0x51613fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51613f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x516141: call 0x510d30
  esp-=4; W32(esp,0x516146u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00510d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516146: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x516148: call 0x515d40
  esp-=4; W32(esp,0x51614du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00515d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51614d: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x516150: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x516156: lea ecx, [edi + 0x60]
  ecx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x516159: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51615a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x51615b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x51615f: call 0x60bf30
  esp-=4; W32(esp,0x516164u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516164: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x516167: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51616a: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x51616e: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x516171: call 0x50d7c0
  esp-=4; W32(esp,0x516176u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d7c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516176: fld dword ptr [edi + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x184u))));
  // 0x51617c: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x516182: fcomp dword ptr [edi + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x516188: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x51618a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51618d: jne 0x5161a2
  if ((fr!=0)) goto L_005161a2;
  // 0x51618f: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x516198: mov dword ptr [esi + 0xbc], 0x3f800000
  W32((uint32_t)(esi+0xbcu),0x3f800000u);
L_005161a2:;
  // 0x5161a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5161a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5161a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005161b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5161b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5161b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5161b2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5161b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5161b7: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5161ba: call 0x60c370
  esp-=4; W32(esp,0x5161bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5161bf: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5161c2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5161c4: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5161c7: ja 0x5162a2
  if ((fa>fb)) goto L_005162a2;
  // 0x5161cd: jmp dword ptr [eax*4 + 0x51637c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x51637cu)); switch (t) { case 0x5161d4u: goto L_005161d4; case 0x51623cu: goto L_0051623c; case 0x5162a2u: goto L_005162a2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005161d4:;
  // 0x5161d4: push 0x515ef0
  { uint32_t v=0x515ef0u; esp-=4; W32(esp,v); }
  // 0x5161d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5161da: call 0x4a38b0
  esp-=4; W32(esp,0x5161dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5161df: call 0x60bc10
  esp-=4; W32(esp,0x5161e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5161e4: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5161ea: mov eax, 0xbf800000
  eax=(uint32_t)(0xbf800000u);
  // 0x5161ef: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5161f1: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1*v; }
  // 0x5161f7: fadd dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1+v; }
  // 0x5161fd: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x516203: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x516209: mov dword ptr [esi + 0xa4], 0x41a00000
  W32((uint32_t)(esi+0xa4u),0x41a00000u);
  // 0x516213: mov dword ptr [esi + 0x74], 0x40000000
  W32((uint32_t)(esi+0x74u),0x40000000u);
  // 0x51621a: mov dword ptr [esi + 0xb8], 0x3f000000
  W32((uint32_t)(esi+0xb8u),0x3f000000u);
  // 0x516224: mov word ptr [esi + 0xc0], bx
  W16((uint32_t)(esi+0xc0u),(ebx&0xffffu));
  // 0x51622b: mov dword ptr [esi + 0xbc], eax
  W32((uint32_t)(esi+0xbcu),eax);
  // 0x516231: mov dword ptr [esi + 0xc8], eax
  W32((uint32_t)(esi+0xc8u),eax);
  // 0x516237: jmp 0x51630a
  goto L_0051630a;
L_0051623c:;
  // 0x51623c: push 0x515fd0
  { uint32_t v=0x515fd0u; esp-=4; W32(esp,v); }
  // 0x516241: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x516242: call 0x4a38b0
  esp-=4; W32(esp,0x516247u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516247: call 0x60bc10
  esp-=4; W32(esp,0x51624cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x51624c: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x516252: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1*v; }
  // 0x516258: fadd dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1+v; }
  // 0x51625e: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x516264: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x51626a: mov dword ptr [esi + 0xa4], 0x41c80000
  W32((uint32_t)(esi+0xa4u),0x41c80000u);
  // 0x516274: mov dword ptr [esi + 0x74], 0x40800000
  W32((uint32_t)(esi+0x74u),0x40800000u);
  // 0x51627b: mov dword ptr [esi + 0xb8], 0x3e99999a
  W32((uint32_t)(esi+0xb8u),0x3e99999au);
  // 0x516285: mov word ptr [esi + 0xc0], bx
  W16((uint32_t)(esi+0xc0u),(ebx&0xffffu));
  // 0x51628c: mov dword ptr [esi + 0xbc], 0xbf800000
  W32((uint32_t)(esi+0xbcu),0xbf800000u);
  // 0x516296: mov dword ptr [esi + 0xc8], 0x3f000000
  W32((uint32_t)(esi+0xc8u),0x3f000000u);
  // 0x5162a0: jmp 0x516308
  goto L_00516308;
L_005162a2:;
  // 0x5162a2: push 0x5160c0
  { uint32_t v=0x5160c0u; esp-=4; W32(esp,v); }
  // 0x5162a7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5162a8: call 0x4a38b0
  esp-=4; W32(esp,0x5162adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5162ad: call 0x60bc10
  esp-=4; W32(esp,0x5162b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5162b2: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5162b8: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1*v; }
  // 0x5162be: fadd dword ptr [0x69001c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69001cu))); y1=y1+v; }
  // 0x5162c4: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x5162ca: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x5162d0: mov dword ptr [esi + 0xa4], 0x41f00000
  W32((uint32_t)(esi+0xa4u),0x41f00000u);
  // 0x5162da: mov dword ptr [esi + 0x74], 0x40c00000
  W32((uint32_t)(esi+0x74u),0x40c00000u);
  // 0x5162e1: mov dword ptr [esi + 0xb8], 0x3d4ccccd
  W32((uint32_t)(esi+0xb8u),0x3d4ccccdu);
  // 0x5162eb: mov word ptr [esi + 0xc0], 1
  W16((uint32_t)(esi+0xc0u),0x1u);
  // 0x5162f4: mov dword ptr [esi + 0xbc], 0x3f000000
  W32((uint32_t)(esi+0xbcu),0x3f000000u);
  // 0x5162fe: mov dword ptr [esi + 0xc8], 0x3f800000
  W32((uint32_t)(esi+0xc8u),0x3f800000u);
L_00516308:;
  // 0x516308: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
L_0051630a:;
  // 0x51630a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51630b: mov dword ptr [esi + 0x9c], 0x42480000
  W32((uint32_t)(esi+0x9cu),0x42480000u);
  // 0x516315: call 0x5d2550
  esp-=4; W32(esp,0x51631au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51631a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51631d: push 0x50cc60
  { uint32_t v=0x50cc60u; esp-=4; W32(esp,v); }
  // 0x516322: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x516323: mov dword ptr [esi + 0x148], ebx
  W32((uint32_t)(esi+0x148u),ebx);
  // 0x516329: mov dword ptr [esi + 0x98], ebx
  W32((uint32_t)(esi+0x98u),ebx);
  // 0x51632f: mov dword ptr [esi + 0xa0], ebx
  W32((uint32_t)(esi+0xa0u),ebx);
  // 0x516335: mov word ptr [esi + 0x8a], bx
  W16((uint32_t)(esi+0x8au),(ebx&0xffffu));
  // 0x51633c: call 0x474180
  esp-=4; W32(esp,0x516341u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516341: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x516342: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x516343: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x51634c: call 0x5d2530
  esp-=4; W32(esp,0x516351u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516351: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x516354: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516355: call 0x472fe0
  esp-=4; W32(esp,0x51635au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51635a: mov word ptr [esi + 0xb0], 5
  W16((uint32_t)(esi+0xb0u),0x5u);
  // 0x516363: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x516366: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516369: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x51636f: mov dword ptr [edi + 0x124], ecx
  W32((uint32_t)(edi+0x124u),ecx);
  // 0x516375: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x516376: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x516377: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x516378: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00516400(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516400: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x516404: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x51640a: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x51640e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x516410: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x516413: jne 0x516434
  if ((fr!=0)) goto L_00516434;
  // 0x516415: fld qword ptr [0x691268]
  y2=(rt_f64(R64((uint32_t)(0x691268u))));
  // 0x51641b: call 0x6635da
  esp-=4; W32(esp,0x516420u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x516420: fcom dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y2, v);  }
  // 0x516426: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x516428: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51642b: jne 0x516452
  if ((fr!=0)) goto L_00516452;
  // 0x51642d: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2-v; }
  // 0x516433: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
L_00516434:;
  // 0x516434: fld qword ptr [0x694888]
  y2=(rt_f64(R64((uint32_t)(0x694888u))));
  // 0x51643a: call 0x6635da
  esp-=4; W32(esp,0x51643fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x51643f: fcom dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y2, v);  }
  // 0x516445: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x516447: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51644a: jp 0x516452
  if (pf) goto L_00516452;
  // 0x51644c: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2+v; }
L_00516452:;
  // 0x516452: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005165a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5165a0: mov edx, dword ptr [ecx + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x7cu)));
  // 0x5165a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5165a4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5165a6: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5165a8: js 0x5165fb
  if ((((fr>>7)&1u))) goto L_005165fb;
  // 0x5165aa: mov ax, word ptr [ecx + 0x14e]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x14eu)))&0xffffu);
  // 0x5165b1: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5165b5: je 0x5165fb
  if ((fa==fb)) goto L_005165fb;
  // 0x5165b7: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5165bb: je 0x5165fb
  if ((fa==fb)) goto L_005165fb;
  // 0x5165bd: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5165c0: fld dword ptr [eax + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x180u))));
  // 0x5165c6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5165cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5165ce: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5165d1: jnp 0x5165f0
  if (!pf) goto L_005165f0;
  // 0x5165d3: fld dword ptr [ecx + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x50u))));
  // 0x5165d6: fcomp dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5165d9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5165db: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5165de: je 0x5165f0
  if ((fr==0)) goto L_005165f0;
  // 0x5165e0: fld dword ptr [ecx + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xd8u))));
  // 0x5165e6: fcomp dword ptr [edi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x30u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5165e9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5165eb: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5165ee: jne 0x5165fb
  if ((fr!=0)) goto L_005165fb;
L_005165f0:;
  // 0x5165f0: mov dword ptr [ecx + 0xd8], esi
  W32((uint32_t)(ecx+0xd8u),esi);
  // 0x5165f6: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005165fb:;
  // 0x5165fb: and edx, 0xffffff7f
  { uint32_t r=edx&0xffffff7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x516601: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x516603: mov dword ptr [ecx + 0x7c], edx
  W32((uint32_t)(ecx+0x7cu),edx);
  // 0x516606: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x516607: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00516610(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516610: mov edx, dword ptr [ecx + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x7cu)));
  // 0x516613: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x516614: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x516616: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x516618: js 0x516658
  if ((((fr>>7)&1u))) goto L_00516658;
  // 0x51661a: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x51661d: fld dword ptr [eax + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x180u))));
  // 0x516623: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x516629: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x51662b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51662e: jnp 0x51664d
  if (!pf) goto L_0051664d;
  // 0x516630: fld dword ptr [ecx + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x50u))));
  // 0x516633: fcomp dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x516636: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x516638: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51663b: je 0x51664d
  if ((fr==0)) goto L_0051664d;
  // 0x51663d: fld dword ptr [ecx + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xd8u))));
  // 0x516643: fcomp dword ptr [edi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x30u))); rt_fcom(c, y1, v); (void)0; }
  // 0x516646: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x516648: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51664b: jne 0x516658
  if ((fr!=0)) goto L_00516658;
L_0051664d:;
  // 0x51664d: mov dword ptr [ecx + 0xd8], esi
  W32((uint32_t)(ecx+0xd8u),esi);
  // 0x516653: mov esi, 1
  esi=(uint32_t)(0x1u);
L_00516658:;
  // 0x516658: and edx, 0xffffff7f
  { uint32_t r=edx&0xffffff7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x51665e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x516660: mov dword ptr [ecx + 0x7c], edx
  W32((uint32_t)(ecx+0x7cu),edx);
  // 0x516663: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x516664: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00516670(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516670: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x516673: fld dword ptr [eax + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x180u))));
  // 0x516679: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x51667b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x516681: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x516683: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x516686: jnp 0x516699
  if (!pf) goto L_00516699;
  // 0x516688: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x51668c: fld dword ptr [ecx + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x50u))));
  // 0x51668f: fcomp dword ptr [eax + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x516692: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x516694: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x516697: jne 0x5166a8
  if ((fr!=0)) goto L_005166a8;
L_00516699:;
  // 0x516699: mov dword ptr [ecx + 0x50], edx
  W32((uint32_t)(ecx+0x50u),edx);
  // 0x51669c: mov dword ptr [ecx + 0xd8], edx
  W32((uint32_t)(ecx+0xd8u),edx);
  // 0x5166a2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5166a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005166a8:;
  // 0x5166a8: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5166aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005166b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5166b0: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x5166b3: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5166b5: je 0x5166dc
  if ((fr==0)) goto L_005166dc;
  // 0x5166b7: and eax, 0xfffffffb
  { uint32_t r=eax&0xfffffffbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5166ba: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x5166bd: cmp word ptr [esi + 0x154], 0xe
  { uint32_t a=R16((uint32_t)(esi+0x154u)), b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5166c5: je 0x5166f4
  if ((fa==fb)) goto L_005166f4;
  // 0x5166c7: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5166c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5166ca: call 0x5d2550
  esp-=4; W32(esp,0x5166cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5166cf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5166d2: mov word ptr [esi + 0xe8], 0
  W16((uint32_t)(esi+0xe8u),0x0u);
  // 0x5166db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005166dc:;
  // 0x5166dc: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5166de: je 0x5166fd
  if ((fr==0)) goto L_005166fd;
  // 0x5166e0: and eax, 0xfffffffd
  { uint32_t r=eax&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5166e3: or eax, 0x10
  { uint32_t r=eax|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5166e6: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x5166e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5166e9: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x5166ec: call 0x5d2550
  esp-=4; W32(esp,0x5166f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5166f1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005166f4:;
  // 0x5166f4: mov word ptr [esi + 0xe8], 0
  W16((uint32_t)(esi+0xe8u),0x0u);
L_005166fd:;
  // 0x5166fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00516700(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516700: mov ecx, dword ptr [esi + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x516703: test cl, 0x20
  { uint32_t r=(ecx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x516706: je 0x51671a
  if ((fr==0)) goto L_0051671a;
  // 0x516708: and ecx, 0xffffffdf
  { uint32_t r=ecx&0xffffffdfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x51670b: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x51670d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51670e: mov dword ptr [esi + 0x7c], ecx
  W32((uint32_t)(esi+0x7cu),ecx);
  // 0x516711: call 0x5d2550
  esp-=4; W32(esp,0x516716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516716: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516719: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0051671a:;
  // 0x51671a: fld dword ptr [esi + 0xc0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc0u))));
  // 0x516720: fcomp dword ptr [edx + 0x13c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x13cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x516726: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x516728: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51672b: jp 0x516735
  if (pf) goto L_00516735;
  // 0x51672d: inc dword ptr [esi + 0xc4]
  { uint32_t r=(R32((uint32_t)(esi+0xc4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xc4u),r); }
  // 0x516733: jmp 0x51673f
  goto L_0051673f;
L_00516735:;
  // 0x516735: mov dword ptr [esi + 0xc4], 0
  W32((uint32_t)(esi+0xc4u),0x0u);
L_0051673f:;
  // 0x51673f: mov eax, dword ptr [esi + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x516745: cmp eax, dword ptr [edx + 0x140]
  { uint32_t a=eax, b=R32((uint32_t)(edx+0x140u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51674b: jb 0x51675e
  if ((fa<fb)) goto L_0051675e;
  // 0x51674d: mov dword ptr [esi + 0xc4], 0
  W32((uint32_t)(esi+0xc4u),0x0u);
  // 0x516757: or ecx, 0x10
  { uint32_t r=ecx|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x51675a: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x51675c: jmp 0x516763
  goto L_00516763;
L_0051675e:;
  // 0x51675e: or ecx, 0x40
  { uint32_t r=ecx|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x516761: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
L_00516763:;
  // 0x516763: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x516764: mov dword ptr [esi + 0x7c], ecx
  W32((uint32_t)(esi+0x7cu),ecx);
  // 0x516767: call 0x5d2550
  esp-=4; W32(esp,0x51676cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51676c: mov dword ptr [esi + 0xc0], 0
  W32((uint32_t)(esi+0xc0u),0x0u);
  // 0x516776: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516779: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00516780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516780: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x516781: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x516785: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x516788: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x51678a: jne 0x5167ac
  if ((fr!=0)) goto L_005167ac;
  // 0x51678c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51678d: call 0x473b20
  esp-=4; W32(esp,0x516792u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516792: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516793: push 0x71d34c
  { uint32_t v=0x71d34cu; esp-=4; W32(esp,v); }
  // 0x516798: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51679a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51679c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51679d: call 0x474260
  esp-=4; W32(esp,0x5167a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5167a2: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x5167a5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5167a8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5167a9: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_005167ac:;
  // 0x5167ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5167ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00516870(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516870: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x516871: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x516873: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x516876: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516879: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x51687c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51687d: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x516881: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x516882: call 0x62bb56
  esp-=4; W32(esp,0x516887u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516887: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x51688a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x51688d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x51688e: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x516892: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516893: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x516894: call 0x62af9c
  esp-=4; W32(esp,0x516899u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516899: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x51689b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x51689c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00516990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516990: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005169a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5169a0: mov dword ptr [esp + 8], 5
  W32((uint32_t)(esp+0x8u),0x5u);
  // 0x5169a8: jmp 0x5d2550
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); return;
}

void F_005169b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5169b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005169c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5169c0: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5169c3: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5169c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5169c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5169c9: call 0x60bf30
  esp-=4; W32(esp,0x5169ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5169ce: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5169d2: mov ecx, dword ptr [esi + 0x124]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x124u)));
  // 0x5169d8: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x5169de: push 0x443b8000
  { uint32_t v=0x443b8000u; esp-=4; W32(esp,v); }
  // 0x5169e3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5169e4: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5169e8: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5169ec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5169ed: call 0x60bba0
  esp-=4; W32(esp,0x5169f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5169f2: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5169f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5169f7: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5169fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5169fc: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x516a00: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x516a01: call 0x60bee0
  esp-=4; W32(esp,0x516a06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516a06: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x516a0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516a0b: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x516a0f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x516a10: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x516a14: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x516a15: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x516a16: call 0x5d25d0
  esp-=4; W32(esp,0x516a1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d25d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516a1b: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x516a1f: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516a22: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x516a24: jne 0x516a6a
  if ((fr!=0)) goto L_00516a6a;
  // 0x516a26: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x516a2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516a2b: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x516a2f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x516a30: call 0x60bf30
  esp-=4; W32(esp,0x516a35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516a35: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x516a39: fadd dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1+v; }
  // 0x516a3f: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x516a43: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x516a44: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x516a48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516a49: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x516a4d: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x516a51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x516a52: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x516a53: call 0x4b1e60
  esp-=4; W32(esp,0x516a58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516a58: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x516a5c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x516a5e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516a61: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x516a63: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x516a66: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516a69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00516a6a:;
  // 0x516a6a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x516a6f: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516a72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00516a80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516a80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00516a90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516a90: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00516b80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516b80: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x516b83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516b84: call 0x4752b0
  esp-=4; W32(esp,0x516b89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516b89: mov ecx, dword ptr [esi + 0xe0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xe0u)));
  // 0x516b8f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516b92: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x516b94: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x516b97: je 0x516bcd
  if ((fr==0)) goto L_00516bcd;
  // 0x516b99: cmp eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x516b9c: jl 0x516c00
  if (((int32_t)fa<(int32_t)fb)) goto L_00516c00;
  // 0x516b9e: cmp eax, 0x1a
  { uint32_t a=eax, b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x516ba1: jge 0x516c00
  if (((int32_t)fa>=(int32_t)fb)) goto L_00516c00;
  // 0x516ba3: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x516ba6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516ba8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516baa: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x516baf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x516bb0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x516bb5: push 0x12a
  { uint32_t v=0x12au; esp-=4; W32(esp,v); }
  // 0x516bba: call 0x46cdf0
  esp-=4; W32(esp,0x516bbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516bbf: mov dword ptr [esi + 0xe0], 0
  W32((uint32_t)(esi+0xe0u),0x0u);
  // 0x516bc9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516bcc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00516bcd:;
  // 0x516bcd: cmp eax, 0x33
  { uint32_t a=eax, b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x516bd0: jl 0x516c00
  if (((int32_t)fa<(int32_t)fb)) goto L_00516c00;
  // 0x516bd2: cmp eax, 0x3c
  { uint32_t a=eax, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x516bd5: jge 0x516c00
  if (((int32_t)fa>=(int32_t)fb)) goto L_00516c00;
  // 0x516bd7: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x516bda: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516bdc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516bde: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x516be3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x516be4: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x516be9: push 0x12a
  { uint32_t v=0x12au; esp-=4; W32(esp,v); }
  // 0x516bee: call 0x46cdf0
  esp-=4; W32(esp,0x516bf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516bf3: mov dword ptr [esi + 0xe0], 1
  W32((uint32_t)(esi+0xe0u),0x1u);
  // 0x516bfd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00516c00:;
  // 0x516c00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00516c10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516c10: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x516c13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516c14: call 0x4752b0
  esp-=4; W32(esp,0x516c19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516c19: mov ecx, dword ptr [esi + 0xe0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xe0u)));
  // 0x516c1f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516c22: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x516c24: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x516c27: je 0x516c5d
  if ((fr==0)) goto L_00516c5d;
  // 0x516c29: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x516c2c: jl 0x516c90
  if (((int32_t)fa<(int32_t)fb)) goto L_00516c90;
  // 0x516c2e: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x516c31: jge 0x516c90
  if (((int32_t)fa>=(int32_t)fb)) goto L_00516c90;
  // 0x516c33: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x516c36: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516c38: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516c3a: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x516c3f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x516c40: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x516c45: push 0x12a
  { uint32_t v=0x12au; esp-=4; W32(esp,v); }
  // 0x516c4a: call 0x46cdf0
  esp-=4; W32(esp,0x516c4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516c4f: mov dword ptr [esi + 0xe0], 0
  W32((uint32_t)(esi+0xe0u),0x0u);
  // 0x516c59: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516c5c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00516c5d:;
  // 0x516c5d: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x516c60: jl 0x516c90
  if (((int32_t)fa<(int32_t)fb)) goto L_00516c90;
  // 0x516c62: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x516c65: jge 0x516c90
  if (((int32_t)fa>=(int32_t)fb)) goto L_00516c90;
  // 0x516c67: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x516c6a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516c6c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516c6e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x516c73: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x516c74: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x516c79: push 0x12a
  { uint32_t v=0x12au; esp-=4; W32(esp,v); }
  // 0x516c7e: call 0x46cdf0
  esp-=4; W32(esp,0x516c83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516c83: mov dword ptr [esi + 0xe0], 1
  W32((uint32_t)(esi+0xe0u),0x1u);
  // 0x516c8d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00516c90:;
  // 0x516c90: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00516ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516ca0: movzx eax, word ptr [esi + 0xc8]
  eax=(uint32_t)(R16((uint32_t)(esi+0xc8u)));
  // 0x516ca7: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x516caa: ja 0x516d7a
  if ((fa>fb)) goto L_00516d7a;
  // 0x516cb0: jmp dword ptr [eax*4 + 0x516d7c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x516d7cu)); switch (t) { case 0x516cb7u: goto L_00516cb7; case 0x516cf3u: goto L_00516cf3; case 0x516d1bu: goto L_00516d1b; case 0x516d53u: goto L_00516d53; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00516cb7:;
  // 0x516cb7: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x516cba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516cbc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516cbe: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x516cc3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516cc4: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x516cc9: push 0x130
  { uint32_t v=0x130u; esp-=4; W32(esp,v); }
  // 0x516cce: call 0x46cdf0
  esp-=4; W32(esp,0x516cd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516cd3: mov word ptr [esi + 0xca], ax
  W16((uint32_t)(esi+0xcau),(eax&0xffffu));
  // 0x516cda: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x516cdd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516ce0: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x516ce3: je 0x516d7a
  if ((fa==fb)) goto L_00516d7a;
  // 0x516ce9: mov word ptr [esi + 0xc8], 1
  W16((uint32_t)(esi+0xc8u),0x1u);
  // 0x516cf2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00516cf3:;
  // 0x516cf3: movzx ecx, word ptr [esi + 0xca]
  ecx=(uint32_t)(R16((uint32_t)(esi+0xcau)));
  // 0x516cfa: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x516cfd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x516cfe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516d00: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516d02: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x516d07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x516d08: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x516d0d: push 0x130
  { uint32_t v=0x130u; esp-=4; W32(esp,v); }
  // 0x516d12: call 0x46cfe0
  esp-=4; W32(esp,0x516d17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516d17: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516d1a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00516d1b:;
  // 0x516d1b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x516d1e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516d20: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516d22: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x516d27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516d28: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x516d2d: push 0x133
  { uint32_t v=0x133u; esp-=4; W32(esp,v); }
  // 0x516d32: call 0x46cdf0
  esp-=4; W32(esp,0x516d37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516d37: mov word ptr [esi + 0xca], ax
  W16((uint32_t)(esi+0xcau),(eax&0xffffu));
  // 0x516d3e: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x516d41: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516d44: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x516d47: je 0x516d7a
  if ((fa==fb)) goto L_00516d7a;
  // 0x516d49: mov word ptr [esi + 0xc8], 3
  W16((uint32_t)(esi+0xc8u),0x3u);
  // 0x516d52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00516d53:;
  // 0x516d53: movzx ecx, word ptr [esi + 0xca]
  ecx=(uint32_t)(R16((uint32_t)(esi+0xcau)));
  // 0x516d5a: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x516d5d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x516d5e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516d60: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x516d62: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x516d67: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x516d68: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x516d6d: push 0x133
  { uint32_t v=0x133u; esp-=4; W32(esp,v); }
  // 0x516d72: call 0x46cfe0
  esp-=4; W32(esp,0x516d77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516d77: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00516d7a:;
  // 0x516d7a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00516d90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516d90: movzx eax, word ptr [esi + 0xc8]
  eax=(uint32_t)(R16((uint32_t)(esi+0xc8u)));
  // 0x516d97: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x516d98: je 0x516dbe
  if (zf) goto L_00516dbe;
  // 0x516d9a: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x516d9d: jne 0x516dd3
  if ((fa!=fb)) goto L_00516dd3;
  // 0x516d9f: movzx eax, word ptr [esi + 0xca]
  eax=(uint32_t)(R16((uint32_t)(esi+0xcau)));
  // 0x516da6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516da7: push 0x133
  { uint32_t v=0x133u; esp-=4; W32(esp,v); }
  // 0x516dac: call 0x46b270
  esp-=4; W32(esp,0x516db1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516db1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516db4: mov word ptr [esi + 0xc8], 4
  W16((uint32_t)(esi+0xc8u),0x4u);
  // 0x516dbd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00516dbe:;
  // 0x516dbe: movzx ecx, word ptr [esi + 0xca]
  ecx=(uint32_t)(R16((uint32_t)(esi+0xcau)));
  // 0x516dc5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x516dc6: push 0x130
  { uint32_t v=0x130u; esp-=4; W32(esp,v); }
  // 0x516dcb: call 0x46b270
  esp-=4; W32(esp,0x516dd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516dd0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00516dd3:;
  // 0x516dd3: mov word ptr [esi + 0xc8], 4
  W16((uint32_t)(esi+0xc8u),0x4u);
  // 0x516ddc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00516de0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516de0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x516de4: movzx eax, word ptr [ecx + 0xc8]
  eax=(uint32_t)(R16((uint32_t)(ecx+0xc8u)));
  // 0x516deb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x516dec: je 0x516dfd
  if (zf) goto L_00516dfd;
  // 0x516dee: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x516df1: jne 0x516e06
  if ((fa!=fb)) goto L_00516e06;
  // 0x516df3: mov word ptr [ecx + 0xc8], 2
  W16((uint32_t)(ecx+0xc8u),0x2u);
  // 0x516dfc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00516dfd:;
  // 0x516dfd: mov word ptr [ecx + 0xc8], 0
  W16((uint32_t)(ecx+0xc8u),0x0u);
L_00516e06:;
  // 0x516e06: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00516e10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516e10: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x516e14: movzx eax, word ptr [ecx + 0xc8]
  eax=(uint32_t)(R16((uint32_t)(ecx+0xc8u)));
  // 0x516e1b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x516e1c: je 0x516e39
  if (zf) goto L_00516e39;
  // 0x516e1e: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x516e21: jne 0x516e4e
  if ((fa!=fb)) goto L_00516e4e;
  // 0x516e23: movzx eax, word ptr [ecx + 0xca]
  eax=(uint32_t)(R16((uint32_t)(ecx+0xcau)));
  // 0x516e2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516e2b: push 0x133
  { uint32_t v=0x133u; esp-=4; W32(esp,v); }
  // 0x516e30: call 0x46b270
  esp-=4; W32(esp,0x516e35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516e35: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516e38: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00516e39:;
  // 0x516e39: movzx ecx, word ptr [ecx + 0xca]
  ecx=(uint32_t)(R16((uint32_t)(ecx+0xcau)));
  // 0x516e40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x516e41: push 0x130
  { uint32_t v=0x130u; esp-=4; W32(esp,v); }
  // 0x516e46: call 0x46b270
  esp-=4; W32(esp,0x516e4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x516e4b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00516e4e:;
  // 0x516e4e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00516e50(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516e50: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x516e52: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x516e54: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x516e57: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2-v; }
  // 0x516e5a: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x516e5d: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3-v; }
  // 0x516e60: fld st(2)
  { double v=y1; y4=(v); }
  // 0x516e62: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x516e64: fld st(0)
  { double v=y3; y4=(v); }
  // 0x516e66: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x516e68: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x516e6a: fld st(1)
  { double v=y2; y4=(v); }
  // 0x516e6c: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x516e6e: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x516e70: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x516e72: fsqrt 
  y3=sqrt(y3);
  // 0x516e74: fstp st(2)
  y1=y3; (void)0;
  // 0x516e76: fstp st(0)
  y2=y2; (void)0;
  // 0x516e78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00516f50(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x516f50: sub esp, 0xb4
  { uint32_t a=esp, b=0xb4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516f56: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x516f57: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x516f58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x516f59: mov esi, dword ptr [esp + 0xcc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x516f60: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x516f61: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x516f64: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516f65: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x516f69: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x516f6a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x516f6c: call 0x678070
  esp-=4; W32(esp,0x516f71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516f71: mov eax, dword ptr [esp + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x516f78: mov esi, dword ptr [esi + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x516f7b: add eax, -0x6f
  { uint32_t a=eax, b=0xffffff91u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x516f7e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516f81: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x516f84: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x516f86: ja 0x516fc5
  if ((fa>fb)) goto L_00516fc5;
  // 0x516f88: jmp dword ptr [eax*4 + 0x5170f8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5170f8u)); switch (t) { case 0x516f8fu: goto L_00516f8f; case 0x516fa0u: goto L_00516fa0; case 0x516fb1u: goto L_00516fb1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00516f8f:;
  // 0x516f8f: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x516f94: mov dword ptr [0xbbb8b4], 0x3f800000
  W32((uint32_t)(0xbbb8b4u),0x3f800000u);
  // 0x516f9e: jmp 0x516fc9
  goto L_00516fc9;
L_00516fa0:;
  // 0x516fa0: mov eax, 0x17
  eax=(uint32_t)(0x17u);
  // 0x516fa5: mov dword ptr [0xbbb8b4], 0x3f800000
  W32((uint32_t)(0xbbb8b4u),0x3f800000u);
  // 0x516faf: jmp 0x516fc9
  goto L_00516fc9;
L_00516fb1:;
  // 0x516fb1: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x516fb6: mov dword ptr [esp + 0x20], 0x17
  W32((uint32_t)(esp+0x20u),0x17u);
  // 0x516fbe: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x516fc3: jmp 0x516fc9
  goto L_00516fc9;
L_00516fc5:;
  // 0x516fc5: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_00516fc9:;
  // 0x516fc9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x516fcb: jle 0x516fd6
  if (((fr==0||((fr>>31)&1u)))) goto L_00516fd6;
  // 0x516fcd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00516fd0:;
  // 0x516fd0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x516fd1: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x516fd4: jne 0x516fd0
  if (!zf) goto L_00516fd0;
L_00516fd6:;
  // 0x516fd6: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x516fd9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x516fda: lea eax, [esp + 0x88]
  eax=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x516fe1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x516fe2: call 0x678070
  esp-=4; W32(esp,0x516fe7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516fe7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x516fea: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x516fee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x516fef: lea edi, [esi + 0x38]
  edi=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x516ff2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x516ff3: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x516ff7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x516ff8: call 0x62ade0
  esp-=4; W32(esp,0x516ffdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x516ffd: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x516fff: je 0x517026
  if ((fr==0)) goto L_00517026;
  // 0x517001: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x517005: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517007: jle 0x517016
  if (((fr==0||((fr>>31)&1u)))) goto L_00517016;
  // 0x517009: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00517010:;
  // 0x517010: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x517011: mov ebp, dword ptr [ebp + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x517014: jne 0x517010
  if (!zf) goto L_00517010;
L_00517016:;
  // 0x517016: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x51701a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51701b: add ebp, 0x38
  { uint32_t a=ebp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x51701e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x51701f: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x517023: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x517024: jmp 0x517089
  goto L_00517089;
L_00517026:;
  // 0x517026: lea edx, [esp + 0x84]
  edx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x51702d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x51702e: push 0xbbb8b4
  { uint32_t v=0xbbb8b4u; esp-=4; W32(esp,v); }
  // 0x517033: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x517037: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x517038: call 0x62ade0
  esp-=4; W32(esp,0x51703du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51703d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x517041: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x517043: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x517047: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x517048: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x51704c: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x517050: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y2=y2+v; }
  // 0x517053: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x517057: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x51705b: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x51705f: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y2=y2+v; }
  // 0x517062: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x517066: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x51706a: fld dword ptr [esi + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x44u))));
  // 0x51706d: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x517071: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x517073: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x517077: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x51707b: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x51707f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x517080: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x517084: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x517088: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_00517089:;
  // 0x517089: call 0x62ade0
  esp-=4; W32(esp,0x51708eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51708e: mov ecx, dword ptr [esp + 0xc8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x517095: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x517099: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51709a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x51709b: call 0x60bf30
  esp-=4; W32(esp,0x5170a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5170a0: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5170a4: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x5170a8: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5170af: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5170b2: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5170b6: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5170ba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5170bb: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5170bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5170c0: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5170c4: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5170c8: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5170cc: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x5170d0: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5170d4: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5170d8: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x5170dc: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5170e0: call 0x62a5f0
  esp-=4; W32(esp,0x5170e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5170e5: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5170e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5170ea: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5170ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5170ee: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5170ef: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5170f0: add esp, 0xb4
  { uint32_t a=esp, b=0xb4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5170f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00517110(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x517110: mov ax, word ptr [esi + 0x156]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x156u)))&0xffffu);
  // 0x517117: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51711b: jne 0x517146
  if ((fa!=fb)) goto L_00517146;
  // 0x51711d: call 0x60d8e0
  esp-=4; W32(esp,0x517122u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x517122: fadd dword ptr [esi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x60u))); y1=y1+v; }
  // 0x517125: fst dword ptr [esi + 0x60]
  W32((uint32_t)(esi+0x60u), rt_u32f((float)y1));
  // 0x517128: fcomp dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x51712e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517130: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517133: jne 0x517170
  if ((fr!=0)) goto L_00517170;
  // 0x517135: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x51713e: mov dword ptr [esi + 0x60], 0
  W32((uint32_t)(esi+0x60u),0x0u);
  // 0x517145: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00517146:;
  // 0x517146: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51714a: jne 0x517170
  if ((fa!=fb)) goto L_00517170;
  // 0x51714c: call 0x60d8e0
  esp-=4; W32(esp,0x517151u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x517151: fadd dword ptr [esi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x60u))); y1=y1+v; }
  // 0x517154: fst dword ptr [esi + 0x60]
  W32((uint32_t)(esi+0x60u), rt_u32f((float)y1));
  // 0x517157: fcomp dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x51715d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x51715f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517162: jne 0x517170
  if ((fr!=0)) goto L_00517170;
  // 0x517164: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x517166: mov word ptr [esi + 0x156], ax
  W16((uint32_t)(esi+0x156u),(eax&0xffffu));
  // 0x51716d: mov dword ptr [esi + 0x60], eax
  W32((uint32_t)(esi+0x60u),eax);
L_00517170:;
  // 0x517170: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00517180(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x517180: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517183: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x517184: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517185: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517186: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x517188: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x51718b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51718c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x51718e: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x517194: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517195: lea ebx, [ebp + 0x134]
  ebx=(uint32_t)((uint32_t)(ebp+0x134u));
  // 0x51719b: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x51719f: call 0x4b6810
  esp-=4; W32(esp,0x5171a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5171a4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5171a6: mov cx, word ptr [ebx + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x5171aa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5171ab: call 0x46e4f0
  esp-=4; W32(esp,0x5171b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5171b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5171b3: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5171b6: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5171ba: ja 0x5172a5
  if ((fa>fb)) goto L_005172a5;
  // 0x5171c0: movzx edx, byte ptr [eax + 0x518494]
  edx=(uint32_t)(R8((uint32_t)(eax+0x518494u)));
  // 0x5171c7: jmp dword ptr [edx*4 + 0x518488]
  { uint32_t t=R32((uint32_t)(edx*4u+0x518488u)); switch (t) { case 0x5171ceu: goto L_005171ce; case 0x51727du: goto L_0051727d; case 0x5172a5u: goto L_005172a5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005171ce:;
  // 0x5171ce: mov dword ptr [esi + 0xac], 0
  W32((uint32_t)(esi+0xacu),0x0u);
L_005171d8:;
  // 0x5171d8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_005171da:;
  // 0x5171da: mov ecx, dword ptr [esi + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x5171dd: test ch, 1
  { uint32_t r=((ecx>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5171e0: je 0x51722d
  if ((fr==0)) goto L_0051722d;
  // 0x5171e2: fld dword ptr [esi + 0xb0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xb0u))));
  // 0x5171e8: fcomp dword ptr [edi + 0x144]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x144u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5171ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5171f0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5171f3: jne 0x51721c
  if ((fr!=0)) goto L_0051721c;
  // 0x5171f5: and ecx, 0xfffffeff
  { uint32_t r=ecx&0xfffffeffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5171fb: mov dword ptr [esi + 0x7c], ecx
  W32((uint32_t)(esi+0x7cu),ecx);
  // 0x5171fe: mov dword ptr [esi + 0xb0], edx
  W32((uint32_t)(esi+0xb0u),edx);
  // 0x517204: mov dword ptr [esi + 0xd0], edx
  W32((uint32_t)(esi+0xd0u),edx);
  // 0x51720a: mov dword ptr [esi + 0xcc], edx
  W32((uint32_t)(esi+0xccu),edx);
  // 0x517210: mov dword ptr [esi + 0xbc], edx
  W32((uint32_t)(esi+0xbcu),edx);
  // 0x517216: mov dword ptr [esi + 0xb8], edx
  W32((uint32_t)(esi+0xb8u),edx);
L_0051721c:;
  // 0x51721c: call 0x60d8e0
  esp-=4; W32(esp,0x517221u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x517221: fadd dword ptr [esi + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xb0u))); y1=y1+v; }
  // 0x517227: fstp dword ptr [esi + 0xb0]
  W32((uint32_t)(esi+0xb0u), rt_u32f((float)y1)); (void)0;
L_0051722d:;
  // 0x51722d: call 0x60d8e0
  esp-=4; W32(esp,0x517232u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x517232: fadd dword ptr [esi + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xc0u))); y1=y1+v; }
  // 0x517238: fstp dword ptr [esi + 0xc0]
  W32((uint32_t)(esi+0xc0u), rt_u32f((float)y1)); (void)0;
  // 0x51723e: call 0x60d8e0
  esp-=4; W32(esp,0x517243u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x517243: fadd dword ptr [esi + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xd4u))); y1=y1+v; }
  // 0x517249: mov eax, dword ptr [esi + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xd0u)));
  // 0x51724f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517251: fstp dword ptr [esi + 0xd4]
  W32((uint32_t)(esi+0xd4u), rt_u32f((float)y1)); (void)0;
  // 0x517257: je 0x517346
  if ((fr==0)) goto L_00517346;
  // 0x51725d: mov eax, dword ptr [esi + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xccu)));
  // 0x517263: mov edx, dword ptr [edi + 0x120]
  edx=(uint32_t)(R32((uint32_t)(edi+0x120u)));
  // 0x517269: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x51726b: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51726d: jbe 0x5172e5
  if ((fa<=fb)) goto L_005172e5;
  // 0x51726f: mov dword ptr [esi + 0xd0], ecx
  W32((uint32_t)(esi+0xd0u),ecx);
  // 0x517275: mov dword ptr [esi + 0xcc], ecx
  W32((uint32_t)(esi+0xccu),ecx);
  // 0x51727b: jmp 0x5172ec
  goto L_005172ec;
L_0051727d:;
  // 0x51727d: mov edx, dword ptr [esi + 0xb4]
  edx=(uint32_t)(R32((uint32_t)(esi+0xb4u)));
  // 0x517283: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x517285: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x517287: mov dword ptr [esi + 0xcc], ecx
  W32((uint32_t)(esi+0xccu),ecx);
  // 0x51728d: jne 0x51729a
  if ((fa!=fb)) goto L_0051729a;
  // 0x51728f: inc dword ptr [esi + 0xd0]
  { uint32_t r=(R32((uint32_t)(esi+0xd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xd0u),r); }
  // 0x517295: jmp 0x5171d8
  goto L_005171d8;
L_0051729a:;
  // 0x51729a: mov dword ptr [esi + 0xd0], ecx
  W32((uint32_t)(esi+0xd0u),ecx);
  // 0x5172a0: jmp 0x5171d8
  goto L_005171d8;
L_005172a5:;
  // 0x5172a5: call 0x4960d0
  esp-=4; W32(esp,0x5172aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004960d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5172aa: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5172ad: je 0x5171d8
  if ((fa==fb)) goto L_005171d8;
  // 0x5172b3: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x5172b9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5172bb: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5172bd: jne 0x5171da
  if ((fa!=fb)) goto L_005171da;
  // 0x5172c3: mov eax, dword ptr [esi + 0xbc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xbcu)));
  // 0x5172c9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5172ca: mov dword ptr [esi + 0xb8], edx
  W32((uint32_t)(esi+0xb8u),edx);
  // 0x5172d0: mov dword ptr [esi + 0xbc], eax
  W32((uint32_t)(esi+0xbcu),eax);
  // 0x5172d6: mov dword ptr [esi + 0xac], 1
  W32((uint32_t)(esi+0xacu),0x1u);
  // 0x5172e0: jmp 0x5171da
  goto L_005171da;
L_005172e5:;
  // 0x5172e5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5172e6: mov dword ptr [esi + 0xcc], eax
  W32((uint32_t)(esi+0xccu),eax);
L_005172ec:;
  // 0x5172ec: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5172f0: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5172f2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5172f3: je 0x51730f
  if (zf) goto L_0051730f;
  // 0x5172f5: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5172f8: je 0x517307
  if ((fa==fb)) goto L_00517307;
  // 0x5172fa: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5172fd: jne 0x517317
  if ((fa!=fb)) goto L_00517317;
  // 0x5172ff: mov ecx, dword ptr [edi + 0x12c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x12cu)));
  // 0x517305: jmp 0x51731b
  goto L_0051731b;
L_00517307:;
  // 0x517307: mov ecx, dword ptr [edi + 0x128]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x128u)));
  // 0x51730d: jmp 0x51731b
  goto L_0051731b;
L_0051730f:;
  // 0x51730f: mov ecx, dword ptr [edi + 0x124]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x124u)));
  // 0x517315: jmp 0x51731b
  goto L_0051731b;
L_00517317:;
  // 0x517317: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517319: je 0x517346
  if ((fr==0)) goto L_00517346;
L_0051731b:;
  // 0x51731b: cmp dword ptr [esi + 0xd0], ecx
  { uint32_t a=R32((uint32_t)(esi+0xd0u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x517321: jb 0x517346
  if ((fa<fb)) goto L_00517346;
  // 0x517323: movzx eax, word ptr [esi + 0x14e]
  eax=(uint32_t)(R16((uint32_t)(esi+0x14eu)));
  // 0x51732a: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x51732d: je 0x517338
  if ((fa==fb)) goto L_00517338;
  // 0x51732f: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x517332: je 0x517338
  if ((fa==fb)) goto L_00517338;
  // 0x517334: or dword ptr [esi + 0x7c], 2
  { uint32_t r=R32((uint32_t)(esi+0x7cu))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x7cu),r); }
L_00517338:;
  // 0x517338: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x51733a: mov dword ptr [esi + 0xd0], eax
  W32((uint32_t)(esi+0xd0u),eax);
  // 0x517340: mov dword ptr [esi + 0xcc], eax
  W32((uint32_t)(esi+0xccu),eax);
L_00517346:;
  // 0x517346: mov eax, dword ptr [esi + 0xbc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xbcu)));
  // 0x51734c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x51734e: je 0x5173d4
  if ((fr==0)) goto L_005173d4;
  // 0x517354: fld dword ptr [esi + 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xb8u))));
  // 0x51735a: fcomp dword ptr [edi + 0x134]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x134u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517360: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517362: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517365: jne 0x517377
  if ((fr!=0)) goto L_00517377;
  // 0x517367: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x517369: mov dword ptr [esi + 0xbc], ecx
  W32((uint32_t)(esi+0xbcu),ecx);
  // 0x51736f: mov dword ptr [esi + 0xb8], ecx
  W32((uint32_t)(esi+0xb8u),ecx);
  // 0x517375: jmp 0x51738a
  goto L_0051738a;
L_00517377:;
  // 0x517377: call 0x60d8e0
  esp-=4; W32(esp,0x51737cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x51737c: fadd dword ptr [esi + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xb8u))); y1=y1+v; }
  // 0x517382: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x517384: fstp dword ptr [esi + 0xb8]
  W32((uint32_t)(esi+0xb8u), rt_u32f((float)y1)); (void)0;
L_0051738a:;
  // 0x51738a: mov eax, dword ptr [esi + 0xbc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xbcu)));
  // 0x517390: cmp eax, dword ptr [edi + 0x138]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x138u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x517396: jl 0x5173d4
  if (((int32_t)fa<(int32_t)fb)) goto L_005173d4;
  // 0x517398: movzx eax, word ptr [esi + 0x14e]
  eax=(uint32_t)(R16((uint32_t)(esi+0x14eu)));
  // 0x51739f: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5173a2: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5173a5: ja 0x5173bf
  if ((fa>fb)) goto L_005173bf;
  // 0x5173a7: movzx edx, byte ptr [eax + 0x5184a8]
  edx=(uint32_t)(R8((uint32_t)(eax+0x5184a8u)));
  // 0x5173ae: jmp dword ptr [edx*4 + 0x5184a0]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5184a0u)); switch (t) { case 0x5173b5u: goto L_005173b5; case 0x5173c8u: goto L_005173c8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005173b5:;
  // 0x5173b5: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x5173b8: or eax, 0x100
  { uint32_t r=eax|0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5173bd: jmp 0x5173c5
  goto L_005173c5;
L_005173bf:;
  // 0x5173bf: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x5173c2: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005173c5:;
  // 0x5173c5: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_005173c8:;
  // 0x5173c8: mov dword ptr [esi + 0xbc], ecx
  W32((uint32_t)(esi+0xbcu),ecx);
  // 0x5173ce: mov dword ptr [esi + 0xb8], ecx
  W32((uint32_t)(esi+0xb8u),ecx);
L_005173d4:;
  // 0x5173d4: movzx eax, word ptr [esi + 0x14e]
  eax=(uint32_t)(R16((uint32_t)(esi+0x14eu)));
  // 0x5173db: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5173de: ja 0x518456
  if ((fa>fb)) goto L_00518456;
  // 0x5173e4: jmp dword ptr [eax*4 + 0x5184b4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5184b4u)); switch (t) { case 0x5173ebu: goto L_005173eb; case 0x51740du: goto L_0051740d; case 0x517af8u: goto L_00517af8; case 0x517b1au: goto L_00517b1a; case 0x517e36u: goto L_00517e36; case 0x518085u: goto L_00518085; case 0x51812cu: goto L_0051812c; case 0x51837bu: goto L_0051837b; case 0x51843au: goto L_0051843a; case 0x51844du: goto L_0051844d; case 0x518456u: goto L_00518456; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005173eb:;
  // 0x5173eb: call 0x60d8e0
  esp-=4; W32(esp,0x5173f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5173f0: fcom dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); rt_fcom(c, y1, v);  }
  // 0x5173f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5173f5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5173f8: jp 0x517404
  if (pf) goto L_00517404;
  // 0x5173fa: fld dword ptr [esi + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x5173fd: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5173ff: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x517402: jmp 0x51740b
  goto L_0051740b;
L_00517404:;
  // 0x517404: mov dword ptr [esi + 0x50], 0
  W32((uint32_t)(esi+0x50u),0x0u);
L_0051740b:;
  // 0x51740b: fstp st(0)
  y1=y1; (void)0;
L_0051740d:;
  // 0x51740d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x517411: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x517412: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x517415: ja 0x518456
  if ((fa>fb)) goto L_00518456;
  // 0x51741b: jmp dword ptr [eax*4 + 0x5184f4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5184f4u)); switch (t) { case 0x517422u: goto L_00517422; case 0x517534u: goto L_00517534; case 0x51760au: goto L_0051760a; case 0x517741u: goto L_00517741; case 0x5177dbu: goto L_005177db; case 0x51785eu: goto L_0051785e; case 0x51792au: goto L_0051792a; case 0x5179e7u: goto L_005179e7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00517422:;
  // 0x517422: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517423: call 0x4a3250
  esp-=4; W32(esp,0x517428u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517428: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x51742b: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x51742e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517431: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x517433: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x517436: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x517439: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x51743c: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x51743f: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x517445: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517448: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x51744e: call 0x5165a0
  esp-=4; W32(esp,0x517453u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005165a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517453: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517455: je 0x517497
  if ((fr==0)) goto L_00517497;
  // 0x517457: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x51745a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51745b: call 0x60bae0
  esp-=4; W32(esp,0x517460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x517460: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x517463: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x517466: call 0x60baa0
  esp-=4; W32(esp,0x51746bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x51746b: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x51746d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517470: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517476: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517478: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51747b: jp 0x51748a
  if (pf) goto L_0051748a;
  // 0x51747d: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x51747f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517480: call 0x5d2550
  esp-=4; W32(esp,0x517485u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517485: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517488: jmp 0x5174a0
  goto L_005174a0;
L_0051748a:;
  // 0x51748a: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x51748c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51748d: call 0x5d2550
  esp-=4; W32(esp,0x517492u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517492: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517495: jmp 0x5174a0
  goto L_005174a0;
L_00517497:;
  // 0x517497: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517498: call 0x5166b0
  esp-=4; W32(esp,0x51749du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005166b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51749d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005174a0:;
  // 0x5174a0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5174a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5174a3: call 0x5d2530
  esp-=4; W32(esp,0x5174a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5174a8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5174aa: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x5174b3: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x5174b6: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x5174bc: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5174c2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5174c5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5174c7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5174ca: jne 0x5174f1
  if ((fr!=0)) goto L_005174f1;
  // 0x5174cc: call 0x516d90
  esp-=4; W32(esp,0x5174d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5174d1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5174d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5174d3: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5174d8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5174d9: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5174de: push 0x12b
  { uint32_t v=0x12bu; esp-=4; W32(esp,v); }
  // 0x5174e3: call 0x46cdf0
  esp-=4; W32(esp,0x5174e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5174e8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5174eb: mov dword ptr [esi + 0xd4], edi
  W32((uint32_t)(esi+0xd4u),edi);
L_005174f1:;
  // 0x5174f1: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5174f4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5174f5: mov word ptr [esi + 0xe8], di
  W16((uint32_t)(esi+0xe8u),(edi&0xffffu));
  // 0x5174fc: mov word ptr [esi + 0xea], di
  W16((uint32_t)(esi+0xeau),(edi&0xffffu));
  // 0x517503: call 0x472fe0
  esp-=4; W32(esp,0x517508u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517508: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51750b: cmp word ptr [ebx + 0x20], 0x25
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x517510: jne 0x517520
  if ((fa!=fb)) goto L_00517520;
  // 0x517512: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517513: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517516: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x517517: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x517518: call 0x5b5820
  esp-=4; W32(esp,0x51751du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51751d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00517520:;
  // 0x517520: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517521: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517522: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517525: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x517526: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x517527: call 0x4ed1b0
  esp-=4; W32(esp,0x51752cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51752c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51752f: jmp 0x518456
  goto L_00518456;
L_00517534:;
  // 0x517534: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517535: call 0x4a3250
  esp-=4; W32(esp,0x51753au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51753a: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x51753d: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x517540: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517543: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x517545: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x517548: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x51754b: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x51754e: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x517551: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x517557: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x51755a: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x517560: call 0x5165a0
  esp-=4; W32(esp,0x517565u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005165a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517565: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517567: je 0x5175a9
  if ((fr==0)) goto L_005175a9;
  // 0x517569: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x51756c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x51756d: call 0x60bae0
  esp-=4; W32(esp,0x517572u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x517572: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x517575: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x517578: call 0x60baa0
  esp-=4; W32(esp,0x51757du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x51757d: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x51757f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517582: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517588: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x51758a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51758d: jp 0x51759c
  if (pf) goto L_0051759c;
  // 0x51758f: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x517591: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517592: call 0x5d2550
  esp-=4; W32(esp,0x517597u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517597: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51759a: jmp 0x5175b2
  goto L_005175b2;
L_0051759c:;
  // 0x51759c: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x51759e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51759f: call 0x5d2550
  esp-=4; W32(esp,0x5175a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5175a4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5175a7: jmp 0x5175b2
  goto L_005175b2;
L_005175a9:;
  // 0x5175a9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5175aa: call 0x5166b0
  esp-=4; W32(esp,0x5175afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005166b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5175af: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005175b2:;
  // 0x5175b2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5175b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5175b5: call 0x5d2530
  esp-=4; W32(esp,0x5175bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5175ba: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5175be: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5175c0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5175c3: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5175c5: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x5175ce: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x5175d1: jne 0x517c86
  if ((fa!=fb)) goto L_00517c86;
L_005175d7:;
  // 0x5175d7: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x5175dd: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5175e3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5175e5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5175e8: jne 0x517c86
  if ((fr!=0)) goto L_00517c86;
  // 0x5175ee: call 0x516d90
  esp-=4; W32(esp,0x5175f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5175f3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5175f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5175f5: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5175fa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5175fb: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x517600: push 0x12b
  { uint32_t v=0x12bu; esp-=4; W32(esp,v); }
  // 0x517605: jmp 0x517c78
  goto L_00517c78;
L_0051760a:;
  // 0x51760a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51760b: call 0x4a3250
  esp-=4; W32(esp,0x517610u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517610: fld dword ptr [ebx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x28u))));
  // 0x517613: fmul dword ptr [0x694c30]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c30u))); y1=y1*v; }
  // 0x517619: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51761c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x51761e: fsubr dword ptr [ebx + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4cu))); y1=v-y1; }
  // 0x517621: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x517624: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x517627: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x51762a: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x51762d: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x517633: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517636: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x51763c: call 0x516610
  esp-=4; W32(esp,0x517641u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517641: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517643: je 0x5176bf
  if ((fr==0)) goto L_005176bf;
  // 0x517645: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517648: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x517649: call 0x60bae0
  esp-=4; W32(esp,0x51764eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x51764e: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x517651: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x517654: call 0x60baa0
  esp-=4; W32(esp,0x517659u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x517659: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x51765b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51765e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517664: fld dword ptr [ebp + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x180u))));
  // 0x51766a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x51766c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517672: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517675: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517677: jp 0x517693
  if (pf) goto L_00517693;
  // 0x517679: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51767c: jnp 0x51768f
  if (!pf) goto L_0051768f;
  // 0x51767e: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x517681: fcomp dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517684: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517686: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517689: je 0x51768f
  if ((fr==0)) goto L_0051768f;
  // 0x51768b: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x51768d: jmp 0x5176ab
  goto L_005176ab;
L_0051768f:;
  // 0x51768f: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x517691: jmp 0x5176ab
  goto L_005176ab;
L_00517693:;
  // 0x517693: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517696: jnp 0x5176a9
  if (!pf) goto L_005176a9;
  // 0x517698: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x51769b: fcomp dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x51769e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5176a0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5176a3: je 0x5176a9
  if ((fr==0)) goto L_005176a9;
  // 0x5176a5: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x5176a7: jmp 0x5176ab
  goto L_005176ab;
L_005176a9:;
  // 0x5176a9: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
L_005176ab:;
  // 0x5176ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5176ac: call 0x5d2550
  esp-=4; W32(esp,0x5176b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5176b1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5176b4: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5176b6: mov word ptr [esi + 0xe8], di
  W16((uint32_t)(esi+0xe8u),(edi&0xffffu));
  // 0x5176bd: jmp 0x5176ca
  goto L_005176ca;
L_005176bf:;
  // 0x5176bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5176c0: call 0x5166b0
  esp-=4; W32(esp,0x5176c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005166b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5176c5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5176c8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005176ca:;
  // 0x5176ca: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x5176d0: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5176d6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5176d8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5176db: jne 0x517702
  if ((fr!=0)) goto L_00517702;
  // 0x5176dd: call 0x516d90
  esp-=4; W32(esp,0x5176e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5176e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5176e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5176e4: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5176e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5176ea: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5176ef: push 0x12b
  { uint32_t v=0x12bu; esp-=4; W32(esp,v); }
  // 0x5176f4: call 0x46cdf0
  esp-=4; W32(esp,0x5176f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5176f9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5176fc: mov dword ptr [esi + 0xd4], edi
  W32((uint32_t)(esi+0xd4u),edi);
L_00517702:;
  // 0x517702: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x517704: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517705: call 0x5d2530
  esp-=4; W32(esp,0x51770au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51770a: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x517713: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x517716: mov word ptr [esi + 0xe8], di
  W16((uint32_t)(esi+0xe8u),(edi&0xffffu));
L_0051771d:;
  // 0x51771d: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x517720: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x517721: mov word ptr [esi + 0xea], di
  W16((uint32_t)(esi+0xeau),(edi&0xffffu));
  // 0x517728: call 0x472fe0
  esp-=4; W32(esp,0x51772du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51772d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51772e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x51772f: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517732: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x517733: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x517734: call 0x4ed1b0
  esp-=4; W32(esp,0x517739u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517739: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51773c: jmp 0x518456
  goto L_00518456;
L_00517741:;
  // 0x517741: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517742: call 0x4a3250
  esp-=4; W32(esp,0x517747u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517747: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x51774a: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x51774d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517750: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x517752: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x517755: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x517758: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x51775b: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x51775e: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x517764: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517767: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x51776d: call 0x5165a0
  esp-=4; W32(esp,0x517772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005165a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517772: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517774: je 0x5177b4
  if ((fr==0)) goto L_005177b4;
  // 0x517776: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517779: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x51777a: call 0x60bae0
  esp-=4; W32(esp,0x51777fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x51777f: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x517782: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x517785: call 0x60baa0
  esp-=4; W32(esp,0x51778au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x51778a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517790: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517793: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517795: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517798: jne 0x5177a7
  if ((fr!=0)) goto L_005177a7;
  // 0x51779a: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x51779c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51779d: call 0x5d2550
  esp-=4; W32(esp,0x5177a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5177a2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5177a5: jmp 0x5177bd
  goto L_005177bd;
L_005177a7:;
  // 0x5177a7: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x5177a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5177aa: call 0x5d2550
  esp-=4; W32(esp,0x5177afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5177af: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5177b2: jmp 0x5177bd
  goto L_005177bd;
L_005177b4:;
  // 0x5177b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5177b5: call 0x5166b0
  esp-=4; W32(esp,0x5177bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005166b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5177ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005177bd:;
  // 0x5177bd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5177bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5177c0: call 0x5d2530
  esp-=4; W32(esp,0x5177c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5177c5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5177c8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5177ca: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x5177d3: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x5177d6: jmp 0x5175d7
  goto L_005175d7;
L_005177db:;
  // 0x5177db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5177dc: call 0x4a3250
  esp-=4; W32(esp,0x5177e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5177e1: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5177e4: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5177e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5177ea: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5177ec: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5177ef: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x5177f2: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x5177f5: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5177f8: fld dword ptr [ebx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2cu))));
  // 0x5177fb: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x517801: fadd dword ptr [esi + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xd8u))); y1=y1+v; }
  // 0x517807: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x51780d: call 0x5165a0
  esp-=4; W32(esp,0x517812u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005165a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517812: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517814: je 0x5175a9
  if ((fr==0)) goto L_005175a9;
  // 0x51781a: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x51781d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x51781e: call 0x60bae0
  esp-=4; W32(esp,0x517823u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x517823: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x517826: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x517829: call 0x60baa0
  esp-=4; W32(esp,0x51782eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x51782e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517834: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517837: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517839: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51783c: jne 0x51784e
  if ((fr!=0)) goto L_0051784e;
  // 0x51783e: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x517840: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517841: call 0x5d2550
  esp-=4; W32(esp,0x517846u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517846: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517849: jmp 0x5175b2
  goto L_005175b2;
L_0051784e:;
  // 0x51784e: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x517850: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517851: call 0x5d2550
  esp-=4; W32(esp,0x517856u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517856: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517859: jmp 0x5175b2
  goto L_005175b2;
L_0051785e:;
  // 0x51785e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51785f: call 0x4a3250
  esp-=4; W32(esp,0x517864u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517864: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x517867: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x51786a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51786d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x51786f: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x517872: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x517875: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517878: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x51787b: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x517881: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517884: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x51788a: call 0x5165a0
  esp-=4; W32(esp,0x51788fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005165a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51788f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517891: je 0x5178a0
  if ((fr==0)) goto L_005178a0;
  // 0x517893: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x517895: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517896: call 0x5d2550
  esp-=4; W32(esp,0x51789bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51789b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51789e: jmp 0x5178a9
  goto L_005178a9;
L_005178a0:;
  // 0x5178a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5178a1: call 0x5166b0
  esp-=4; W32(esp,0x5178a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005166b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5178a6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005178a9:;
  // 0x5178a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5178ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5178ac: call 0x5d2530
  esp-=4; W32(esp,0x5178b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5178b1: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5178b3: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x5178bc: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x5178bf: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x5178c5: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5178cb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5178ce: cmp word ptr [ebx + 0x20], 0x24
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5178d3: mov word ptr [esi + 0xe8], di
  W16((uint32_t)(esi+0xe8u),(edi&0xffffu));
  // 0x5178da: mov word ptr [esi + 0xea], di
  W16((uint32_t)(esi+0xeau),(edi&0xffffu));
  // 0x5178e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5178e3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5178e6: jne 0x51790d
  if ((fr!=0)) goto L_0051790d;
  // 0x5178e8: call 0x516d90
  esp-=4; W32(esp,0x5178edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5178ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5178ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5178ef: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5178f4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5178f5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5178fa: push 0x12b
  { uint32_t v=0x12bu; esp-=4; W32(esp,v); }
  // 0x5178ff: call 0x46cdf0
  esp-=4; W32(esp,0x517904u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517904: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517907: mov dword ptr [esi + 0xd4], edi
  W32((uint32_t)(esi+0xd4u),edi);
L_0051790d:;
  // 0x51790d: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x517910: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x517911: call 0x472fe0
  esp-=4; W32(esp,0x517916u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517916: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517917: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517918: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x51791b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x51791c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x51791d: call 0x4ed1b0
  esp-=4; W32(esp,0x517922u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517922: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517925: jmp 0x518456
  goto L_00518456;
L_0051792a:;
  // 0x51792a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51792b: call 0x4a3250
  esp-=4; W32(esp,0x517930u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517930: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x517933: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x517936: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517939: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x51793b: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x51793e: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x517941: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517944: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x517947: fld dword ptr [ebx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2cu))));
  // 0x51794a: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x517950: fadd dword ptr [esi + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xd8u))); y1=y1+v; }
  // 0x517956: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x51795c: call 0x5165a0
  esp-=4; W32(esp,0x517961u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005165a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517961: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517963: je 0x517972
  if ((fr==0)) goto L_00517972;
  // 0x517965: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x517967: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517968: call 0x5d2550
  esp-=4; W32(esp,0x51796du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51796d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517970: jmp 0x51797b
  goto L_0051797b;
L_00517972:;
  // 0x517972: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517973: call 0x5166b0
  esp-=4; W32(esp,0x517978u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005166b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517978: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0051797b:;
  // 0x51797b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x51797d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51797e: call 0x5d2530
  esp-=4; W32(esp,0x517983u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517983: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x517987: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x517989: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51798c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51798e: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x517997: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x51799a: jne 0x5179d4
  if ((fa!=fb)) goto L_005179d4;
  // 0x51799c: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x5179a2: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5179a8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5179aa: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5179ad: jne 0x5179d4
  if ((fr!=0)) goto L_005179d4;
  // 0x5179af: call 0x516d90
  esp-=4; W32(esp,0x5179b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5179b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5179b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5179b6: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5179bb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5179bc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5179c1: push 0x12b
  { uint32_t v=0x12bu; esp-=4; W32(esp,v); }
  // 0x5179c6: call 0x46cdf0
  esp-=4; W32(esp,0x5179cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5179cb: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5179ce: mov dword ptr [esi + 0xd4], edi
  W32((uint32_t)(esi+0xd4u),edi);
L_005179d4:;
  // 0x5179d4: mov word ptr [esi + 0xea], di
  W16((uint32_t)(esi+0xeau),(edi&0xffffu));
  // 0x5179db: mov word ptr [esi + 0xe8], di
  W16((uint32_t)(esi+0xe8u),(edi&0xffffu));
  // 0x5179e2: jmp 0x517bd0
  goto L_00517bd0;
L_005179e7:;
  // 0x5179e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5179e8: call 0x4a3250
  esp-=4; W32(esp,0x5179edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5179ed: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5179f0: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5179f3: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5179f5: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5179f8: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x5179fb: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x5179fe: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x517a01: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x517a07: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517a0a: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x517a10: call 0x5165a0
  esp-=4; W32(esp,0x517a15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005165a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517a15: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517a18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x517a19: call 0x60bae0
  esp-=4; W32(esp,0x517a1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x517a1e: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x517a21: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517a24: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x517a27: call 0x60baa0
  esp-=4; W32(esp,0x517a2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x517a2c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517a2d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x517a31: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x517a33: call 0x516670
  esp-=4; W32(esp,0x517a38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517a38: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517a3b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517a3d: je 0x517a52
  if ((fr==0)) goto L_00517a52;
  // 0x517a3f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517a40: call 0x5166b0
  esp-=4; W32(esp,0x517a45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005166b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517a45: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x517a47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517a48: call 0x5d2550
  esp-=4; W32(esp,0x517a4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517a4d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517a50: jmp 0x517a87
  goto L_00517a87;
L_00517a52:;
  // 0x517a52: cmp word ptr [esi + 0x14e], 3
  { uint32_t a=R16((uint32_t)(esi+0x14eu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x517a5a: je 0x517a7e
  if ((fa==fb)) goto L_00517a7e;
  // 0x517a5c: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x517a60: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x517a62: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517a68: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517a6a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517a6d: jp 0x517a73
  if (pf) goto L_00517a73;
  // 0x517a6f: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x517a71: jmp 0x517a75
  goto L_00517a75;
L_00517a73:;
  // 0x517a73: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
L_00517a75:;
  // 0x517a75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517a76: call 0x5d2550
  esp-=4; W32(esp,0x517a7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517a7b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00517a7e:;
  // 0x517a7e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517a7f: call 0x5166b0
  esp-=4; W32(esp,0x517a84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005166b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517a84: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00517a87:;
  // 0x517a87: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x517a89: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x517a92: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x517a95: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x517a9b: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517aa1: mov word ptr [esi + 0xea], di
  W16((uint32_t)(esi+0xeau),(edi&0xffffu));
  // 0x517aa8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517aaa: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517aad: jne 0x517ad4
  if ((fr!=0)) goto L_00517ad4;
  // 0x517aaf: call 0x516d90
  esp-=4; W32(esp,0x517ab4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517ab4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517ab5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517ab6: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x517abb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517abc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x517ac1: push 0x12b
  { uint32_t v=0x12bu; esp-=4; W32(esp,v); }
  // 0x517ac6: call 0x46cdf0
  esp-=4; W32(esp,0x517acbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517acb: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517ace: mov dword ptr [esi + 0xd4], edi
  W32((uint32_t)(esi+0xd4u),edi);
L_00517ad4:;
  // 0x517ad4: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x517ad7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x517ad8: call 0x472fe0
  esp-=4; W32(esp,0x517addu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517add: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517ade: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517adf: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517ae2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x517ae3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x517ae4: call 0x4ed1b0
  esp-=4; W32(esp,0x517ae9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517ae9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517aec: inc word ptr [esi + 0xec]
  { uint32_t r=(R16((uint32_t)(esi+0xecu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0xecu),r); }
  // 0x517af3: jmp 0x518456
  goto L_00518456;
L_00517af8:;
  // 0x517af8: call 0x60d8e0
  esp-=4; W32(esp,0x517afdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x517afd: fcom dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); rt_fcom(c, y1, v);  }
  // 0x517b00: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x517b02: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517b05: jp 0x517b11
  if (pf) goto L_00517b11;
  // 0x517b07: fld dword ptr [esi + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x517b0a: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x517b0c: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x517b0f: jmp 0x517b18
  goto L_00517b18;
L_00517b11:;
  // 0x517b11: mov dword ptr [esi + 0x50], 0
  W32((uint32_t)(esi+0x50u),0x0u);
L_00517b18:;
  // 0x517b18: fstp st(0)
  y1=y1; (void)0;
L_00517b1a:;
  // 0x517b1a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x517b1e: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x517b21: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x517b24: ja 0x518456
  if ((fa>fb)) goto L_00518456;
  // 0x517b2a: jmp dword ptr [eax*4 + 0x518514]
  { uint32_t t=R32((uint32_t)(eax*4u+0x518514u)); switch (t) { case 0x517b31u: goto L_00517b31; case 0x517bedu: goto L_00517bed; case 0x517cb1u: goto L_00517cb1; case 0x517d72u: goto L_00517d72; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00517b31:;
  // 0x517b31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517b32: call 0x4a3250
  esp-=4; W32(esp,0x517b37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517b37: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x517b3a: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x517b3d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517b40: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x517b42: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x517b45: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x517b48: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517b4b: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x517b4e: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x517b54: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517b57: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x517b5d: call 0x5165a0
  esp-=4; W32(esp,0x517b62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005165a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517b62: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517b64: je 0x517b71
  if ((fr==0)) goto L_00517b71;
  // 0x517b66: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x517b68: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517b69: call 0x5d2550
  esp-=4; W32(esp,0x517b6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517b6e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00517b71:;
  // 0x517b71: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x517b73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517b74: call 0x5d2530
  esp-=4; W32(esp,0x517b79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517b79: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x517b7b: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x517b84: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x517b87: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x517b8d: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517b93: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517b96: mov word ptr [esi + 0xea], di
  W16((uint32_t)(esi+0xeau),(edi&0xffffu));
  // 0x517b9d: mov word ptr [esi + 0xe8], di
  W16((uint32_t)(esi+0xe8u),(edi&0xffffu));
  // 0x517ba4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517ba6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517ba9: jne 0x517bd0
  if ((fr!=0)) goto L_00517bd0;
  // 0x517bab: call 0x516d90
  esp-=4; W32(esp,0x517bb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517bb0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517bb1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517bb2: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x517bb7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517bb8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x517bbd: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
  // 0x517bc2: call 0x46cdf0
  esp-=4; W32(esp,0x517bc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517bc7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517bca: mov dword ptr [esi + 0xd4], edi
  W32((uint32_t)(esi+0xd4u),edi);
L_00517bd0:;
  // 0x517bd0: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x517bd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x517bd4: call 0x472fe0
  esp-=4; W32(esp,0x517bd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517bd9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517bda: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517bdb: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517bde: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x517bdf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x517be0: call 0x4ed1b0
  esp-=4; W32(esp,0x517be5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517be5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517be8: jmp 0x518456
  goto L_00518456;
L_00517bed:;
  // 0x517bed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517bee: call 0x4a3250
  esp-=4; W32(esp,0x517bf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517bf3: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x517bf6: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x517bf9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517bfc: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x517bfe: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x517c01: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x517c04: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517c07: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x517c0a: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x517c10: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517c13: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x517c19: call 0x5165a0
  esp-=4; W32(esp,0x517c1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005165a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517c1e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517c20: je 0x517c2d
  if ((fr==0)) goto L_00517c2d;
  // 0x517c22: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x517c24: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517c25: call 0x5d2550
  esp-=4; W32(esp,0x517c2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517c2a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00517c2d:;
  // 0x517c2d: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x517c2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517c30: call 0x5d2530
  esp-=4; W32(esp,0x517c35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517c35: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x517c39: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x517c3b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517c3e: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x517c40: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x517c49: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x517c4c: jne 0x517c86
  if ((fa!=fb)) goto L_00517c86;
  // 0x517c4e: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x517c54: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517c5a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517c5c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517c5f: jne 0x517c86
  if ((fr!=0)) goto L_00517c86;
  // 0x517c61: call 0x516d90
  esp-=4; W32(esp,0x517c66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517c66: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517c67: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517c68: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x517c6d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517c6e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x517c73: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
L_00517c78:;
  // 0x517c78: call 0x46cdf0
  esp-=4; W32(esp,0x517c7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517c7d: mov dword ptr [esi + 0xd4], edi
  W32((uint32_t)(esi+0xd4u),edi);
  // 0x517c83: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00517c86:;
  // 0x517c86: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x517c89: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x517c8a: mov word ptr [esi + 0xea], di
  W16((uint32_t)(esi+0xeau),(edi&0xffffu));
  // 0x517c91: mov word ptr [esi + 0xe8], di
  W16((uint32_t)(esi+0xe8u),(edi&0xffffu));
  // 0x517c98: call 0x472fe0
  esp-=4; W32(esp,0x517c9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517c9d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517c9e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517c9f: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517ca2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x517ca3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x517ca4: call 0x4ed1b0
  esp-=4; W32(esp,0x517ca9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517ca9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517cac: jmp 0x518456
  goto L_00518456;
L_00517cb1:;
  // 0x517cb1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517cb2: call 0x4a3250
  esp-=4; W32(esp,0x517cb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517cb7: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x517cba: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x517cbd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517cc0: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x517cc2: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x517cc5: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x517cc8: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517ccb: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x517cce: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x517cd4: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517cd7: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x517cdd: call 0x5165a0
  esp-=4; W32(esp,0x517ce2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005165a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517ce2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517ce4: je 0x517cf1
  if ((fr==0)) goto L_00517cf1;
  // 0x517ce6: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x517ce8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517ce9: call 0x5d2550
  esp-=4; W32(esp,0x517ceeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517cee: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00517cf1:;
  // 0x517cf1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x517cf3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517cf4: call 0x5d2530
  esp-=4; W32(esp,0x517cf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517cf9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x517cfb: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x517d04: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x517d07: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x517d0d: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517d13: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517d16: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517d18: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517d1b: jne 0x517d42
  if ((fr!=0)) goto L_00517d42;
  // 0x517d1d: call 0x516d90
  esp-=4; W32(esp,0x517d22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517d22: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517d23: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517d24: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x517d29: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517d2a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x517d2f: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
  // 0x517d34: call 0x46cdf0
  esp-=4; W32(esp,0x517d39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517d39: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517d3c: mov dword ptr [esi + 0xd4], edi
  W32((uint32_t)(esi+0xd4u),edi);
L_00517d42:;
  // 0x517d42: cmp word ptr [ebx + 0x20], 0x24
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x517d47: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x517d4a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x517d4b: mov word ptr [esi + 0xe8], di
  W16((uint32_t)(esi+0xe8u),(edi&0xffffu));
  // 0x517d52: mov word ptr [esi + 0xea], di
  W16((uint32_t)(esi+0xeau),(edi&0xffffu));
  // 0x517d59: call 0x472fe0
  esp-=4; W32(esp,0x517d5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517d5e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517d5f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517d60: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517d63: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x517d64: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x517d65: call 0x4ed1b0
  esp-=4; W32(esp,0x517d6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517d6a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517d6d: jmp 0x518456
  goto L_00518456;
L_00517d72:;
  // 0x517d72: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517d73: call 0x4a3250
  esp-=4; W32(esp,0x517d78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517d78: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x517d7b: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x517d7e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517d81: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x517d83: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x517d86: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x517d89: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517d8c: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x517d8f: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x517d95: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x517d98: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x517d9e: call 0x5165a0
  esp-=4; W32(esp,0x517da3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005165a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517da3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x517da5: je 0x517db2
  if ((fr==0)) goto L_00517db2;
  // 0x517da7: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x517da9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517daa: call 0x5d2550
  esp-=4; W32(esp,0x517dafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517daf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00517db2:;
  // 0x517db2: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x517db4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517db5: call 0x5d2530
  esp-=4; W32(esp,0x517dbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517dba: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x517dbe: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x517dc0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517dc3: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x517dc5: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x517dce: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x517dd1: jne 0x517e0b
  if ((fa!=fb)) goto L_00517e0b;
  // 0x517dd3: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x517dd9: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517ddf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517de1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517de4: jne 0x517e0b
  if ((fr!=0)) goto L_00517e0b;
  // 0x517de6: call 0x516d90
  esp-=4; W32(esp,0x517debu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517deb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517dec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517ded: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x517df2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517df3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x517df8: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
  // 0x517dfd: call 0x46cdf0
  esp-=4; W32(esp,0x517e02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517e02: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517e05: mov dword ptr [esi + 0xd4], edi
  W32((uint32_t)(esi+0xd4u),edi);
L_00517e0b:;
  // 0x517e0b: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x517e0e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x517e0f: mov word ptr [esi + 0xea], di
  W16((uint32_t)(esi+0xeau),(edi&0xffffu));
  // 0x517e16: mov word ptr [esi + 0xe8], di
  W16((uint32_t)(esi+0xe8u),(edi&0xffffu));
  // 0x517e1d: call 0x472fe0
  esp-=4; W32(esp,0x517e22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517e22: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x517e23: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517e24: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517e27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x517e28: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x517e29: call 0x4ed1b0
  esp-=4; W32(esp,0x517e2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517e2e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517e31: jmp 0x518456
  goto L_00518456;
L_00517e36:;
  // 0x517e36: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x517e3a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x517e3b: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x517e3e: ja 0x518456
  if ((fa>fb)) goto L_00518456;
  // 0x517e44: jmp dword ptr [eax*4 + 0x518524]
  { uint32_t t=R32((uint32_t)(eax*4u+0x518524u)); switch (t) { case 0x517e4bu: goto L_00517e4b; case 0x517ecdu: goto L_00517ecd; case 0x517f49u: goto L_00517f49; case 0x517fcbu: goto L_00517fcb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00517e4b:;
  // 0x517e4b: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x517e4e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517e4f: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x517e55: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x517e58: call 0x4a3250
  esp-=4; W32(esp,0x517e5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517e5d: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x517e60: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x517e62: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x517e65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517e66: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x517e69: call 0x5d2550
  esp-=4; W32(esp,0x517e6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517e6e: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x517e74: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517e77: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517e7d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517e7f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517e82: jne 0x517eaf
  if ((fr!=0)) goto L_00517eaf;
  // 0x517e84: call 0x516d90
  esp-=4; W32(esp,0x517e89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517e89: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x517e8b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x517e8d: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x517e92: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517e93: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x517e98: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
  // 0x517e9d: call 0x46cdf0
  esp-=4; W32(esp,0x517ea2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517ea2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517ea5: mov dword ptr [esi + 0xd4], 0
  W32((uint32_t)(esi+0xd4u),0x0u);
L_00517eaf:;
  // 0x517eaf: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x517eb2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x517eb3: call 0x472fe0
  esp-=4; W32(esp,0x517eb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00517eb8:;
  // 0x517eb8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x517eba: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517ebb: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517ebe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x517ebf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x517ec0: call 0x4ed1b0
  esp-=4; W32(esp,0x517ec5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517ec5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517ec8: jmp 0x518456
  goto L_00518456;
L_00517ecd:;
  // 0x517ecd: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x517ed0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517ed1: mov dword ptr [esi + 0x48], ecx
  W32((uint32_t)(esi+0x48u),ecx);
  // 0x517ed4: call 0x4a3250
  esp-=4; W32(esp,0x517ed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517ed9: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x517edc: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x517edf: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x517ee1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517ee2: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x517ee5: call 0x5d2550
  esp-=4; W32(esp,0x517eeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517eea: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x517ef0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517ef3: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517ef9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517efb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517efe: jne 0x517f2b
  if ((fr!=0)) goto L_00517f2b;
  // 0x517f00: call 0x516d90
  esp-=4; W32(esp,0x517f05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517f05: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x517f07: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x517f09: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x517f0e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517f0f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x517f14: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
  // 0x517f19: call 0x46cdf0
  esp-=4; W32(esp,0x517f1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517f1e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517f21: mov dword ptr [esi + 0xd4], 0
  W32((uint32_t)(esi+0xd4u),0x0u);
L_00517f2b:;
  // 0x517f2b: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x517f2e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x517f2f: call 0x472fe0
  esp-=4; W32(esp,0x517f34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517f34: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x517f36: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517f37: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517f3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x517f3b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x517f3c: call 0x4ed1b0
  esp-=4; W32(esp,0x517f41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517f41: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517f44: jmp 0x518456
  goto L_00518456;
L_00517f49:;
  // 0x517f49: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517f4a: call 0x4a3250
  esp-=4; W32(esp,0x517f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517f4f: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x517f52: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x517f58: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x517f5a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517f5b: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x517f5e: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x517f61: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x517f64: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x517f67: call 0x5d2550
  esp-=4; W32(esp,0x517f6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517f6c: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x517f72: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517f75: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517f7b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517f7d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x517f80: jne 0x517fad
  if ((fr!=0)) goto L_00517fad;
  // 0x517f82: call 0x516d90
  esp-=4; W32(esp,0x517f87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517f87: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x517f89: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x517f8b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x517f90: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517f91: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x517f96: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
  // 0x517f9b: call 0x46cdf0
  esp-=4; W32(esp,0x517fa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517fa0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517fa3: mov dword ptr [esi + 0xd4], 0
  W32((uint32_t)(esi+0xd4u),0x0u);
L_00517fad:;
  // 0x517fad: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x517fb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x517fb1: call 0x472fe0
  esp-=4; W32(esp,0x517fb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517fb6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x517fb8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x517fb9: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x517fbc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x517fbd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x517fbe: call 0x4ed1b0
  esp-=4; W32(esp,0x517fc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517fc3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517fc6: jmp 0x518456
  goto L_00518456;
L_00517fcb:;
  // 0x517fcb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x517fcc: call 0x4a3250
  esp-=4; W32(esp,0x517fd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x517fd1: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x517fd4: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x517fda: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x517fdd: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x517fe0: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x517fe3: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x517fe6: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x517fe9: inc word ptr [esi + 0xec]
  { uint32_t r=(R16((uint32_t)(esi+0xecu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0xecu),r); }
  // 0x517ff0: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x517ff6: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x517ffc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x517ffe: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x518001: jne 0x51802e
  if ((fr!=0)) goto L_0051802e;
  // 0x518003: call 0x516d90
  esp-=4; W32(esp,0x518008u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518008: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51800a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51800c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x518011: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x518012: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x518017: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
  // 0x51801c: call 0x46cdf0
  esp-=4; W32(esp,0x518021u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518021: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518024: mov dword ptr [esi + 0xd4], 0
  W32((uint32_t)(esi+0xd4u),0x0u);
L_0051802e:;
  // 0x51802e: cmp word ptr [esi + 0xec], 3
  { uint32_t a=R16((uint32_t)(esi+0xecu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x518036: jb 0x518456
  if ((fa<fb)) goto L_00518456;
  // 0x51803c: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x51803e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x518040: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518041: mov word ptr [esi + 0xec], di
  W16((uint32_t)(esi+0xecu),(edi&0xffffu));
  // 0x518048: call 0x5d2550
  esp-=4; W32(esp,0x51804du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51804d: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x51804f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518050: call 0x5d2530
  esp-=4; W32(esp,0x518055u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518055: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x51805e: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x518061: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x518064: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518065: mov word ptr [esi + 0xea], di
  W16((uint32_t)(esi+0xeau),(edi&0xffffu));
  // 0x51806c: call 0x472fe0
  esp-=4; W32(esp,0x518071u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518071: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x518072: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x518073: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x518076: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x518077: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518078: call 0x4ed1b0
  esp-=4; W32(esp,0x51807du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51807d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518080: jmp 0x518456
  goto L_00518456;
L_00518085:;
  // 0x518085: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x518089: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51808d: je 0x518099
  if ((fa==fb)) goto L_00518099;
  // 0x51808f: cmp ax, 0x30
  { uint32_t a=(eax&0xffffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x518093: jne 0x518456
  if ((fa!=fb)) goto L_00518456;
L_00518099:;
  // 0x518099: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51809a: call 0x4a3250
  esp-=4; W32(esp,0x51809fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51809f: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x5180a2: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x5180a8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5180ab: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5180ae: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5180b1: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5180b4: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5180b7: inc word ptr [esi + 0xec]
  { uint32_t r=(R16((uint32_t)(esi+0xecu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0xecu),r); }
  // 0x5180be: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x5180c4: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5180ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5180cc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5180cf: jne 0x5180fc
  if ((fr!=0)) goto L_005180fc;
  // 0x5180d1: call 0x516d90
  esp-=4; W32(esp,0x5180d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5180d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5180d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5180da: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5180df: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5180e0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5180e5: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
  // 0x5180ea: call 0x46cdf0
  esp-=4; W32(esp,0x5180efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5180ef: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5180f2: mov dword ptr [esi + 0xd4], 0
  W32((uint32_t)(esi+0xd4u),0x0u);
L_005180fc:;
  // 0x5180fc: cmp word ptr [esi + 0xec], 3
  { uint32_t a=R16((uint32_t)(esi+0xecu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x518104: jb 0x518456
  if ((fa<fb)) goto L_00518456;
  // 0x51810a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x51810c: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x51810e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51810f: mov word ptr [esi + 0xec], di
  W16((uint32_t)(esi+0xecu),(edi&0xffffu));
  // 0x518116: call 0x5d2550
  esp-=4; W32(esp,0x51811bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51811b: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x518124: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x518127: jmp 0x51771d
  goto L_0051771d;
L_0051812c:;
  // 0x51812c: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x518130: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x518131: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x518134: ja 0x518456
  if ((fa>fb)) goto L_00518456;
  // 0x51813a: jmp dword ptr [eax*4 + 0x518548]
  { uint32_t t=R32((uint32_t)(eax*4u+0x518548u)); switch (t) { case 0x518141u: goto L_00518141; case 0x5181c3u: goto L_005181c3; case 0x51823fu: goto L_0051823f; case 0x5182c1u: goto L_005182c1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00518141:;
  // 0x518141: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x518144: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518145: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x51814b: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x51814e: call 0x4a3250
  esp-=4; W32(esp,0x518153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518153: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x518156: push 0x31
  { uint32_t v=0x31u; esp-=4; W32(esp,v); }
  // 0x518158: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x51815b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51815c: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x51815f: call 0x5d2550
  esp-=4; W32(esp,0x518164u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518164: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x51816a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51816d: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x518173: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x518175: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x518178: jne 0x5181a5
  if ((fr!=0)) goto L_005181a5;
  // 0x51817a: call 0x516d90
  esp-=4; W32(esp,0x51817fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51817f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x518181: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x518183: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x518188: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x518189: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x51818e: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
  // 0x518193: call 0x46cdf0
  esp-=4; W32(esp,0x518198u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518198: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51819b: mov dword ptr [esi + 0xd4], 0
  W32((uint32_t)(esi+0xd4u),0x0u);
L_005181a5:;
  // 0x5181a5: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5181a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5181a9: call 0x472fe0
  esp-=4; W32(esp,0x5181aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5181ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5181b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5181b1: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5181b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5181b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5181b6: call 0x4ed1b0
  esp-=4; W32(esp,0x5181bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5181bb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5181be: jmp 0x518456
  goto L_00518456;
L_005181c3:;
  // 0x5181c3: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x5181c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5181c7: mov dword ptr [esi + 0x48], eax
  W32((uint32_t)(esi+0x48u),eax);
  // 0x5181ca: call 0x4a3250
  esp-=4; W32(esp,0x5181cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5181cf: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5181d2: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5181d5: push 0x31
  { uint32_t v=0x31u; esp-=4; W32(esp,v); }
  // 0x5181d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5181d8: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5181db: call 0x5d2550
  esp-=4; W32(esp,0x5181e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5181e0: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x5181e6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5181e9: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5181ef: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5181f1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5181f4: jne 0x518221
  if ((fr!=0)) goto L_00518221;
  // 0x5181f6: call 0x516d90
  esp-=4; W32(esp,0x5181fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5181fb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5181fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5181ff: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x518204: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x518205: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x51820a: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
  // 0x51820f: call 0x46cdf0
  esp-=4; W32(esp,0x518214u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518214: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518217: mov dword ptr [esi + 0xd4], 0
  W32((uint32_t)(esi+0xd4u),0x0u);
L_00518221:;
  // 0x518221: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x518224: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x518225: call 0x472fe0
  esp-=4; W32(esp,0x51822au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51822a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51822c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x51822d: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x518230: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x518231: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518232: call 0x4ed1b0
  esp-=4; W32(esp,0x518237u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518237: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51823a: jmp 0x518456
  goto L_00518456;
L_0051823f:;
  // 0x51823f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518240: call 0x4a3250
  esp-=4; W32(esp,0x518245u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518245: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x518248: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x51824e: push 0x31
  { uint32_t v=0x31u; esp-=4; W32(esp,v); }
  // 0x518250: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518251: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x518254: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x518257: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x51825a: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x51825d: call 0x5d2550
  esp-=4; W32(esp,0x518262u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518262: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x518268: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51826b: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x518271: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x518273: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x518276: jne 0x5182a3
  if ((fr!=0)) goto L_005182a3;
  // 0x518278: call 0x516d90
  esp-=4; W32(esp,0x51827du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51827d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51827f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x518281: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x518286: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x518287: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x51828c: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
  // 0x518291: call 0x46cdf0
  esp-=4; W32(esp,0x518296u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518296: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518299: mov dword ptr [esi + 0xd4], 0
  W32((uint32_t)(esi+0xd4u),0x0u);
L_005182a3:;
  // 0x5182a3: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5182a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5182a7: call 0x472fe0
  esp-=4; W32(esp,0x5182acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5182ac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5182ae: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5182af: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5182b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5182b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5182b4: call 0x4ed1b0
  esp-=4; W32(esp,0x5182b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5182b9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5182bc: jmp 0x518456
  goto L_00518456;
L_005182c1:;
  // 0x5182c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5182c2: call 0x4a3250
  esp-=4; W32(esp,0x5182c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5182c7: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x5182ca: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x5182d0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5182d3: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5182d6: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5182d9: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5182dc: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5182df: inc word ptr [esi + 0xec]
  { uint32_t r=(R16((uint32_t)(esi+0xecu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0xecu),r); }
  // 0x5182e6: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x5182ec: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5182f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5182f4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5182f7: jne 0x518324
  if ((fr!=0)) goto L_00518324;
  // 0x5182f9: call 0x516d90
  esp-=4; W32(esp,0x5182feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5182fe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x518300: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x518302: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x518307: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x518308: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x51830d: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
  // 0x518312: call 0x46cdf0
  esp-=4; W32(esp,0x518317u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518317: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51831a: mov dword ptr [esi + 0xd4], 0
  W32((uint32_t)(esi+0xd4u),0x0u);
L_00518324:;
  // 0x518324: cmp word ptr [esi + 0xec], 3
  { uint32_t a=R16((uint32_t)(esi+0xecu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51832c: jb 0x518456
  if ((fa<fb)) goto L_00518456;
  // 0x518332: push 0x31
  { uint32_t v=0x31u; esp-=4; W32(esp,v); }
  // 0x518334: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x518336: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518337: mov word ptr [esi + 0xec], di
  W16((uint32_t)(esi+0xecu),(edi&0xffffu));
  // 0x51833e: call 0x5d2550
  esp-=4; W32(esp,0x518343u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518343: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x518345: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518346: call 0x5d2530
  esp-=4; W32(esp,0x51834bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51834b: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x518354: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x518357: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x51835a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x51835b: mov word ptr [esi + 0xea], di
  W16((uint32_t)(esi+0xeau),(edi&0xffffu));
  // 0x518362: call 0x472fe0
  esp-=4; W32(esp,0x518367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518367: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x518368: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x518369: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x51836c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51836d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x51836e: call 0x4ed1b0
  esp-=4; W32(esp,0x518373u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518373: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518376: jmp 0x518456
  goto L_00518456;
L_0051837b:;
  // 0x51837b: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x51837f: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x518383: je 0x51838f
  if ((fa==fb)) goto L_0051838f;
  // 0x518385: cmp ax, 0x30
  { uint32_t a=(eax&0xffffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x518389: jne 0x518456
  if ((fa!=fb)) goto L_00518456;
L_0051838f:;
  // 0x51838f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518390: call 0x4a3250
  esp-=4; W32(esp,0x518395u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518395: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x518398: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x51839e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5183a1: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5183a4: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5183a7: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5183aa: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5183ad: inc word ptr [esi + 0xec]
  { uint32_t r=(R16((uint32_t)(esi+0xecu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0xecu),r); }
  // 0x5183b4: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x5183ba: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5183c0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5183c2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5183c5: jne 0x5183f2
  if ((fr!=0)) goto L_005183f2;
  // 0x5183c7: call 0x516d90
  esp-=4; W32(esp,0x5183ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00516d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5183cc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5183ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5183d0: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5183d5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5183d6: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5183db: push 0x131
  { uint32_t v=0x131u; esp-=4; W32(esp,v); }
  // 0x5183e0: call 0x46cdf0
  esp-=4; W32(esp,0x5183e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5183e5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5183e8: mov dword ptr [esi + 0xd4], 0
  W32((uint32_t)(esi+0xd4u),0x0u);
L_005183f2:;
  // 0x5183f2: cmp word ptr [esi + 0xec], 3
  { uint32_t a=R16((uint32_t)(esi+0xecu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5183fa: jb 0x518456
  if ((fa<fb)) goto L_00518456;
  // 0x5183fc: push 0x33
  { uint32_t v=0x33u; esp-=4; W32(esp,v); }
  // 0x5183fe: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x518400: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518401: mov word ptr [esi + 0xec], di
  W16((uint32_t)(esi+0xecu),(edi&0xffffu));
  // 0x518408: call 0x5d2550
  esp-=4; W32(esp,0x51840du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51840d: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x518416: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x518419: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x51841c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x51841d: mov word ptr [esi + 0xea], di
  W16((uint32_t)(esi+0xeau),(edi&0xffffu));
  // 0x518424: call 0x472fe0
  esp-=4; W32(esp,0x518429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518429: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51842a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x51842b: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x51842e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x51842f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518430: call 0x4ed1b0
  esp-=4; W32(esp,0x518435u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518435: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518438: jmp 0x518456
  goto L_00518456;
L_0051843a:;
  // 0x51843a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x51843e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x518440: je 0x51846e
  if ((fr==0)) goto L_0051846e;
  // 0x518442: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518443: call 0x4a3250
  esp-=4; W32(esp,0x518448u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518448: jmp 0x517eb8
  goto L_00517eb8;
L_0051844d:;
  // 0x51844d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51844e: call 0x4a3250
  esp-=4; W32(esp,0x518453u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518453: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00518456:;
  // 0x518456: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x51845a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x51845c: je 0x51846e
  if ((fr==0)) goto L_0051846e;
  // 0x51845e: mov dword ptr [esi + 0xb4], eax
  W32((uint32_t)(esi+0xb4u),eax);
  // 0x518464: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x518468: mov dword ptr [esi + 0xdc], ecx
  W32((uint32_t)(esi+0xdcu),ecx);
L_0051846e:;
  // 0x51846e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x51846f: call 0x5d21f0
  esp-=4; W32(esp,0x518474u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d21f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518474: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518477: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x518478: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x518479: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x51847a: mov dword ptr [ebx + 0x30], 0
  W32((uint32_t)(ebx+0x30u),0x0u);
  // 0x518481: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x518482: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518485: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00518570(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x518570: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x518571: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x518573: sub esp, 0xb4
  { uint32_t a=esp, b=0xb4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518579: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x51857c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51857d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51857e: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x518583: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x518588: lea edi, [ebp - 0xb4]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff4cu));
  // 0x51858e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x518590: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x518593: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x518594: lea edx, [ebp - 0xb4]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff4cu));
  // 0x51859a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x51859b: lea eax, [ebp - 0xb4]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff4cu));
  // 0x5185a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5185a2: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x5185a9: call 0x60bd30
  esp-=4; W32(esp,0x5185aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5185ae: mov eax, 0x1000
  eax=(uint32_t)(0x1000u);
  // 0x5185b3: mov dword ptr [ebp - 0x6c], eax
  W32((uint32_t)(ebp+0xffffff94u),eax);
  // 0x5185b6: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x5185b9: mov eax, dword ptr [ebx + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x7cu)));
  // 0x5185bc: mov dl, 3
  edx=(edx&0xffffff00u)|((uint32_t)(0x3u)&0xffu);
  // 0x5185be: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x5185c3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5185c6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5185c8: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5185ca: mov byte ptr [ebp - 0x74], 1
  W8((uint32_t)(ebp+0xffffff8cu),0x1u);
  // 0x5185ce: mov byte ptr [ebp - 0x73], dl
  W8((uint32_t)(ebp+0xffffff8du),(edx&0xffu));
  // 0x5185d1: mov dword ptr [ebp - 0x70], ecx
  W32((uint32_t)(ebp+0xffffff90u),ecx);
  // 0x5185d4: mov byte ptr [ebp - 0x44], 1
  W8((uint32_t)(ebp+0xffffffbcu),0x1u);
  // 0x5185d8: mov byte ptr [ebp - 0x43], dl
  W8((uint32_t)(ebp+0xffffffbdu),(edx&0xffu));
  // 0x5185db: mov dword ptr [ebp - 0x40], ecx
  W32((uint32_t)(ebp+0xffffffc0u),ecx);
  // 0x5185de: je 0x5185e3
  if ((fr==0)) goto L_005185e3;
  // 0x5185e0: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
L_005185e3:;
  // 0x5185e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5185e6: je 0x5185eb
  if ((fr==0)) goto L_005185eb;
  // 0x5185e8: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
L_005185eb:;
  // 0x5185eb: movzx eax, word ptr [ebx + 0x152]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x152u)));
  // 0x5185f2: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5185f5: cmp eax, 0x31
  { uint32_t a=eax, b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5185f8: ja 0x51860b
  if ((fa>fb)) goto L_0051860b;
  // 0x5185fa: movzx ecx, byte ptr [eax + 0x5186e4]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5186e4u)));
  // 0x518601: jmp dword ptr [ecx*4 + 0x5186d8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5186d8u)); switch (t) { case 0x518608u: goto L_00518608; case 0x51860bu: goto L_0051860b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00518608:;
  // 0x518608: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
L_0051860b:;
  // 0x51860b: fld dword ptr [ebx + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x6cu))));
  // 0x51860e: lea edx, [ebp - 0xb4]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff4cu));
  // 0x518614: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x51861a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x51861b: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x51861e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51861f: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x518622: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x518625: fld dword ptr [ebx + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x6cu))));
  // 0x518628: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x518629: fmul dword ptr [0x68ebac]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebacu))); y1=y1*v; }
  // 0x51862f: mov dword ptr [ebp - 8], 0x3f800000
  W32((uint32_t)(ebp+0xfffffff8u),0x3f800000u);
  // 0x518636: mov dword ptr [ebp - 0x10], 0
  W32((uint32_t)(ebp+0xfffffff0u),0x0u);
  // 0x51863d: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x518640: call 0x62ade0
  esp-=4; W32(esp,0x518645u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518645: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x518648: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x51864b: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x51864d: mov edx, dword ptr [ebx + 0x68]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x68u)));
  // 0x518650: cmp dword ptr [ebp - 4], esi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x518653: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y1)); (void)0;
  // 0x518656: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x518659: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x51865c: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y1)); (void)0;
  // 0x51865f: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x518662: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x518665: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y1)); (void)0;
  // 0x518668: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x51866b: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x51866e: mov dword ptr [ebp - 0x48], edx
  W32((uint32_t)(ebp+0xffffffb8u),edx);
  // 0x518671: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y1)); (void)0;
  // 0x518674: fld dword ptr [ebp - 0x60]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x518677: fsub dword ptr [ebx + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x54u))); y1=y1-v; }
  // 0x51867a: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x51867d: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x518680: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x518682: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x518685: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x518688: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x51868b: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x51868e: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x518691: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x518694: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x518697: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x51869a: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x51869d: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x5186a0: fld dword ptr [ebp - 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x5186a3: fsub dword ptr [ebx + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x54u))); y1=y1-v; }
  // 0x5186a6: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5186a9: je 0x5186b2
  if ((fa==fb)) goto L_005186b2;
  // 0x5186ab: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5186ad: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x5186b0: jmp 0x5186b9
  goto L_005186b9;
L_005186b2:;
  // 0x5186b2: mov dword ptr [ebp - 0x18], 0
  W32((uint32_t)(ebp+0xffffffe8u),0x0u);
L_005186b9:;
  // 0x5186b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5186ba: push 0x516990
  { uint32_t v=0x516990u; esp-=4; W32(esp,v); }
  // 0x5186bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5186c0: lea edx, [ebp - 0x44]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x5186c3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5186c4: lea eax, [ebp - 0x74]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff8cu));
  // 0x5186c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5186c8: call 0x4b33b0
  esp-=4; W32(esp,0x5186cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b33b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5186cd: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5186d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5186d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5186d2: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5186d4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5186d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00518720(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x518720: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518723: cmp word ptr [esi + 0x152], 0x35
  { uint32_t a=R16((uint32_t)(esi+0x152u)), b=0x35u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51872b: je 0x51885d
  if ((fa==fb)) goto L_0051885d;
  // 0x518731: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x518734: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x518736: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x518738: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x51873c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x51873f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x518743: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x518747: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x51874a: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x518750: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x518754: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x518757: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x51875b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x51875d: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x518761: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x518764: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x518768: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x51876b: push 0x108
  { uint32_t v=0x108u; esp-=4; W32(esp,v); }
  // 0x518770: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x518774: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x518777: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x51877b: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x51877f: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x518783: fadd dword ptr [0x694c34]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c34u))); y1=y1+v; }
  // 0x518789: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x51878a: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x51878e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x51878f: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x518793: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x518797: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x51879b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51879d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51879e: call 0x4b1a10
  esp-=4; W32(esp,0x5187a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5187a3: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5187a7: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5187aa: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x5187ad: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5187b0: fcomp dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5187b6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5187b8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5187bb: jne 0x51885d
  if ((fr!=0)) goto L_0051885d;
  // 0x5187c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5187c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5187c3: call 0x473b20
  esp-=4; W32(esp,0x5187c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5187c8: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5187cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5187cc: push 0x71d46c
  { uint32_t v=0x71d46cu; esp-=4; W32(esp,v); }
  // 0x5187d1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5187d3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5187d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5187d6: call 0x474260
  esp-=4; W32(esp,0x5187dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5187db: mov dword ptr [esi + 0x58], 0x14db
  W32((uint32_t)(esi+0x58u),0x14dbu);
  // 0x5187e2: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5187e5: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x5187ea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5187eb: call 0x4751c0
  esp-=4; W32(esp,0x5187f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5187f0: mov dword ptr [esi + 0x74], 0
  W32((uint32_t)(esi+0x74u),0x0u);
  // 0x5187f7: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5187fa: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5187fc: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5187ff: fsub dword ptr [eax + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd0u))); y1=y1-v; }
  // 0x518805: lea edi, [esi + 0x18]
  edi=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x518808: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x51880c: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x51880f: fsub dword ptr [eax + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd4u))); y1=y1-v; }
  // 0x518815: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x518819: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x51881c: fsub dword ptr [eax + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd8u))); y1=y1-v; }
  // 0x518822: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x518826: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x518829: fsub dword ptr [eax + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xdcu))); y1=y1-v; }
  // 0x51882f: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x518833: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518834: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x518835: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x518839: call 0x62a5f0
  esp-=4; W32(esp,0x51883eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51883e: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x518842: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x518844: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518845: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x518848: call 0x5d2550
  esp-=4; W32(esp,0x51884du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51884d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x51884f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518850: call 0x5d2530
  esp-=4; W32(esp,0x518855u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518855: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518858: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x518859: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51885c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0051885d:;
  // 0x51885d: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x518860: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x518864: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x518867: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x51886a: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x51886e: add ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x518874: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x518876: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x51887a: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x51887d: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x518881: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x518884: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x518888: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x51888b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x51888e: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x518892: mov dword ptr [ecx + 0x110], edx
  W32((uint32_t)(ecx+0x110u),edx);
  // 0x518898: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51889b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005188a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5188a0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5188a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5188a4: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5188a8: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x5188af: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5188b2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5188b3: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5188b6: je 0x5188d8
  if ((fa==fb)) goto L_005188d8;
  // 0x5188b8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5188b9: jne 0x51891f
  if (!zf) goto L_0051891f;
  // 0x5188bb: fld dword ptr [ebx + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x48u))));
  // 0x5188be: fcomp dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5188c4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5188c6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5188c9: jne 0x51891f
  if ((fr!=0)) goto L_0051891f;
  // 0x5188cb: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5188cd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5188ce: call 0x5d2550
  esp-=4; W32(esp,0x5188d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5188d3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5188d6: jmp 0x51891f
  goto L_0051891f;
L_005188d8:;
  // 0x5188d8: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
  // 0x5188df: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5188e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5188e3: call 0x473b20
  esp-=4; W32(esp,0x5188e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5188e8: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5188eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5188ec: push 0x71d34c
  { uint32_t v=0x71d34cu; esp-=4; W32(esp,v); }
  // 0x5188f1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5188f3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5188f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5188f6: call 0x474260
  esp-=4; W32(esp,0x5188fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5188fb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5188fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5188fe: mov dword ptr [ebx + 0x58], 0x14c3
  W32((uint32_t)(ebx+0x58u),0x14c3u);
  // 0x518905: call 0x5d2530
  esp-=4; W32(esp,0x51890au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51890a: push 0x8000
  { uint32_t v=0x8000u; esp-=4; W32(esp,v); }
  // 0x51890f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518910: call 0x5d2210
  esp-=4; W32(esp,0x518915u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518915: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518918: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_0051891f:;
  // 0x51891f: call 0x60d8e0
  esp-=4; W32(esp,0x518924u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x518924: fadd dword ptr [ebx + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x48u))); y1=y1+v; }
  // 0x518927: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
  // 0x51892c: fstp dword ptr [ebx + 0x48]
  W32((uint32_t)(ebx+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x51892f: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x518932: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
L_00518935:;
  // 0x518935: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x518936: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x518939: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x51893c: jne 0x518935
  if (!zf) goto L_00518935;
  // 0x51893e: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x518941: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518942: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x518946: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x518947: call 0x60bf30
  esp-=4; W32(esp,0x51894cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51894c: fld dword ptr [0x69026c]
  y1=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x518952: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x518956: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518959: fstp dword ptr [ebx + 0x54]
  W32((uint32_t)(ebx+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x51895c: call 0x518570
  esp-=4; W32(esp,0x518961u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00518570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518961: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x518962: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x518963: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518966: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00518970(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x518970: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518973: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518974: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x518978: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x51897f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x518982: je 0x5189b3
  if ((fa==fb)) goto L_005189b3;
  // 0x518984: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x518985: jne 0x5189ef
  if (!zf) goto L_005189ef;
  // 0x518987: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x51898b: fld dword ptr [ebx + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x78u))));
  // 0x51898e: fcomp dword ptr [eax + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x518994: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x518996: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x518999: jne 0x5189a6
  if ((fr!=0)) goto L_005189a6;
  // 0x51899b: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x51899d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x51899e: call 0x5d2550
  esp-=4; W32(esp,0x5189a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5189a3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005189a6:;
  // 0x5189a6: call 0x60d8e0
  esp-=4; W32(esp,0x5189abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5189ab: fadd dword ptr [ebx + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x78u))); y1=y1+v; }
  // 0x5189ae: fstp dword ptr [ebx + 0x78]
  W32((uint32_t)(ebx+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x5189b1: jmp 0x5189ef
  goto L_005189ef;
L_005189b3:;
  // 0x5189b3: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5189b6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5189b7: call 0x473b20
  esp-=4; W32(esp,0x5189bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5189bc: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5189bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5189c0: push 0x71d34c
  { uint32_t v=0x71d34cu; esp-=4; W32(esp,v); }
  // 0x5189c5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5189c7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5189c9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5189ca: call 0x474260
  esp-=4; W32(esp,0x5189cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5189cf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5189d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5189d2: mov dword ptr [ebx + 0x58], 0x14c3
  W32((uint32_t)(ebx+0x58u),0x14c3u);
  // 0x5189d9: call 0x5d2530
  esp-=4; W32(esp,0x5189deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5189de: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5189e1: mov dword ptr [ebx + 0x78], 0
  W32((uint32_t)(ebx+0x78u),0x0u);
  // 0x5189e8: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005189ef:;
  // 0x5189ef: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5189f2: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x5189f5: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
  // 0x5189fa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00518a00:;
  // 0x518a00: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x518a01: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x518a04: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x518a07: jne 0x518a00
  if (!zf) goto L_00518a00;
  // 0x518a09: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x518a0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518a0d: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x518a11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518a12: call 0x60bf30
  esp-=4; W32(esp,0x518a17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518a17: fld dword ptr [0x69026c]
  y1=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x518a1d: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x518a21: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518a24: fstp dword ptr [ebx + 0x54]
  W32((uint32_t)(ebx+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x518a27: call 0x518570
  esp-=4; W32(esp,0x518a2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00518570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518a2c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x518a2d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518a30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00518a40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x518a40: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518a43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518a44: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x518a48: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x518a4f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x518a52: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x518a53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518a54: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x518a57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x518a58: je 0x518b70
  if ((fa==fb)) goto L_00518b70;
  // 0x518a5e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x518a5f: jne 0x518ba9
  if (!zf) goto L_00518ba9;
  // 0x518a65: fld dword ptr [ebx + 0x78]
  FPUSH((double)rt_f32(R32((uint32_t)(ebx+0x78u))));
  // 0x518a68: mov edi, dword ptr [esp + 0x40]
  edi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x518a6c: fcomp dword ptr [edi + 0x17c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x17cu))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x518a72: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x518a74: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x518a77: jne 0x518a94
  if ((fr!=0)) goto L_00518a94;
  // 0x518a79: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x518a7b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518a7c: call 0x5d2550
  esp-=4; W32(esp,0x518a81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518a81: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00518a84:;
  // 0x518a84: call 0x60d8e0
  esp-=4; W32(esp,0x518a89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518a89: fadd dword ptr [ebx + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x78u))); ST(0)=ST(0)+v; }
  // 0x518a8c: fstp dword ptr [ebx + 0x78]
  W32((uint32_t)(ebx+0x78u), rt_u32f((float)ST(0))); FPOP();
  // 0x518a8f: jmp 0x518ba9
  goto L_00518ba9;
L_00518a94:;
  // 0x518a94: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x518a97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518a98: call 0x516400
  esp-=4; W32(esp,0x518a9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00516400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518a9d: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)ST(0))); FPOP();
  // 0x518aa1: fld dword ptr [esi + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x518aa4: mov ecx, dword ptr [edi + 0x108]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x108u)));
  // 0x518aaa: fadd dword ptr [edi + 0x11c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x11cu))); ST(0)=ST(0)+v; }
  // 0x518ab0: mov edx, dword ptr [edi + 0x10c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x10cu)));
  // 0x518ab6: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x518aba: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x518abe: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x518ac1: call 0x516400
  esp-=4; W32(esp,0x518ac6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00516400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518ac6: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x518aca: fld dword ptr [esi + 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x518acd: fsub dword ptr [edi + 0x11c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x11cu))); ST(0)=ST(0)-v; }
  // 0x518ad3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x518ad6: call 0x516400
  esp-=4; W32(esp,0x518adbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00516400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518adb: mov eax, dword ptr [edi + 0x114]
  eax=(uint32_t)(R32((uint32_t)(edi+0x114u)));
  // 0x518ae1: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x518ae5: mov ecx, dword ptr [edi + 0x118]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x118u)));
  // 0x518aeb: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x518aef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x518af0: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x518af4: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x518af8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518af9: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x518afd: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x518b01: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x518b02: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518b03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518b04: call 0x5d6440
  esp-=4; W32(esp,0x518b09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518b09: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518b0c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x518b0e: je 0x518b20
  if ((fr==0)) goto L_00518b20;
  // 0x518b10: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x518b12: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518b13: call 0x5d2550
  esp-=4; W32(esp,0x518b18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518b18: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518b1b: jmp 0x518ba9
  goto L_00518ba9;
L_00518b20:;
  // 0x518b20: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x518b24: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x518b28: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x518b2c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x518b2d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x518b2e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x518b2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518b30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518b31: call 0x5d6440
  esp-=4; W32(esp,0x518b36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518b36: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518b39: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x518b3b: je 0x518b4a
  if ((fr==0)) goto L_00518b4a;
  // 0x518b3d: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x518b3f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518b40: call 0x5d2550
  esp-=4; W32(esp,0x518b45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518b45: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518b48: jmp 0x518ba9
  goto L_00518ba9;
L_00518b4a:;
  // 0x518b4a: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x518b4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x518b4f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x518b50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518b51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518b52: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518b53: call 0x5d6440
  esp-=4; W32(esp,0x518b58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518b58: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518b5b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x518b5d: je 0x518a84
  if ((fr==0)) goto L_00518a84;
  // 0x518b63: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x518b65: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518b66: call 0x5d2550
  esp-=4; W32(esp,0x518b6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518b6b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518b6e: jmp 0x518ba9
  goto L_00518ba9;
L_00518b70:;
  // 0x518b70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518b71: call 0x473b20
  esp-=4; W32(esp,0x518b76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518b76: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x518b79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518b7a: push 0x71d34c
  { uint32_t v=0x71d34cu; esp-=4; W32(esp,v); }
  // 0x518b7f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x518b81: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x518b83: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x518b84: call 0x474260
  esp-=4; W32(esp,0x518b89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518b89: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x518b8b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518b8c: mov dword ptr [ebx + 0x58], 0x14c3
  W32((uint32_t)(ebx+0x58u),0x14c3u);
  // 0x518b93: call 0x5d2530
  esp-=4; W32(esp,0x518b98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518b98: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518b9b: mov dword ptr [ebx + 0x78], 0
  W32((uint32_t)(ebx+0x78u),0x0u);
  // 0x518ba2: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00518ba9:;
  // 0x518ba9: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x518bac: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x518baf: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
L_00518bb4:;
  // 0x518bb4: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x518bb5: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x518bb8: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x518bbb: jne 0x518bb4
  if (!zf) goto L_00518bb4;
  // 0x518bbd: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x518bc0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518bc1: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x518bc5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x518bc6: call 0x60bf30
  esp-=4; W32(esp,0x518bcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518bcb: fld dword ptr [0x69026c]
  FPUSH((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x518bd1: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); ST(0)=ST(0)-v; }
  // 0x518bd5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518bd8: fstp dword ptr [ebx + 0x54]
  W32((uint32_t)(ebx+0x54u), rt_u32f((float)ST(0))); FPOP();
  // 0x518bdb: call 0x518570
  esp-=4; W32(esp,0x518be0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00518570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x518be0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x518be1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x518be2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x518be3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x518be4: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518be7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00518bf0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x518bf0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518bf3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518bf4: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x518bf8: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x518bff: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x518c02: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518c03: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x518c06: je 0x518c4c
  if ((fa==fb)) goto L_00518c4c;
  // 0x518c08: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x518c09: jne 0x518c9a
  if (!zf) goto L_00518c9a;
  // 0x518c0f: fld dword ptr [ebx + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x48u))));
  // 0x518c12: fcomp dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x518c18: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x518c1a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x518c1d: jne 0x518c9a
  if ((fr!=0)) goto L_00518c9a;
  // 0x518c1f: call 0x60b3b0
  esp-=4; W32(esp,0x518c24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518c24: and eax, 0x80000001
  { uint32_t r=eax&0x80000001u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x518c29: jns 0x518c30
  if ((!((fr>>31)&1u))) goto L_00518c30;
  // 0x518c2b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x518c2c: or eax, 0xfffffffe
  { uint32_t r=eax|0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x518c2f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00518c30:;
  // 0x518c30: je 0x518c3f
  if (zf) goto L_00518c3f;
  // 0x518c32: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x518c34: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518c35: call 0x5d2550
  esp-=4; W32(esp,0x518c3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518c3a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518c3d: jmp 0x518c9a
  goto L_00518c9a;
L_00518c3f:;
  // 0x518c3f: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x518c41: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518c42: call 0x5d2550
  esp-=4; W32(esp,0x518c47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518c47: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518c4a: jmp 0x518c9a
  goto L_00518c9a;
L_00518c4c:;
  // 0x518c4c: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
  // 0x518c53: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x518c56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518c57: call 0x473b20
  esp-=4; W32(esp,0x518c5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518c5c: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x518c5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518c60: push 0x71d34c
  { uint32_t v=0x71d34cu; esp-=4; W32(esp,v); }
  // 0x518c65: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x518c67: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x518c69: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x518c6a: call 0x474260
  esp-=4; W32(esp,0x518c6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518c6f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x518c71: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518c72: mov dword ptr [ebx + 0x58], 0x14c3
  W32((uint32_t)(ebx+0x58u),0x14c3u);
  // 0x518c79: call 0x5d2530
  esp-=4; W32(esp,0x518c7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518c7e: push 0x8000
  { uint32_t v=0x8000u; esp-=4; W32(esp,v); }
  // 0x518c83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518c84: call 0x5d2230
  esp-=4; W32(esp,0x518c89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518c89: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518c8c: mov dword ptr [ebx + 0x58], 0x14c3
  W32((uint32_t)(ebx+0x58u),0x14c3u);
  // 0x518c93: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00518c9a:;
  // 0x518c9a: test byte ptr [ebx + 0x7c], 1
  { uint32_t r=R8((uint32_t)(ebx+0x7cu))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x518c9e: je 0x518cbb
  if ((fr==0)) goto L_00518cbb;
  // 0x518ca0: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x518ca2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518ca3: call 0x5d2550
  esp-=4; W32(esp,0x518ca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518ca8: lea edx, [ebx + 0x98]
  edx=(uint32_t)((uint32_t)(ebx+0x98u));
  // 0x518cae: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x518caf: lea eax, [ebx + 8]
  eax=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x518cb2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518cb3: call 0x678050
  esp-=4; W32(esp,0x518cb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518cb8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00518cbb:;
  // 0x518cbb: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x518cbf: mov ecx, dword ptr [eax + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x80u)));
  // 0x518cc5: mov edx, dword ptr [eax + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x7cu)));
  // 0x518cc8: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x518ccb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x518ccc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x518ccd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518cce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518ccf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x518cd0: call 0x5d62c0
  esp-=4; W32(esp,0x518cd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d62c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518cd5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518cd8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x518cda: je 0x518d10
  if ((fr==0)) goto L_00518d10;
  // 0x518cdc: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x518cde: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x518cdf: call 0x5d2550
  esp-=4; W32(esp,0x518ce4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518ce4: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x518ce8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x518ce9: call 0x472fe0
  esp-=4; W32(esp,0x518ceeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518cee: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x518cf2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x518cf3: lea eax, [ebx + 0x98]
  eax=(uint32_t)((uint32_t)(ebx+0x98u));
  // 0x518cf9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518cfa: call 0x678050
  esp-=4; W32(esp,0x518cffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518cff: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x518d03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x518d04: lea edx, [ebx + 8]
  edx=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x518d07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x518d08: call 0x678050
  esp-=4; W32(esp,0x518d0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518d0d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00518d10:;
  // 0x518d10: call 0x60d8e0
  esp-=4; W32(esp,0x518d15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x518d15: fadd dword ptr [ebx + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x48u))); y1=y1+v; }
  // 0x518d18: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
  // 0x518d1d: fstp dword ptr [ebx + 0x48]
  W32((uint32_t)(ebx+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x518d20: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x518d23: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
L_00518d26:;
  // 0x518d26: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x518d27: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x518d2a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x518d2d: jne 0x518d26
  if (!zf) goto L_00518d26;
  // 0x518d2f: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x518d32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518d33: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x518d37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x518d38: call 0x60bf30
  esp-=4; W32(esp,0x518d3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518d3d: fld dword ptr [0x69026c]
  y1=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x518d43: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x518d47: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518d4a: fstp dword ptr [ebx + 0x54]
  W32((uint32_t)(ebx+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x518d4d: call 0x518570
  esp-=4; W32(esp,0x518d52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00518570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x518d52: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x518d53: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x518d54: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x518d57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
