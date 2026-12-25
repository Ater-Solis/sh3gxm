#include "x86rt.h"
#include "x86_funcs.h"

void F_00480dc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x480dc0: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x480dc3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x480dc4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x480dc5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x480dc6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x480dc8: call 0x466fc0
  esp-=4; W32(esp,0x480dcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x480dcd: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x480dd1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x480dd7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x480dd9: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x480ddc: jp 0x480de7
  if (pf) goto L_00480de7;
  // 0x480dde: call 0x467be0
  esp-=4; W32(esp,0x480de3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x480de3: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
L_00480de7:;
  // 0x480de7: call 0x466fc0
  esp-=4; W32(esp,0x480decu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x480dec: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x480df2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x480df4: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x480df7: jp 0x480e00
  if (pf) goto L_00480e00;
  // 0x480df9: fstp st(0)
  y1=y1; (void)0;
  // 0x480dfb: call 0x467be0
  esp-=4; W32(esp,0x480e00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_00480e00:;
  // 0x480e00: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x480e04: fstp dword ptr [0x712e3b0]
  W32((uint32_t)(0x712e3b0u), rt_u32f((float)y1)); (void)0;
  // 0x480e0a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x480e0b: cmp eax, 0x4e
  { uint32_t a=eax, b=0x4eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x480e0e: ja 0x48102a
  if ((fa>fb)) goto L_0048102a;
  // 0x480e14: movzx eax, byte ptr [eax + 0x481228]
  eax=(uint32_t)(R8((uint32_t)(eax+0x481228u)));
  // 0x480e1b: jmp dword ptr [eax*4 + 0x4811e4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4811e4u)); switch (t) { case 0x480e22u: goto L_00480e22; case 0x480f54u: goto L_00480f54; case 0x480fbau: goto L_00480fba; case 0x480fe3u: goto L_00480fe3; case 0x481020u: goto L_00481020; case 0x48102au: goto L_0048102a; case 0x481031u: goto L_00481031; case 0x481057u: goto L_00481057; case 0x481062u: goto L_00481062; case 0x48108bu: goto L_0048108b; case 0x4810bau: goto L_004810ba; case 0x4810d6u: goto L_004810d6; case 0x481103u: goto L_00481103; case 0x48112cu: goto L_0048112c; case 0x481155u: goto L_00481155; case 0x481168u: goto L_00481168; case 0x48117bu: goto L_0048117b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00480e22:;
  // 0x480e22: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x480e25: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x480e27: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x480e29: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x480e2b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x480e2d: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x480e30: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x480e32: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x480e35: mov edi, 0x64
  edi=(uint32_t)(0x64u);
  // 0x480e3a: mov dword ptr [ebx + 0xc], edi
  W32((uint32_t)(ebx+0xcu),edi);
  // 0x480e3d: call 0x450330
  esp-=4; W32(esp,0x480e42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480e42: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x480e46: fcomp dword ptr [0x690794]
  { double v=(double)rt_f32(R32((uint32_t)(0x690794u))); rt_fcom(c, y1, v); (void)0; }
  // 0x480e4c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x480e4f: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x480e54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x480e56: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x480e59: jp 0x480e5f
  if (pf) goto L_00480e5f;
  // 0x480e5b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x480e5d: jmp 0x480e8a
  goto L_00480e8a;
L_00480e5f:;
  // 0x480e5f: mov ecx, 0x40b
  ecx=(uint32_t)(0x40bu);
  // 0x480e64: mov eax, 0x152
  eax=(uint32_t)(0x152u);
  // 0x480e69: call 0x47bb30
  esp-=4; W32(esp,0x480e6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480e6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x480e70: jne 0x480e88
  if ((fr!=0)) goto L_00480e88;
  // 0x480e72: mov ecx, 0x545
  ecx=(uint32_t)(0x545u);
  // 0x480e77: mov eax, 0x40b
  eax=(uint32_t)(0x40bu);
  // 0x480e7c: call 0x47bb30
  esp-=4; W32(esp,0x480e81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480e81: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x480e83: je 0x480e88
  if ((fr==0)) goto L_00480e88;
  // 0x480e85: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x480e86: jmp 0x480e8a
  goto L_00480e8a;
L_00480e88:;
  // 0x480e88: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
L_00480e8a:;
  // 0x480e8a: call 0x450240
  esp-=4; W32(esp,0x480e8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480e8f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x480e93: fcomp dword ptr [0x690790]
  { double v=(double)rt_f32(R32((uint32_t)(0x690790u))); rt_fcom(c, y1, v); (void)0; }
  // 0x480e99: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x480e9c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x480e9e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x480ea1: jne 0x480ea9
  if ((fr!=0)) goto L_00480ea9;
  // 0x480ea3: or byte ptr [esi + 0x16], 2
  { uint32_t r=R8((uint32_t)(esi+0x16u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x16u),r); }
  // 0x480ea7: jmp 0x480ead
  goto L_00480ead;
L_00480ea9:;
  // 0x480ea9: or word ptr [esi + 0x16], di
  { uint32_t r=R16((uint32_t)(esi+0x16u))|(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x16u),r); }
L_00480ead:;
  // 0x480ead: mov word ptr [esi + 8], di
  W16((uint32_t)(esi+0x8u),(edi&0xffffu));
  // 0x480eb1: mov dword ptr [esp + 0x20], 0xc7cc4140
  W32((uint32_t)(esp+0x20u),0xc7cc4140u);
  // 0x480eb9: mov dword ptr [esp + 0x24], 0xc5333000
  W32((uint32_t)(esp+0x24u),0xc5333000u);
  // 0x480ec1: mov dword ptr [esp + 0x28], 0xc6b3d400
  W32((uint32_t)(esp+0x28u),0xc6b3d400u);
  // 0x480ec9: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x480ed1: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x480ed9: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x480ee1: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x480ee9: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x480ef1: call 0x46a620
  esp-=4; W32(esp,0x480ef6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480ef6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x480ef8: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x480efa: je 0x48102a
  if ((fr==0)) goto L_0048102a;
  // 0x480f00: mov edi, 0x100
  edi=(uint32_t)(0x100u);
  // 0x480f05: jmp 0x480f10
  goto L_00480f10;
L_00480f10:;
  // 0x480f10: cmp word ptr [esi + 0x80], di
  { uint32_t a=R16((uint32_t)(esi+0x80u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x480f17: mov eax, dword ptr [esi + 0x2cc]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2ccu)));
  // 0x480f1d: jne 0x480f43
  if ((fa!=fb)) goto L_00480f43;
  // 0x480f1f: mov eax, dword ptr [eax + 0x28]
  eax=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x480f22: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x480f24: je 0x480f43
  if ((fr==0)) goto L_00480f43;
  // 0x480f26: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x480f28: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x480f2c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x480f2d: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x480f31: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x480f32: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x480f36: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x480f37: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x480f39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x480f3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x480f3b: call 0x489030
  esp-=4; W32(esp,0x480f40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00489030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480f40: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00480f43:;
  // 0x480f43: mov esi, dword ptr [esi + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x480f49: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x480f4b: jne 0x480f10
  if ((fr!=0)) goto L_00480f10;
  // 0x480f4d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x480f4e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x480f4f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x480f50: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x480f53: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00480f54:;
  // 0x480f54: push 0x2d
  { uint32_t v=0x2du; esp-=4; W32(esp,v); }
  // 0x480f56: mov word ptr [esi + 2], 0x2d
  W16((uint32_t)(esi+0x2u),0x2du);
  // 0x480f5c: call 0x4884e0
  esp-=4; W32(esp,0x480f61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004884e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480f61: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x480f63: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x480f65: push 0x2d
  { uint32_t v=0x2du; esp-=4; W32(esp,v); }
  // 0x480f67: call 0x488540
  esp-=4; W32(esp,0x480f6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480f6c: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x480f70: fcomp dword ptr [0x69078c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69078cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x480f76: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x480f79: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x480f7b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x480f7e: jnp 0x480f93
  if (!pf) goto L_00480f93;
  // 0x480f80: mov ecx, 0x257
  ecx=(uint32_t)(0x257u);
  // 0x480f85: mov eax, 0x190
  eax=(uint32_t)(0x190u);
  // 0x480f8a: call 0x47bb30
  esp-=4; W32(esp,0x480f8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480f8f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x480f91: je 0x480fad
  if ((fr==0)) goto L_00480fad;
L_00480f93:;
  // 0x480f93: push 0x2d
  { uint32_t v=0x2du; esp-=4; W32(esp,v); }
  // 0x480f95: call 0x488250
  esp-=4; W32(esp,0x480f9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480f9a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x480f9c: push 0x2d
  { uint32_t v=0x2du; esp-=4; W32(esp,v); }
  // 0x480f9e: call 0x4882d0
  esp-=4; W32(esp,0x480fa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480fa3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x480fa6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x480fa7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x480fa8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x480fa9: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x480fac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00480fad:;
  // 0x480fad: mov word ptr [esi + 0x14], 0
  W16((uint32_t)(esi+0x14u),0x0u);
  // 0x480fb3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x480fb4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x480fb5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x480fb6: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x480fb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00480fba:;
  // 0x480fba: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x480fbf: mov dword ptr [esi + 0x20], 0x469c2c00
  W32((uint32_t)(esi+0x20u),0x469c2c00u);
  // 0x480fc6: mov dword ptr [esi + 0x24], 0xc4af0000
  W32((uint32_t)(esi+0x24u),0xc4af0000u);
  // 0x480fcd: mov dword ptr [esi + 0x28], 0xc6a5b600
  W32((uint32_t)(esi+0x28u),0xc6a5b600u);
  // 0x480fd4: or word ptr [esi + 0x16], di
  { uint32_t r=R16((uint32_t)(esi+0x16u))|(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x16u),r); }
  // 0x480fd8: mov word ptr [esi + 8], di
  W16((uint32_t)(esi+0x8u),(edi&0xffffu));
  // 0x480fdc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x480fdd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x480fde: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x480fdf: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x480fe2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00480fe3:;
  // 0x480fe3: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x480fe7: mov dword ptr [esi + 0x20], 0x47c40d00
  W32((uint32_t)(esi+0x20u),0x47c40d00u);
  // 0x480fee: fcomp dword ptr [0x68eccc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x480ff4: mov dword ptr [esi + 0x24], 0xc4bc0000
  W32((uint32_t)(esi+0x24u),0xc4bc0000u);
  // 0x480ffb: mov dword ptr [esi + 0x28], 0x4806df00
  W32((uint32_t)(esi+0x28u),0x4806df00u);
  // 0x481002: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481004: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481007: jnp 0x481020
  if (!pf) goto L_00481020;
  // 0x481009: mov ecx, 0xffb
  ecx=(uint32_t)(0xffbu);
  // 0x48100e: mov eax, 0xd0d
  eax=(uint32_t)(0xd0du);
  // 0x481013: call 0x47bb30
  esp-=4; W32(esp,0x481018u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481018: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48101a: je 0x481118
  if ((fr==0)) goto L_00481118;
L_00481020:;
  // 0x481020: or byte ptr [esi + 0x16], 2
  { uint32_t r=R8((uint32_t)(esi+0x16u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x16u),r); }
  // 0x481024: mov word ptr [esi + 8], 1
  W16((uint32_t)(esi+0x8u),0x1u);
L_0048102a:;
  // 0x48102a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48102b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48102c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48102d: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481030: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481031:;
  // 0x481031: mov ecx, 0x630
  ecx=(uint32_t)(0x630u);
  // 0x481036: mov eax, 0x602
  eax=(uint32_t)(0x602u);
  // 0x48103b: call 0x47bb30
  esp-=4; W32(esp,0x481040u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481040: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481042: jne 0x481057
  if ((fr!=0)) goto L_00481057;
  // 0x481044: mov ecx, 0x85e
  ecx=(uint32_t)(0x85eu);
  // 0x481049: mov eax, 0x805
  eax=(uint32_t)(0x805u);
  // 0x48104e: call 0x47bb30
  esp-=4; W32(esp,0x481053u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481053: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481055: je 0x4810cb
  if ((fr==0)) goto L_004810cb;
L_00481057:;
  // 0x481057: or byte ptr [esi + 0x16], 2
  { uint32_t r=R8((uint32_t)(esi+0x16u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x16u),r); }
  // 0x48105b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48105c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48105d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48105e: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481061: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481062:;
  // 0x481062: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x481067: mov dword ptr [esi + 0x20], 0xc808a44d
  W32((uint32_t)(esi+0x20u),0xc808a44du);
  // 0x48106e: mov dword ptr [esi + 0x24], 0xc4bc0396
  W32((uint32_t)(esi+0x24u),0xc4bc0396u);
  // 0x481075: mov dword ptr [esi + 0x28], 0xc80b1e0d
  W32((uint32_t)(esi+0x28u),0xc80b1e0du);
  // 0x48107c: or word ptr [esi + 0x16], di
  { uint32_t r=R16((uint32_t)(esi+0x16u))|(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x16u),r); }
  // 0x481080: mov word ptr [esi + 8], di
  W16((uint32_t)(esi+0x8u),(edi&0xffffu));
  // 0x481084: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481085: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481086: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481087: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48108a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048108b:;
  // 0x48108b: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x481090: mov dword ptr [esi + 0x20], 0x46979800
  W32((uint32_t)(esi+0x20u),0x46979800u);
  // 0x481097: mov dword ptr [esi + 0x24], 0xc4618000
  W32((uint32_t)(esi+0x24u),0xc4618000u);
  // 0x48109e: mov dword ptr [esi + 0x28], 0xc69c7400
  W32((uint32_t)(esi+0x28u),0xc69c7400u);
  // 0x4810a5: mov word ptr [esi + 0x1e], 0
  W16((uint32_t)(esi+0x1eu),0x0u);
  // 0x4810ab: or word ptr [esi + 0x16], di
  { uint32_t r=R16((uint32_t)(esi+0x16u))|(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x16u),r); }
  // 0x4810af: mov word ptr [esi + 8], di
  W16((uint32_t)(esi+0x8u),(edi&0xffffu));
  // 0x4810b3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4810b4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4810b5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4810b6: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4810b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004810ba:;
  // 0x4810ba: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4810be: fcomp dword ptr [0x690788]
  { double v=(double)rt_f32(R32((uint32_t)(0x690788u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4810c4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4810c6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4810c9: jnp 0x481057
  if (!pf) goto L_00481057;
L_004810cb:;
  // 0x4810cb: or byte ptr [esi + 0x16], 1
  { uint32_t r=R8((uint32_t)(esi+0x16u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x16u),r); }
  // 0x4810cf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4810d0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4810d1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4810d2: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4810d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004810d6:;
  // 0x4810d6: push 0xdf
  { uint32_t v=0xdfu; esp-=4; W32(esp,v); }
  // 0x4810db: call 0x488250
  esp-=4; W32(esp,0x4810e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4810e0: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4810e2: push 0xdf
  { uint32_t v=0xdfu; esp-=4; W32(esp,v); }
  // 0x4810e7: call 0x4882d0
  esp-=4; W32(esp,0x4810ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4810ec: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x4810f1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4810f4: or word ptr [esi + 0x16], di
  { uint32_t r=R16((uint32_t)(esi+0x16u))|(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x16u),r); }
  // 0x4810f8: mov word ptr [esi + 8], di
  W16((uint32_t)(esi+0x8u),(edi&0xffffu));
  // 0x4810fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4810fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4810fe: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4810ff: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481102: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481103:;
  // 0x481103: mov dword ptr [esi + 0x20], 0x47c3cd00
  W32((uint32_t)(esi+0x20u),0x47c3cd00u);
  // 0x48110a: mov dword ptr [esi + 0x24], 0xc4bb8000
  W32((uint32_t)(esi+0x24u),0xc4bb8000u);
  // 0x481111: mov dword ptr [esi + 0x28], 0xc6a3d800
  W32((uint32_t)(esi+0x28u),0xc6a3d800u);
L_00481118:;
  // 0x481118: mov edi, 1
  edi=(uint32_t)(0x1u);
L_0048111d:;
  // 0x48111d: or word ptr [esi + 0x16], di
  { uint32_t r=R16((uint32_t)(esi+0x16u))|(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x16u),r); }
  // 0x481121: mov word ptr [esi + 8], di
  W16((uint32_t)(esi+0x8u),(edi&0xffffu));
  // 0x481125: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481126: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481127: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481128: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48112b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048112c:;
  // 0x48112c: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x481131: mov dword ptr [esi + 0x20], 0xc686ec00
  W32((uint32_t)(esi+0x20u),0xc686ec00u);
  // 0x481138: mov dword ptr [esi + 0x24], 0xc49f6000
  W32((uint32_t)(esi+0x24u),0xc49f6000u);
  // 0x48113f: mov dword ptr [esi + 0x28], 0x4691fa00
  W32((uint32_t)(esi+0x28u),0x4691fa00u);
  // 0x481146: or word ptr [esi + 0x16], di
  { uint32_t r=R16((uint32_t)(esi+0x16u))|(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x16u),r); }
  // 0x48114a: mov word ptr [esi + 8], di
  W16((uint32_t)(esi+0x8u),(edi&0xffffu));
  // 0x48114e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48114f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481150: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481151: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481154: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481155:;
  // 0x481155: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x481158: fadd dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1+v; }
  // 0x48115e: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x481161: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481162: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481163: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481164: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481167: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481168:;
  // 0x481168: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x48116b: fsub dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1-v; }
  // 0x481171: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x481174: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481175: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481176: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481177: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48117a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048117b:;
  // 0x48117b: push 0xef
  { uint32_t v=0xefu; esp-=4; W32(esp,v); }
  // 0x481180: call 0x4884e0
  esp-=4; W32(esp,0x481185u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004884e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481185: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x48118a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48118b: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x48118d: push 0xef
  { uint32_t v=0xefu; esp-=4; W32(esp,v); }
  // 0x481192: call 0x488540
  esp-=4; W32(esp,0x481197u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481197: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x48119b: fcomp dword ptr [0x690784]
  { double v=(double)rt_f32(R32((uint32_t)(0x690784u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4811a1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4811a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4811a6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4811a9: jne 0x48111d
  if ((fr!=0)) goto L_0048111d;
  // 0x4811af: push 0xef
  { uint32_t v=0xefu; esp-=4; W32(esp,v); }
  // 0x4811b4: call 0x488250
  esp-=4; W32(esp,0x4811b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4811b9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4811bb: push 0xef
  { uint32_t v=0xefu; esp-=4; W32(esp,v); }
  // 0x4811c0: call 0x4882d0
  esp-=4; W32(esp,0x4811c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4811c5: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4811c7: push 0xef
  { uint32_t v=0xefu; esp-=4; W32(esp,v); }
  // 0x4811cc: call 0x4882d0
  esp-=4; W32(esp,0x4811d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4811d1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4811d4: or word ptr [esi + 0x16], di
  { uint32_t r=R16((uint32_t)(esi+0x16u))|(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x16u),r); }
  // 0x4811d8: mov word ptr [esi + 8], di
  W16((uint32_t)(esi+0x8u),(edi&0xffffu));
  // 0x4811dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4811dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4811de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4811df: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4811e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00481280(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x481280: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481286: call 0x466fc0
  esp-=4; W32(esp,0x48128bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x48128b: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1));
  // 0x48128f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x481295: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481297: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48129a: jp 0x4812a5
  if (pf) goto L_004812a5;
  // 0x48129c: call 0x467be0
  esp-=4; W32(esp,0x4812a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4812a1: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_004812a5:;
  // 0x4812a5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4812a6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4812a7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4812a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4812a9: call 0x60c5b0
  esp-=4; W32(esp,0x4812aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4812ae: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4812b0: movzx edi, al
  edi=(uint32_t)((eax&0xffu));
  // 0x4812b3: call 0x60d020
  esp-=4; W32(esp,0x4812b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4812b8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4812bb: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4812be: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4812c0: jle 0x4812c7
  if (((int32_t)fa<=(int32_t)fb)) goto L_004812c7;
  // 0x4812c2: mov edi, 4
  edi=(uint32_t)(0x4u);
L_004812c7:;
  // 0x4812c7: call 0x466fc0
  esp-=4; W32(esp,0x4812ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4812cc: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4812d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4812d4: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4812d7: jp 0x4812e0
  if (pf) goto L_004812e0;
  // 0x4812d9: fstp st(0)
  y1=y1; (void)0;
  // 0x4812db: call 0x467be0
  esp-=4; W32(esp,0x4812e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_004812e0:;
  // 0x4812e0: mov eax, dword ptr [esp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x4812e7: fstp dword ptr [0x712e3b0]
  W32((uint32_t)(0x712e3b0u), rt_u32f((float)y1)); (void)0;
  // 0x4812ed: mov esi, dword ptr [esp + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x4812f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4812f5: cmp eax, 0x51
  { uint32_t a=eax, b=0x51u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4812f8: mov ebp, 0x3f800000
  ebp=(uint32_t)(0x3f800000u);
  // 0x4812fd: mov dword ptr [esi + 0xc], ebp
  W32((uint32_t)(esi+0xcu),ebp);
  // 0x481300: ja 0x483437
  if ((fa>fb)) goto L_00483437;
  // 0x481306: movzx eax, byte ptr [eax + 0x48352c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x48352cu)));
  // 0x48130d: jmp dword ptr [eax*4 + 0x483444]
  { uint32_t t=R32((uint32_t)(eax*4u+0x483444u)); switch (t) { case 0x481314u: goto L_00481314; case 0x48132bu: goto L_0048132b; case 0x48137au: goto L_0048137a; case 0x481523u: goto L_00481523; case 0x4815e7u: goto L_004815e7; case 0x48173du: goto L_0048173d; case 0x48179bu: goto L_0048179b; case 0x4817c7u: goto L_004817c7; case 0x48183cu: goto L_0048183c; case 0x48192du: goto L_0048192d; case 0x481958u: goto L_00481958; case 0x48196fu: goto L_0048196f; case 0x481980u: goto L_00481980; case 0x4819a6u: goto L_004819a6; case 0x4819d7u: goto L_004819d7; case 0x481ae8u: goto L_00481ae8; case 0x481b21u: goto L_00481b21; case 0x481bc2u: goto L_00481bc2; case 0x481ce8u: goto L_00481ce8; case 0x481d43u: goto L_00481d43; case 0x481e40u: goto L_00481e40; case 0x481f81u: goto L_00481f81; case 0x481fd2u: goto L_00481fd2; case 0x482086u: goto L_00482086; case 0x482114u: goto L_00482114; case 0x482226u: goto L_00482226; case 0x482235u: goto L_00482235; case 0x4822b4u: goto L_004822b4; case 0x4822cbu: goto L_004822cb; case 0x4823e4u: goto L_004823e4; case 0x4823fbu: goto L_004823fb; case 0x4824c5u: goto L_004824c5; case 0x4825d9u: goto L_004825d9; case 0x482645u: goto L_00482645; case 0x48271bu: goto L_0048271b; case 0x482903u: goto L_00482903; case 0x482c23u: goto L_00482c23; case 0x482c84u: goto L_00482c84; case 0x482d9eu: goto L_00482d9e; case 0x482de3u: goto L_00482de3; case 0x482e36u: goto L_00482e36; case 0x482fc6u: goto L_00482fc6; case 0x482fd5u: goto L_00482fd5; case 0x483020u: goto L_00483020; case 0x48303fu: goto L_0048303f; case 0x483098u: goto L_00483098; case 0x4830d8u: goto L_004830d8; case 0x483114u: goto L_00483114; case 0x483140u: goto L_00483140; case 0x48316bu: goto L_0048316b; case 0x483283u: goto L_00483283; case 0x4832bcu: goto L_004832bc; case 0x48330du: goto L_0048330d; case 0x483344u: goto L_00483344; case 0x4833d6u: goto L_004833d6; case 0x4833feu: goto L_004833fe; case 0x48342bu: goto L_0048342b; case 0x483437u: goto L_00483437; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00481314:;
  // 0x481314: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x48131b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48131c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48131d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48131e: mov word ptr [ecx], 2
  W16((uint32_t)(ecx),0x2u);
  // 0x481323: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481324: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48132a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048132b:;
  // 0x48132b: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48132e: mov edi, dword ptr [esp + 0xac]
  edi=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481335: jne 0x481355
  if ((fa!=fb)) goto L_00481355;
  // 0x481337: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x48133e: push 0xc47a0000
  { uint32_t v=0xc47a0000u; esp-=4; W32(esp,v); }
  // 0x481343: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x481348: call 0x47bc80
  esp-=4; W32(esp,0x48134du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48134d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481350: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
L_00481355:;
  // 0x481355: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481359: fcomp dword ptr [0x690878]
  { double v=(double)rt_f32(R32((uint32_t)(0x690878u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48135f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481361: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481364: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x48136a: mov word ptr [edi], 6
  W16((uint32_t)(edi),0x6u);
  // 0x48136f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481370: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481371: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481372: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481373: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481379: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048137a:;
  // 0x48137a: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x481381: mov ax, word ptr [edx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x80u)))&0xffffu);
  // 0x481388: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48138c: jne 0x481477
  if ((fa!=fb)) goto L_00481477;
  // 0x481392: mov ecx, 0x87d
  ecx=(uint32_t)(0x87du);
  // 0x481397: mov eax, 0x861
  eax=(uint32_t)(0x861u);
  // 0x48139c: call 0x47bb30
  esp-=4; W32(esp,0x4813a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4813a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4813a3: jne 0x481453
  if ((fr!=0)) goto L_00481453;
  // 0x4813a9: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4813ad: fcomp dword ptr [0x690874]
  { double v=(double)rt_f32(R32((uint32_t)(0x690874u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4813b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4813b5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4813b8: je 0x481453
  if ((fr==0)) goto L_00481453;
  // 0x4813be: mov ecx, 0xc64
  ecx=(uint32_t)(0xc64u);
  // 0x4813c3: mov eax, 0xbda
  eax=(uint32_t)(0xbdau);
  // 0x4813c8: call 0x47bb30
  esp-=4; W32(esp,0x4813cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4813cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4813cf: jne 0x481420
  if ((fr!=0)) goto L_00481420;
  // 0x4813d1: mov ecx, 0xe06
  ecx=(uint32_t)(0xe06u);
  // 0x4813d6: mov eax, 0xd4a
  eax=(uint32_t)(0xd4au);
  // 0x4813db: call 0x47bb30
  esp-=4; W32(esp,0x4813e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4813e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4813e2: jne 0x481420
  if ((fr!=0)) goto L_00481420;
  // 0x4813e4: mov ecx, 0x739
  ecx=(uint32_t)(0x739u);
  // 0x4813e9: mov eax, 0x12b
  eax=(uint32_t)(0x12bu);
  // 0x4813ee: call 0x47bb30
  esp-=4; W32(esp,0x4813f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4813f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4813f5: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4813fc: je 0x481419
  if ((fr==0)) goto L_00481419;
  // 0x4813fe: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x481403: mov dword ptr [esi], 0xc6bdec00
  W32((uint32_t)(esi),0xc6bdec00u);
  // 0x481409: mov dword ptr [esi + 4], 0xc5a2f800
  W32((uint32_t)(esi+0x4u),0xc5a2f800u);
  // 0x481410: mov dword ptr [esi + 8], 0xc75a4800
  W32((uint32_t)(esi+0x8u),0xc75a4800u);
  // 0x481417: jmp 0x48145f
  goto L_0048145f;
L_00481419:;
  // 0x481419: mov word ptr [edx], 1
  W16((uint32_t)(edx),0x1u);
  // 0x48141e: jmp 0x48145f
  goto L_0048145f;
L_00481420:;
  // 0x481420: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481424: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x48142b: fcomp dword ptr [0x690874]
  { double v=(double)rt_f32(R32((uint32_t)(0x690874u))); rt_fcom(c, y1, v); (void)0; }
  // 0x481431: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x481436: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481438: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48143b: jne 0x48145f
  if ((fr!=0)) goto L_0048145f;
  // 0x48143d: mov dword ptr [esi], 0xc683fe00
  W32((uint32_t)(esi),0xc683fe00u);
  // 0x481443: mov dword ptr [esi + 4], 0xc5a2f800
  W32((uint32_t)(esi+0x4u),0xc5a2f800u);
  // 0x48144a: mov dword ptr [esi + 8], 0xc74f7c00
  W32((uint32_t)(esi+0x8u),0xc74f7c00u);
  // 0x481451: jmp 0x48145f
  goto L_0048145f;
L_00481453:;
  // 0x481453: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x48145a: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
L_0048145f:;
  // 0x48145f: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481462: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x481468: mov ecx, 0xccc
  ecx=(uint32_t)(0xcccu);
  // 0x48146d: mov eax, 0xc64
  eax=(uint32_t)(0xc64u);
  // 0x481472: jmp 0x482d67
  goto L_00482d67;
L_00481477:;
  // 0x481477: cmp ax, 0x101
  { uint32_t a=(eax&0xffffu), b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48147b: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x481481: mov ecx, 0x582
  ecx=(uint32_t)(0x582u);
  // 0x481486: mov eax, 0x534
  eax=(uint32_t)(0x534u);
  // 0x48148b: call 0x47bb30
  esp-=4; W32(esp,0x481490u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481490: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481492: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481499: je 0x4814a2
  if ((fr==0)) goto L_004814a2;
  // 0x48149b: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x4814a0: jmp 0x4814cc
  goto L_004814cc;
L_004814a2:;
  // 0x4814a2: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4814a6: fcomp dword ptr [0x690874]
  { double v=(double)rt_f32(R32((uint32_t)(0x690874u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4814ac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4814ae: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4814b1: jne 0x4814cc
  if ((fr!=0)) goto L_004814cc;
  // 0x4814b3: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x4814b8: mov dword ptr [esi], 0xc683fe00
  W32((uint32_t)(esi),0xc683fe00u);
  // 0x4814be: mov dword ptr [esi + 4], 0xc5a2f800
  W32((uint32_t)(esi+0x4u),0xc5a2f800u);
  // 0x4814c5: mov dword ptr [esi + 8], 0xc74f7c00
  W32((uint32_t)(esi+0x8u),0xc74f7c00u);
L_004814cc:;
  // 0x4814cc: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4814ce: je 0x483437
  if ((fr==0)) goto L_00483437;
  // 0x4814d4: mov ecx, 0x127
  ecx=(uint32_t)(0x127u);
  // 0x4814d9: mov eax, 0x86
  eax=(uint32_t)(0x86u);
  // 0x4814de: call 0x47bb30
  esp-=4; W32(esp,0x4814e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4814e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4814e5: je 0x481514
  if ((fr==0)) goto L_00481514;
  // 0x4814e7: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4814e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4814ea: fadd dword ptr [0x690870]
  { double v=(double)rt_f32(R32((uint32_t)(0x690870u))); y1=y1+v; }
  // 0x4814f0: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4814f2: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4814f5: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x4814fb: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4814fe: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x481501: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x481507: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x48150a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48150b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48150c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48150d: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481513: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481514:;
  // 0x481514: mov ecx, 0xbcb
  ecx=(uint32_t)(0xbcbu);
  // 0x481519: mov eax, 0x8ed
  eax=(uint32_t)(0x8edu);
  // 0x48151e: jmp 0x482d67
  goto L_00482d67;
L_00481523:;
  // 0x481523: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481527: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x48152e: fcomp dword ptr [0x69086c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69086cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x481534: mov dword ptr [esi], 0x476a6000
  W32((uint32_t)(esi),0x476a6000u);
  // 0x48153a: mov dword ptr [esi + 4], 0xc61c4000
  W32((uint32_t)(esi+0x4u),0xc61c4000u);
  // 0x481541: mov dword ptr [esi + 8], 0x46908800
  W32((uint32_t)(esi+0x8u),0x46908800u);
  // 0x481548: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x48154e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481550: mov dword ptr [ecx + 4], ebp
  W32((uint32_t)(ecx+0x4u),ebp);
  // 0x481553: mov dword ptr [ecx + 8], 0
  W32((uint32_t)(ecx+0x8u),0x0u);
  // 0x48155a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48155d: jne 0x481569
  if ((fr!=0)) goto L_00481569;
  // 0x48155f: mov dword ptr [ecx + 4], ebp
  W32((uint32_t)(ecx+0x4u),ebp);
  // 0x481562: mov dword ptr [ecx + 8], 0xbe4ccccd
  W32((uint32_t)(ecx+0x8u),0xbe4ccccdu);
L_00481569:;
  // 0x481569: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481570: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x481577: mov word ptr [ecx], 3
  W16((uint32_t)(ecx),0x3u);
  // 0x48157c: cmp word ptr [edx + 0x80], 0x202
  { uint32_t a=R16((uint32_t)(edx+0x80u)), b=0x202u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481585: jne 0x48159d
  if ((fa!=fb)) goto L_0048159d;
  // 0x481587: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48158b: fcomp dword ptr [0x690868]
  { double v=(double)rt_f32(R32((uint32_t)(0x690868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x481591: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481593: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481596: jne 0x48159d
  if ((fr!=0)) goto L_0048159d;
  // 0x481598: mov word ptr [ecx], 6
  W16((uint32_t)(ecx),0x6u);
L_0048159d:;
  // 0x48159d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4815a1: fcomp dword ptr [0x690864]
  { double v=(double)rt_f32(R32((uint32_t)(0x690864u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4815a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4815a9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4815ac: jp 0x483437
  if (pf) goto L_00483437;
  // 0x4815b2: mov ax, word ptr [edx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x80u)))&0xffffu);
  // 0x4815b9: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4815bd: je 0x483334
  if ((fa==fb)) goto L_00483334;
  // 0x4815c3: cmp ax, 0x202
  { uint32_t a=(eax&0xffffu), b=0x202u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4815c7: je 0x483334
  if ((fa==fb)) goto L_00483334;
  // 0x4815cd: cmp ax, 0x1004
  { uint32_t a=(eax&0xffffu), b=0x1004u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4815d1: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x4815d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4815d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4815d9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4815da: mov word ptr [ecx], 6
  W16((uint32_t)(ecx),0x6u);
  // 0x4815df: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4815e0: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4815e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004815e7:;
  // 0x4815e7: mov edi, dword ptr [esp + 0xac]
  edi=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4815ee: mov ebx, dword ptr [esp + 0xa8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4815f5: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x4815fa: mov dx, word ptr [ebx + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x80u)))&0xffffu);
  // 0x481601: cmp dx, 0x100
  { uint32_t a=(edx&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481606: jne 0x481643
  if ((fa!=fb)) goto L_00481643;
  // 0x481608: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48160c: mov dword ptr [esi], 0x46979000
  W32((uint32_t)(esi),0x46979000u);
  // 0x481612: fcomp dword ptr [0x690860]
  { double v=(double)rt_f32(R32((uint32_t)(0x690860u))); rt_fcom(c, y1, v); (void)0; }
  // 0x481618: mov dword ptr [esi + 4], 0xc4fa0000
  W32((uint32_t)(esi+0x4u),0xc4fa0000u);
  // 0x48161f: mov dword ptr [esi + 8], 0x46b2e800
  W32((uint32_t)(esi+0x8u),0x46b2e800u);
  // 0x481626: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481628: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48162b: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x481631: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481632: mov dword ptr [esi + 8], 0x46b6d000
  W32((uint32_t)(esi+0x8u),0x46b6d000u);
  // 0x481639: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48163a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48163b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48163c: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481642: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481643:;
  // 0x481643: mov ecx, 0x3d7
  ecx=(uint32_t)(0x3d7u);
  // 0x481648: mov eax, 0x333
  eax=(uint32_t)(0x333u);
  // 0x48164d: call 0x47bb30
  esp-=4; W32(esp,0x481652u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481652: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481654: je 0x481665
  if ((fr==0)) goto L_00481665;
  // 0x481656: mov dword ptr [esi], 0x4699e800
  W32((uint32_t)(esi),0x4699e800u);
  // 0x48165c: mov dword ptr [esi + 8], 0x46aca800
  W32((uint32_t)(esi+0x8u),0x46aca800u);
  // 0x481663: jmp 0x4816e1
  goto L_004816e1;
L_00481665:;
  // 0x481665: mov ecx, 0x40f
  ecx=(uint32_t)(0x40fu);
  // 0x48166a: mov eax, 0x3d7
  eax=(uint32_t)(0x3d7u);
  // 0x48166f: call 0x47bb30
  esp-=4; W32(esp,0x481674u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481674: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481676: je 0x48167f
  if ((fr==0)) goto L_0048167f;
  // 0x481678: mov word ptr [edi], 6
  W16((uint32_t)(edi),0x6u);
  // 0x48167d: jmp 0x4816e8
  goto L_004816e8;
L_0048167f:;
  // 0x48167f: mov ecx, 0x7c5
  ecx=(uint32_t)(0x7c5u);
  // 0x481684: mov eax, 0x72a
  eax=(uint32_t)(0x72au);
  // 0x481689: call 0x47bb30
  esp-=4; W32(esp,0x48168eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48168e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481690: je 0x4816d4
  if ((fr==0)) goto L_004816d4;
  // 0x481692: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x481694: mov ax, word ptr [ebx + 0x82]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x82u)))&0xffffu);
  // 0x48169b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48169d: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4816a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4816a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4816a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4816a4: call 0x46a050
  esp-=4; W32(esp,0x4816a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4816a9: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4816ad: fsub dword ptr [0x69085c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69085cu))); y1=y1-v; }
  // 0x4816b3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4816b6: mov dword ptr [esi], 0x4699c000
  W32((uint32_t)(esi),0x4699c000u);
  // 0x4816bc: mov dword ptr [esi + 4], 0xc51c4000
  W32((uint32_t)(esi+0x4u),0xc51c4000u);
  // 0x4816c3: fmul dword ptr [0x690858]
  { double v=(double)rt_f32(R32((uint32_t)(0x690858u))); y1=y1*v; }
  // 0x4816c9: fadd dword ptr [0x690854]
  { double v=(double)rt_f32(R32((uint32_t)(0x690854u))); y1=y1+v; }
  // 0x4816cf: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4816d2: jmp 0x4816e8
  goto L_004816e8;
L_004816d4:;
  // 0x4816d4: mov dword ptr [esi], 0x46979000
  W32((uint32_t)(esi),0x46979000u);
  // 0x4816da: mov dword ptr [esi + 8], 0x46afc800
  W32((uint32_t)(esi+0x8u),0x46afc800u);
L_004816e1:;
  // 0x4816e1: mov dword ptr [esi + 4], 0xc4fa0000
  W32((uint32_t)(esi+0x4u),0xc4fa0000u);
L_004816e8:;
  // 0x4816e8: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4816ec: fcomp dword ptr [0x690850]
  { double v=(double)rt_f32(R32((uint32_t)(0x690850u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4816f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4816f4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4816f7: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x4816fd: mov eax, dword ptr [esp + 0xb4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x481704: mov word ptr [edi], 3
  W16((uint32_t)(edi),0x3u);
  // 0x481709: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x48170c: fsub dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); y1=y1-v; }
  // 0x481712: mov dword ptr [esi], 0x46979000
  W32((uint32_t)(esi),0x46979000u);
  // 0x481718: mov dword ptr [esi + 8], 0x46b2e800
  W32((uint32_t)(esi+0x8u),0x46b2e800u);
  // 0x48171f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481720: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x481723: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481724: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x481727: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481728: mov dword ptr [eax + 8], 0
  W32((uint32_t)(eax+0x8u),0x0u);
  // 0x48172f: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x481735: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481736: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48173c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048173d:;
  // 0x48173d: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x481744: cmp word ptr [edx + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(edx+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48174d: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x481753: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x481757: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x481758: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x48175c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48175d: call 0x442730
  esp-=4; W32(esp,0x481762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481762: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x481766: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x48176a: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x48176e: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x481770: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x481774: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x481777: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x48177a: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x48177d: mov edx, dword ptr [esp + 0xb4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x481784: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481787: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x48178c: mov ecx, 0x384
  ecx=(uint32_t)(0x384u);
  // 0x481791: mov eax, 0x351
  eax=(uint32_t)(0x351u);
  // 0x481796: jmp 0x482d67
  goto L_00482d67;
L_0048179b:;
  // 0x48179b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48179f: fcomp dword ptr [0x69084c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69084cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4817a5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4817a7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4817aa: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x4817b0: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4817b7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4817b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4817b9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4817ba: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
  // 0x4817bf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4817c0: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4817c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004817c7:;
  // 0x4817c7: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4817cb: fcomp dword ptr [0x690848]
  { double v=(double)rt_f32(R32((uint32_t)(0x690848u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4817d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4817d3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4817d6: jnp 0x48180a
  if (!pf) goto L_0048180a;
  // 0x4817d8: mov ecx, 0x389
  ecx=(uint32_t)(0x389u);
  // 0x4817dd: mov eax, 0x329
  eax=(uint32_t)(0x329u);
  // 0x4817e2: call 0x47bb30
  esp-=4; W32(esp,0x4817e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4817e7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4817e9: jne 0x48180a
  if ((fr!=0)) goto L_0048180a;
  // 0x4817eb: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4817ef: fcomp dword ptr [0x690844]
  { double v=(double)rt_f32(R32((uint32_t)(0x690844u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4817f5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4817f7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4817fa: je 0x48180a
  if ((fr==0)) goto L_0048180a;
  // 0x4817fc: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481803: mov word ptr [eax], 2
  W16((uint32_t)(eax),0x2u);
  // 0x481808: jmp 0x481816
  goto L_00481816;
L_0048180a:;
  // 0x48180a: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481811: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
L_00481816:;
  // 0x481816: mov ecx, dword ptr [esp + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x48181d: cmp word ptr [ecx + 0x80], 0x210
  { uint32_t a=R16((uint32_t)(ecx+0x80u)), b=0x210u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481826: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x48182c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48182d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48182e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48182f: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
  // 0x481834: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481835: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48183b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048183c:;
  // 0x48183c: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x481843: mov ax, word ptr [edx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x80u)))&0xffffu);
  // 0x48184a: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48184e: jne 0x4818df
  if ((fa!=fb)) goto L_004818df;
  // 0x481854: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481858: fcomp dword ptr [0x690840]
  { double v=(double)rt_f32(R32((uint32_t)(0x690840u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48185e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481860: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481863: jne 0x48186c
  if ((fr!=0)) goto L_0048186c;
  // 0x481865: mov dword ptr [esi + 8], 0xc6898000
  W32((uint32_t)(esi+0x8u),0xc6898000u);
L_0048186c:;
  // 0x48186c: mov ecx, 0xc9f
  ecx=(uint32_t)(0xc9fu);
  // 0x481871: mov eax, 0xa4a
  eax=(uint32_t)(0xa4au);
  // 0x481876: call 0x47bb30
  esp-=4; W32(esp,0x48187bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48187b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48187d: je 0x481894
  if ((fr==0)) goto L_00481894;
  // 0x48187f: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x481881: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x481887: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x481889: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x48188c: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x481892: jmp 0x4818b0
  goto L_004818b0;
L_00481894:;
  // 0x481894: mov ecx, 0xe91
  ecx=(uint32_t)(0xe91u);
  // 0x481899: mov eax, 0xc9f
  eax=(uint32_t)(0xc9fu);
  // 0x48189e: call 0x47bb30
  esp-=4; W32(esp,0x4818a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4818a3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4818a5: je 0x4818b3
  if ((fr==0)) goto L_004818b3;
  // 0x4818a7: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4818aa: fsub dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1-v; }
L_004818b0:;
  // 0x4818b0: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
L_004818b3:;
  // 0x4818b3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4818b5: call 0x47bdf0
  esp-=4; W32(esp,0x4818bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4818ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4818bc: jne 0x481904
  if ((fr!=0)) goto L_00481904;
  // 0x4818be: mov ecx, 0x579
  ecx=(uint32_t)(0x579u);
  // 0x4818c3: mov eax, 0x379
  eax=(uint32_t)(0x379u);
  // 0x4818c8: call 0x47bb30
  esp-=4; W32(esp,0x4818cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4818cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4818cf: je 0x481904
  if ((fr==0)) goto L_00481904;
  // 0x4818d1: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4818d8: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
  // 0x4818dd: jmp 0x481904
  goto L_00481904;
L_004818df:;
  // 0x4818df: cmp ax, 0x101
  { uint32_t a=(eax&0xffffu), b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4818e3: jne 0x481904
  if ((fa!=fb)) goto L_00481904;
  // 0x4818e5: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4818ec: mov word ptr [ecx], 4
  W16((uint32_t)(ecx),0x4u);
  // 0x4818f1: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4818f4: fsub dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1-v; }
  // 0x4818fa: mov dword ptr [esi + 4], 0xc55ac000
  W32((uint32_t)(esi+0x4u),0xc55ac000u);
  // 0x481901: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
L_00481904:;
  // 0x481904: mov ecx, 0x6a3
  ecx=(uint32_t)(0x6a3u);
  // 0x481909: mov eax, 0x579
  eax=(uint32_t)(0x579u);
  // 0x48190e: call 0x47bb30
  esp-=4; W32(esp,0x481913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481913: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481915: je 0x483437
  if ((fr==0)) goto L_00483437;
  // 0x48191b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48191c: mov dword ptr [esi + 4], 0xc5bb8000
  W32((uint32_t)(esi+0x4u),0xc5bb8000u);
  // 0x481923: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481924: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481925: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481926: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48192c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048192d:;
  // 0x48192d: mov ecx, 0x111
  ecx=(uint32_t)(0x111u);
  // 0x481932: mov eax, 0xaa
  eax=(uint32_t)(0xaau);
  // 0x481937: mov dword ptr [esi], 0xc7c31e00
  W32((uint32_t)(esi),0xc7c31e00u);
  // 0x48193d: mov dword ptr [esi + 4], 0xc4bb8000
  W32((uint32_t)(esi+0x4u),0xc4bb8000u);
  // 0x481944: mov dword ptr [esi + 8], 0x4770d200
  W32((uint32_t)(esi+0x8u),0x4770d200u);
  // 0x48194b: call 0x47bb30
  esp-=4; W32(esp,0x481950u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481950: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481952: je 0x483437
  if ((fr==0)) goto L_00483437;
L_00481958:;
  // 0x481958: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x48195f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481960: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481961: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481962: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x481967: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481968: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48196e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048196f:;
  // 0x48196f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481973: fcomp dword ptr [0x69083c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69083cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x481979: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48197b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48197e: jp 0x481997
  if (pf) goto L_00481997;
L_00481980:;
  // 0x481980: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481987: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481988: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481989: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48198a: mov word ptr [eax], 1
  W16((uint32_t)(eax),0x1u);
  // 0x48198f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481990: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481996: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481997:;
  // 0x481997: mov ecx, 0x2ed
  ecx=(uint32_t)(0x2edu);
  // 0x48199c: mov eax, 0x123
  eax=(uint32_t)(0x123u);
  // 0x4819a1: jmp 0x483320
  goto L_00483320;
L_004819a6:;
  // 0x4819a6: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4819aa: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4819b1: fcomp dword ptr [0x690838]
  { double v=(double)rt_f32(R32((uint32_t)(0x690838u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4819b7: mov word ptr [ecx], 1
  W16((uint32_t)(ecx),0x1u);
  // 0x4819bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4819be: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4819c1: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x4819c7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4819c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4819c9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4819ca: mov word ptr [ecx], 6
  W16((uint32_t)(ecx),0x6u);
  // 0x4819cf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4819d0: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4819d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004819d7:;
  // 0x4819d7: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4819de: cmp word ptr [edx + 0x80], 0x103
  { uint32_t a=R16((uint32_t)(edx+0x80u)), b=0x103u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4819e7: jne 0x481a9c
  if ((fa!=fb)) goto L_00481a9c;
  // 0x4819ed: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4819f4: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x4819f9: mov ecx, 0x6ad
  ecx=(uint32_t)(0x6adu);
  // 0x4819fe: mov eax, 0x3fb
  eax=(uint32_t)(0x3fbu);
  // 0x481a03: mov dword ptr [esi], 0xc6946371
  W32((uint32_t)(esi),0xc6946371u);
  // 0x481a09: mov dword ptr [esi + 4], 0xc4436a8e
  W32((uint32_t)(esi+0x4u),0xc4436a8eu);
  // 0x481a10: mov dword ptr [esi + 8], 0x476d5ed7
  W32((uint32_t)(esi+0x8u),0x476d5ed7u);
  // 0x481a17: call 0x47bb30
  esp-=4; W32(esp,0x481a1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481a1c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481a1e: jne 0x482d74
  if ((fr!=0)) goto L_00482d74;
  // 0x481a24: mov ecx, 0xa36
  ecx=(uint32_t)(0xa36u);
  // 0x481a29: mov eax, 0x698
  eax=(uint32_t)(0x698u);
  // 0x481a2e: call 0x47bb30
  esp-=4; W32(esp,0x481a33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481a33: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481a35: je 0x481a48
  if ((fr==0)) goto L_00481a48;
  // 0x481a37: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481a38: mov dword ptr [esi], 0xc6914371
  W32((uint32_t)(esi),0xc6914371u);
  // 0x481a3e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481a3f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481a40: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481a41: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481a47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481a48:;
  // 0x481a48: mov ecx, 0xadb
  ecx=(uint32_t)(0xadbu);
  // 0x481a4d: mov eax, 0xa36
  eax=(uint32_t)(0xa36u);
  // 0x481a52: call 0x47bb30
  esp-=4; W32(esp,0x481a57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481a57: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481a59: jne 0x482d74
  if ((fr!=0)) goto L_00482d74;
  // 0x481a5f: mov ecx, 0xca7
  ecx=(uint32_t)(0xca7u);
  // 0x481a64: mov eax, 0xc73
  eax=(uint32_t)(0xc73u);
  // 0x481a69: call 0x47bb30
  esp-=4; W32(esp,0x481a6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481a6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481a70: jne 0x482d74
  if ((fr!=0)) goto L_00482d74;
  // 0x481a76: mov ecx, 0xe44
  ecx=(uint32_t)(0xe44u);
  // 0x481a7b: mov eax, 0xdab
  eax=(uint32_t)(0xdabu);
  // 0x481a80: call 0x47bb30
  esp-=4; W32(esp,0x481a85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481a85: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481a87: jne 0x482d74
  if ((fr!=0)) goto L_00482d74;
  // 0x481a8d: mov ecx, 0x109e
  ecx=(uint32_t)(0x109eu);
  // 0x481a92: mov eax, 0xf48
  eax=(uint32_t)(0xf48u);
  // 0x481a97: jmp 0x482d67
  goto L_00482d67;
L_00481a9c:;
  // 0x481a9c: mov ecx, 0x26b
  ecx=(uint32_t)(0x26bu);
  // 0x481aa1: mov eax, 0x1fb
  eax=(uint32_t)(0x1fbu);
  // 0x481aa6: mov dword ptr [esi], 0xc693ff71
  W32((uint32_t)(esi),0xc693ff71u);
  // 0x481aac: mov dword ptr [esi + 4], 0xc42a6a8e
  W32((uint32_t)(esi+0x4u),0xc42a6a8eu);
  // 0x481ab3: mov dword ptr [esi + 8], 0x476d5ed7
  W32((uint32_t)(esi+0x8u),0x476d5ed7u);
  // 0x481aba: call 0x47bb30
  esp-=4; W32(esp,0x481abfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481abf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481ac1: je 0x483437
  if ((fr==0)) goto L_00483437;
  // 0x481ac7: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481ace: mov word ptr [eax], 4
  W16((uint32_t)(eax),0x4u);
  // 0x481ad3: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x481ad5: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x481adb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481adc: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x481ade: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481adf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481ae0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481ae1: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481ae7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481ae8:;
  // 0x481ae8: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481aec: fcomp dword ptr [0x690834]
  { double v=(double)rt_f32(R32((uint32_t)(0x690834u))); rt_fcom(c, y1, v); (void)0; }
  // 0x481af2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481af4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481af7: je 0x4822b4
  if ((fr==0)) goto L_004822b4;
  // 0x481afd: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x481b04: push 0xc47a0000
  { uint32_t v=0xc47a0000u; esp-=4; W32(esp,v); }
  // 0x481b09: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x481b0e: call 0x47bc80
  esp-=4; W32(esp,0x481b13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481b13: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481b16: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481b17: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481b18: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481b19: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481b1a: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481b20: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481b21:;
  // 0x481b21: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x481b28: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481b31: jne 0x481b9a
  if ((fa!=fb)) goto L_00481b9a;
  // 0x481b33: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481b37: mov dword ptr [esi], 0x469c461a
  W32((uint32_t)(esi),0x469c461au);
  // 0x481b3d: fcomp dword ptr [0x68f040]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f040u))); rt_fcom(c, y1, v); (void)0; }
  // 0x481b43: mov dword ptr [esi + 4], 0xc45a123d
  W32((uint32_t)(esi+0x4u),0xc45a123du);
  // 0x481b4a: mov dword ptr [esi + 8], 0xc6a1abe1
  W32((uint32_t)(esi+0x8u),0xc6a1abe1u);
  // 0x481b51: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481b53: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481b56: jp 0x481b64
  if (pf) goto L_00481b64;
  // 0x481b58: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481b5f: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
L_00481b64:;
  // 0x481b64: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481b68: fcomp dword ptr [0x690830]
  { double v=(double)rt_f32(R32((uint32_t)(0x690830u))); rt_fcom(c, y1, v); (void)0; }
  // 0x481b6e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481b70: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481b73: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x481b79: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x481b7b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481b7c: fadd dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1+v; }
  // 0x481b82: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x481b84: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x481b87: fadd dword ptr [0x68ed1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed1cu))); y1=y1+v; }
  // 0x481b8d: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x481b90: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481b91: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481b92: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481b93: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481b99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481b9a:;
  // 0x481b9a: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481ba1: mov edi, dword ptr [esp + 0xb4]
  edi=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x481ba8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x481baa: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x481bac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x481bad: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x481baf: call 0x47bb70
  esp-=4; W32(esp,0x481bb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481bb4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481bb7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481bb8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481bb9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481bba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481bbb: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481bc1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481bc2:;
  // 0x481bc2: mov edi, dword ptr [esp + 0xa8]
  edi=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x481bc9: mov ax, word ptr [edi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x80u)))&0xffffu);
  // 0x481bd0: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481bd4: je 0x481c53
  if ((fa==fb)) goto L_00481c53;
  // 0x481bd6: cmp ax, 0x1007
  { uint32_t a=(eax&0xffffu), b=0x1007u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481bda: je 0x481c53
  if ((fa==fb)) goto L_00481c53;
  // 0x481bdc: cmp ax, 0x102
  { uint32_t a=(eax&0xffffu), b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481be0: jne 0x48338a
  if ((fa!=fb)) goto L_0048338a;
  // 0x481be6: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481bea: fcomp dword ptr [0x69082c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69082cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x481bf0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481bf2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481bf5: jnp 0x481ef6
  if (!pf) goto L_00481ef6;
  // 0x481bfb: mov ecx, 0x897
  ecx=(uint32_t)(0x897u);
  // 0x481c00: mov eax, 0x79e
  eax=(uint32_t)(0x79eu);
  // 0x481c05: call 0x47bb30
  esp-=4; W32(esp,0x481c0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481c0a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481c0c: jne 0x48338a
  if ((fr!=0)) goto L_0048338a;
L_00481c12:;
  // 0x481c12: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x481c14: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x481c16: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x481c1a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x481c1f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x481c20: call 0x46a050
  esp-=4; W32(esp,0x481c25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481c25: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x481c29: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x481c2d: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x481c31: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481c34: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481c35: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x481c37: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x481c3e: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x481c41: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x481c44: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481c45: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481c46: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x481c4b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481c4c: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481c52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481c53:;
  // 0x481c53: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481c5a: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x481c5f: mov ecx, 0x7c6
  ecx=(uint32_t)(0x7c6u);
  // 0x481c64: mov eax, 0x72a
  eax=(uint32_t)(0x72au);
  // 0x481c69: mov dword ptr [esi], 0xc6849400
  W32((uint32_t)(esi),0xc6849400u);
  // 0x481c6f: mov dword ptr [esi + 4], 0xc4a0a000
  W32((uint32_t)(esi+0x4u),0xc4a0a000u);
  // 0x481c76: mov dword ptr [esi + 8], 0x46991000
  W32((uint32_t)(esi+0x8u),0x46991000u);
  // 0x481c7d: call 0x47bb30
  esp-=4; W32(esp,0x481c82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481c82: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481c84: je 0x481c8e
  if ((fr==0)) goto L_00481c8e;
  // 0x481c86: mov dword ptr [esi], 0xc6798800
  W32((uint32_t)(esi),0xc6798800u);
  // 0x481c8c: jmp 0x481cca
  goto L_00481cca;
L_00481c8e:;
  // 0x481c8e: mov ecx, 0x9ac
  ecx=(uint32_t)(0x9acu);
  // 0x481c93: mov eax, 0x95d
  eax=(uint32_t)(0x95du);
  // 0x481c98: call 0x47bb30
  esp-=4; W32(esp,0x481c9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481c9d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481c9f: jne 0x481cc5
  if ((fr!=0)) goto L_00481cc5;
  // 0x481ca1: mov ecx, 0xa72
  ecx=(uint32_t)(0xa72u);
  // 0x481ca6: mov eax, 0xa47
  eax=(uint32_t)(0xa47u);
  // 0x481cab: call 0x47bb30
  esp-=4; W32(esp,0x481cb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481cb0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481cb2: jne 0x481cc5
  if ((fr!=0)) goto L_00481cc5;
  // 0x481cb4: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481cb8: fcomp dword ptr [0x690828]
  { double v=(double)rt_f32(R32((uint32_t)(0x690828u))); rt_fcom(c, y1, v); (void)0; }
  // 0x481cbe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481cc0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481cc3: jne 0x481cca
  if ((fr!=0)) goto L_00481cca;
L_00481cc5:;
  // 0x481cc5: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
L_00481cca:;
  // 0x481cca: cmp word ptr [edi + 0x80], 0x1007
  { uint32_t a=R16((uint32_t)(edi+0x80u)), b=0x1007u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481cd3: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x481cd9: mov ecx, 0x7b6
  ecx=(uint32_t)(0x7b6u);
  // 0x481cde: mov eax, 0x72a
  eax=(uint32_t)(0x72au);
  // 0x481ce3: jmp 0x482d67
  goto L_00482d67;
L_00481ce8:;
  // 0x481ce8: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481cef: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x481cf6: mov dword ptr [esi], 0x469d721a
  W32((uint32_t)(esi),0x469d721au);
  // 0x481cfc: mov dword ptr [esi + 4], 0xc45a123d
  W32((uint32_t)(esi+0x4u),0xc45a123du);
  // 0x481d03: mov dword ptr [esi + 8], 0xc6a29be1
  W32((uint32_t)(esi+0x8u),0xc6a29be1u);
  // 0x481d0a: mov word ptr [ecx], 4
  W16((uint32_t)(ecx),0x4u);
  // 0x481d0f: cmp word ptr [edx + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(edx+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481d18: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x481d1e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481d22: fcomp dword ptr [0x690824]
  { double v=(double)rt_f32(R32((uint32_t)(0x690824u))); rt_fcom(c, y1, v); (void)0; }
  // 0x481d28: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481d2a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481d2d: jp 0x483437
  if (pf) goto L_00483437;
  // 0x481d33: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481d34: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481d35: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481d36: mov word ptr [ecx], 6
  W16((uint32_t)(ecx),0x6u);
  // 0x481d3b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481d3c: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481d42: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481d43:;
  // 0x481d43: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481d4a: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x481d51: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x481d56: mov dword ptr [esi], 0x46b9f000
  W32((uint32_t)(esi),0x46b9f000u);
  // 0x481d5c: mov dword ptr [esi + 4], 0xc4af0000
  W32((uint32_t)(esi+0x4u),0xc4af0000u);
  // 0x481d63: mov dword ptr [esi + 8], 0x468e3000
  W32((uint32_t)(esi+0x8u),0x468e3000u);
  // 0x481d6a: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481d73: jne 0x481de9
  if ((fa!=fb)) goto L_00481de9;
  // 0x481d75: mov ecx, 0x988
  ecx=(uint32_t)(0x988u);
  // 0x481d7a: mov eax, 0x7ad
  eax=(uint32_t)(0x7adu);
  // 0x481d7f: mov dword ptr [esi + 8], 0x468fc000
  W32((uint32_t)(esi+0x8u),0x468fc000u);
  // 0x481d86: call 0x47bb30
  esp-=4; W32(esp,0x481d8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481d8b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481d8d: je 0x481d9c
  if ((fr==0)) goto L_00481d9c;
  // 0x481d8f: mov dword ptr [esi], 0x46b92800
  W32((uint32_t)(esi),0x46b92800u);
  // 0x481d95: mov dword ptr [esi + 8], 0x468e4400
  W32((uint32_t)(esi+0x8u),0x468e4400u);
L_00481d9c:;
  // 0x481d9c: mov ecx, 0xd66
  ecx=(uint32_t)(0xd66u);
  // 0x481da1: mov eax, 0xab9
  eax=(uint32_t)(0xab9u);
  // 0x481da6: call 0x47bb30
  esp-=4; W32(esp,0x481dabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481dab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481dad: jne 0x482d74
  if ((fr!=0)) goto L_00482d74;
  // 0x481db3: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481db7: fcomp dword ptr [0x690820]
  { double v=(double)rt_f32(R32((uint32_t)(0x690820u))); rt_fcom(c, y1, v); (void)0; }
  // 0x481dbd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481dbf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481dc2: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x481dc8: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x481dca: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481dcb: fsub dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1-v; }
  // 0x481dd1: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x481dd3: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x481dd6: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x481ddc: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x481ddf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481de0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481de1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481de2: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481de8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481de9:;
  // 0x481de9: mov ecx, 0xab9
  ecx=(uint32_t)(0xab9u);
  // 0x481dee: mov eax, 0x988
  eax=(uint32_t)(0x988u);
  // 0x481df3: call 0x47bb30
  esp-=4; W32(esp,0x481df8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481df8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481dfa: je 0x481e1b
  if ((fr==0)) goto L_00481e1b;
  // 0x481dfc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481dfd: mov dword ptr [esi], 0x46bab800
  W32((uint32_t)(esi),0x46bab800u);
  // 0x481e03: mov dword ptr [esi + 4], 0xc4610000
  W32((uint32_t)(esi+0x4u),0xc4610000u);
  // 0x481e0a: mov dword ptr [esi + 8], 0x46915000
  W32((uint32_t)(esi+0x8u),0x46915000u);
  // 0x481e11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481e12: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481e13: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481e14: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481e1a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481e1b:;
  // 0x481e1b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481e1f: fcomp dword ptr [0x690820]
  { double v=(double)rt_f32(R32((uint32_t)(0x690820u))); rt_fcom(c, y1, v); (void)0; }
  // 0x481e25: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481e27: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481e2a: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x481e30: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481e31: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481e32: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481e33: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x481e38: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481e39: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481e3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481e40:;
  // 0x481e40: mov ecx, dword ptr [esp + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x481e47: mov ax, word ptr [ecx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x80u)))&0xffffu);
  // 0x481e4e: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481e52: jne 0x481eb0
  if ((fa!=fb)) goto L_00481eb0;
  // 0x481e54: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481e58: fcomp dword ptr [0x69081c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69081cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x481e5e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481e60: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481e63: jp 0x481e71
  if (pf) goto L_00481e71;
  // 0x481e65: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x481e68: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x481e6e: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
L_00481e71:;
  // 0x481e71: mov ecx, 0x15e
  ecx=(uint32_t)(0x15eu);
  // 0x481e76: mov eax, 0x104
  eax=(uint32_t)(0x104u);
  // 0x481e7b: call 0x47bb30
  esp-=4; W32(esp,0x481e80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481e80: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481e82: jne 0x481ef6
  if ((fr!=0)) goto L_00481ef6;
  // 0x481e84: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481e88: fcomp dword ptr [0x68ec68]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec68u))); rt_fcom(c, y1, v); (void)0; }
  // 0x481e8e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481e90: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481e93: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x481e99: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481ea0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481ea1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481ea2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481ea3: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
  // 0x481ea8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481ea9: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481eaf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481eb0:;
  // 0x481eb0: cmp ax, 0x101
  { uint32_t a=(eax&0xffffu), b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481eb4: jne 0x481f0d
  if ((fa!=fb)) goto L_00481f0d;
  // 0x481eb6: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481eba: mov dword ptr [esi], 0xc6799c9a
  W32((uint32_t)(esi),0xc6799c9au);
  // 0x481ec0: fcomp dword ptr [0x69081c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69081cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x481ec6: mov dword ptr [esi + 4], 0xc42dc3f3
  W32((uint32_t)(esi+0x4u),0xc42dc3f3u);
  // 0x481ecd: mov dword ptr [esi + 8], 0xc7570a83
  W32((uint32_t)(esi+0x8u),0xc7570a83u);
  // 0x481ed4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481ed6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481ed9: jnp 0x4822b4
  if (!pf) goto L_004822b4;
  // 0x481edf: mov ecx, 0x437
  ecx=(uint32_t)(0x437u);
  // 0x481ee4: mov eax, 0x1a3
  eax=(uint32_t)(0x1a3u);
  // 0x481ee9: call 0x47bb30
  esp-=4; W32(esp,0x481eeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481eee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481ef0: je 0x483437
  if ((fr==0)) goto L_00483437;
L_00481ef6:;
  // 0x481ef6: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481efd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481efe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481eff: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481f00: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x481f05: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481f06: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481f0c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481f0d:;
  // 0x481f0d: cmp ax, 0x1012
  { uint32_t a=(eax&0xffffu), b=0x1012u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481f11: jne 0x481f41
  if ((fa!=fb)) goto L_00481f41;
  // 0x481f13: mov ecx, 0x437
  ecx=(uint32_t)(0x437u);
  // 0x481f18: mov eax, 0x1a3
  eax=(uint32_t)(0x1a3u);
L_00481f1d:;
  // 0x481f1d: call 0x47bb30
  esp-=4; W32(esp,0x481f22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481f22: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481f24: je 0x483437
  if ((fr==0)) goto L_00483437;
  // 0x481f2a: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x481f31: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481f32: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481f33: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481f34: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
  // 0x481f39: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481f3a: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481f40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481f41:;
  // 0x481f41: cmp ax, 0x1011
  { uint32_t a=(eax&0xffffu), b=0x1011u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481f45: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x481f4b: mov ecx, 0x4ed
  ecx=(uint32_t)(0x4edu);
  // 0x481f50: mov eax, 0x442
  eax=(uint32_t)(0x442u);
  // 0x481f55: call 0x47bb30
  esp-=4; W32(esp,0x481f5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x481f5a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x481f5c: je 0x483437
  if ((fr==0)) goto L_00483437;
  // 0x481f62: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481f63: mov dword ptr [esi], 0xc6799c9a
  W32((uint32_t)(esi),0xc6799c9au);
  // 0x481f69: mov dword ptr [esi + 4], 0xc42dc3f3
  W32((uint32_t)(esi+0x4u),0xc42dc3f3u);
  // 0x481f70: mov dword ptr [esi + 8], 0xc7570a83
  W32((uint32_t)(esi+0x8u),0xc7570a83u);
  // 0x481f77: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481f78: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481f79: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481f7a: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481f80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481f81:;
  // 0x481f81: mov ecx, dword ptr [esp + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x481f88: cmp word ptr [ecx + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(ecx+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481f91: jne 0x481958
  if ((fa!=fb)) goto L_00481958;
  // 0x481f97: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x481f9b: mov dword ptr [esi], 0x469f4c00
  W32((uint32_t)(esi),0x469f4c00u);
  // 0x481fa1: fcomp dword ptr [0x690818]
  { double v=(double)rt_f32(R32((uint32_t)(0x690818u))); rt_fcom(c, y1, v); (void)0; }
  // 0x481fa7: mov dword ptr [esi + 4], 0xc4960000
  W32((uint32_t)(esi+0x4u),0xc4960000u);
  // 0x481fae: mov dword ptr [esi + 8], 0xc6a4da00
  W32((uint32_t)(esi+0x8u),0xc6a4da00u);
  // 0x481fb5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x481fb7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x481fba: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x481fc0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x481fc1: mov dword ptr [esi + 8], 0xc6a60600
  W32((uint32_t)(esi+0x8u),0xc6a60600u);
  // 0x481fc8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x481fc9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x481fca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x481fcb: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x481fd1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00481fd2:;
  // 0x481fd2: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x481fd9: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x481fe2: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x481fe8: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x481fea: mov ecx, 0x29d
  ecx=(uint32_t)(0x29du);
  // 0x481fef: fadd dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1+v; }
  // 0x481ff5: mov eax, 0x160
  eax=(uint32_t)(0x160u);
  // 0x481ffa: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x481ffe: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x482000: call 0x47bb30
  esp-=4; W32(esp,0x482005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482005: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482007: jne 0x4822b4
  if ((fr!=0)) goto L_004822b4;
  // 0x48200d: mov ecx, 0xd0d
  ecx=(uint32_t)(0xd0du);
  // 0x482012: mov eax, 0x5e0
  eax=(uint32_t)(0x5e0u);
  // 0x482017: call 0x47bb30
  esp-=4; W32(esp,0x48201cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48201c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48201e: jne 0x481ef6
  if ((fr!=0)) goto L_00481ef6;
  // 0x482024: mov ecx, 0xffb
  ecx=(uint32_t)(0xffbu);
  // 0x482029: mov eax, 0xd0d
  eax=(uint32_t)(0xd0du);
  // 0x48202e: call 0x47bb30
  esp-=4; W32(esp,0x482033u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482033: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482035: je 0x48205a
  if ((fr==0)) goto L_0048205a;
  // 0x482037: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x48203b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48203c: fadd dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1+v; }
  // 0x482042: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x482044: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x482047: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x48204d: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x482050: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482051: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482052: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482053: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482059: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048205a:;
  // 0x48205a: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48205e: fcomp dword ptr [0x690814]
  { double v=(double)rt_f32(R32((uint32_t)(0x690814u))); rt_fcom(c, y1, v); (void)0; }
  // 0x482064: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482066: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482069: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x48206f: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482076: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482077: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482078: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482079: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
  // 0x48207e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48207f: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482085: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482086:;
  // 0x482086: mov ecx, 0x772
  ecx=(uint32_t)(0x772u);
  // 0x48208b: mov eax, 0x4ba
  eax=(uint32_t)(0x4bau);
  // 0x482090: call 0x47bb30
  esp-=4; W32(esp,0x482095u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482095: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482097: jne 0x481958
  if ((fr!=0)) goto L_00481958;
  // 0x48209d: mov ecx, 0xf92
  ecx=(uint32_t)(0xf92u);
  // 0x4820a2: mov eax, 0xb21
  eax=(uint32_t)(0xb21u);
  // 0x4820a7: call 0x47bb30
  esp-=4; W32(esp,0x4820acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4820ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4820ae: jne 0x481958
  if ((fr!=0)) goto L_00481958;
  // 0x4820b4: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4820b8: mov dword ptr [esi], 0xc69ca400
  W32((uint32_t)(esi),0xc69ca400u);
  // 0x4820be: fcomp dword ptr [0x68eb24]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4820c4: mov dword ptr [esi + 4], 0xc47a0000
  W32((uint32_t)(esi+0x4u),0xc47a0000u);
  // 0x4820cb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4820cd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4820d0: jp 0x4820f3
  if (pf) goto L_004820f3;
  // 0x4820d2: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4820d9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4820da: mov dword ptr [esi + 0xc], ebp
  W32((uint32_t)(esi+0xcu),ebp);
  // 0x4820dd: mov dword ptr [esi + 8], 0x476b8c00
  W32((uint32_t)(esi+0x8u),0x476b8c00u);
  // 0x4820e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4820e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4820e6: mov word ptr [ecx], 4
  W16((uint32_t)(ecx),0x4u);
  // 0x4820eb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4820ec: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4820f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004820f3:;
  // 0x4820f3: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4820fa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4820fb: mov dword ptr [esi + 0xc], ebp
  W32((uint32_t)(esi+0xcu),ebp);
  // 0x4820fe: mov dword ptr [esi + 8], 0x476eac00
  W32((uint32_t)(esi+0x8u),0x476eac00u);
  // 0x482105: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482106: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482107: mov word ptr [ecx], 4
  W16((uint32_t)(ecx),0x4u);
  // 0x48210c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48210d: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482113: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482114:;
  // 0x482114: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x48211b: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482124: jne 0x4821fa
  if ((fa!=fb)) goto L_004821fa;
  // 0x48212a: push 0xc47a0000
  { uint32_t v=0xc47a0000u; esp-=4; W32(esp,v); }
  // 0x48212f: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x482134: call 0x47bc80
  esp-=4; W32(esp,0x482139u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482139: mov edx, dword ptr [esp + 0xb4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x482140: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482143: mov ecx, 0x414
  ecx=(uint32_t)(0x414u);
  // 0x482148: mov eax, 0x397
  eax=(uint32_t)(0x397u);
  // 0x48214d: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x482152: call 0x47bb30
  esp-=4; W32(esp,0x482157u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482157: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482159: jne 0x4821d7
  if ((fr!=0)) goto L_004821d7;
  // 0x48215b: mov ecx, 0xc16
  ecx=(uint32_t)(0xc16u);
  // 0x482160: mov eax, 0xa90
  eax=(uint32_t)(0xa90u);
  // 0x482165: call 0x47bb30
  esp-=4; W32(esp,0x48216au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48216a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48216c: jne 0x4821d7
  if ((fr!=0)) goto L_004821d7;
  // 0x48216e: mov ecx, 0x714
  ecx=(uint32_t)(0x714u);
  // 0x482173: mov eax, 0x6b6
  eax=(uint32_t)(0x6b6u);
  // 0x482178: call 0x47bb30
  esp-=4; W32(esp,0x48217du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48217d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48217f: je 0x48218d
  if ((fr==0)) goto L_0048218d;
  // 0x482181: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x482183: fadd dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1+v; }
  // 0x482189: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x48218b: jmp 0x4821dc
  goto L_004821dc;
L_0048218d:;
  // 0x48218d: mov ecx, 0xa48
  ecx=(uint32_t)(0xa48u);
  // 0x482192: mov eax, 0x989
  eax=(uint32_t)(0x989u);
  // 0x482197: call 0x47bb30
  esp-=4; W32(esp,0x48219cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48219c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48219e: je 0x4821b6
  if ((fr==0)) goto L_004821b6;
  // 0x4821a0: mov dword ptr [esi], 0xc6a7b200
  W32((uint32_t)(esi),0xc6a7b200u);
  // 0x4821a6: mov dword ptr [esi + 4], 0xc4cb2000
  W32((uint32_t)(esi+0x4u),0xc4cb2000u);
  // 0x4821ad: mov dword ptr [esi + 8], 0xc69e6a00
  W32((uint32_t)(esi+0x8u),0xc69e6a00u);
  // 0x4821b4: jmp 0x4821dc
  goto L_004821dc;
L_004821b6:;
  // 0x4821b6: mov ecx, 0x121a
  ecx=(uint32_t)(0x121au);
  // 0x4821bb: mov eax, 0x1102
  eax=(uint32_t)(0x1102u);
  // 0x4821c0: call 0x47bb30
  esp-=4; W32(esp,0x4821c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4821c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4821c7: je 0x4821dc
  if ((fr==0)) goto L_004821dc;
  // 0x4821c9: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4821cc: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x4821d2: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4821d5: jmp 0x4821dc
  goto L_004821dc;
L_004821d7:;
  // 0x4821d7: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
L_004821dc:;
  // 0x4821dc: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4821de: call 0x47bdf0
  esp-=4; W32(esp,0x4821e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4821e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4821e5: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x4821eb: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4821ef: fcomp dword ptr [0x690810]
  { double v=(double)rt_f32(R32((uint32_t)(0x690810u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4821f5: jmp 0x482cc1
  goto L_00482cc1;
L_004821fa:;
  // 0x4821fa: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4821fe: fcomp dword ptr [0x69080c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69080cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x482204: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482206: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482209: jp 0x483437
  if (pf) goto L_00483437;
  // 0x48220f: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482216: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482217: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482218: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482219: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
  // 0x48221e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48221f: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482225: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482226:;
  // 0x482226: mov ecx, 0x3cb
  ecx=(uint32_t)(0x3cbu);
  // 0x48222b: mov eax, 0x1bb
  eax=(uint32_t)(0x1bbu);
  // 0x482230: jmp 0x483320
  goto L_00483320;
L_00482235:;
  // 0x482235: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x48223c: cmp word ptr [edx + 0x80], 0x103
  { uint32_t a=R16((uint32_t)(edx+0x80u)), b=0x103u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482245: jne 0x481958
  if ((fa!=fb)) goto L_00481958;
  // 0x48224b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48224f: mov dword ptr [esi], 0x469aeb1f
  W32((uint32_t)(esi),0x469aeb1fu);
  // 0x482255: fcomp dword ptr [0x690808]
  { double v=(double)rt_f32(R32((uint32_t)(0x690808u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48225b: mov dword ptr [esi + 4], 0xc4211df2
  W32((uint32_t)(esi+0x4u),0xc4211df2u);
  // 0x482262: mov dword ptr [esi + 8], 0xc6a742a9
  W32((uint32_t)(esi+0x8u),0xc6a742a9u);
  // 0x482269: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48226b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48226e: jnp 0x48338a
  if (!pf) goto L_0048338a;
  // 0x482274: mov ecx, 0x407
  ecx=(uint32_t)(0x407u);
  // 0x482279: mov eax, 0x113
  eax=(uint32_t)(0x113u);
  // 0x48227e: call 0x47bb30
  esp-=4; W32(esp,0x482283u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482283: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482285: je 0x48229f
  if ((fr==0)) goto L_0048229f;
  // 0x482287: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482288: mov dword ptr [esi], 0x46995b1f
  W32((uint32_t)(esi),0x46995b1fu);
  // 0x48228e: mov dword ptr [esi + 4], 0xc43a1df2
  W32((uint32_t)(esi+0x4u),0xc43a1df2u);
  // 0x482295: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482296: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482297: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482298: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48229e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048229f:;
  // 0x48229f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4822a3: fcomp dword ptr [0x690804]
  { double v=(double)rt_f32(R32((uint32_t)(0x690804u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4822a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4822ab: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4822ae: jne 0x483437
  if ((fr!=0)) goto L_00483437;
L_004822b4:;
  // 0x4822b4: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4822bb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4822bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4822bd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4822be: mov word ptr [ecx], 6
  W16((uint32_t)(ecx),0x6u);
  // 0x4822c3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4822c4: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4822ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004822cb:;
  // 0x4822cb: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4822d2: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4822d6: cmp word ptr [eax + 0x80], 0x103
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x103u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4822df: jne 0x48235d
  if ((fa!=fb)) goto L_0048235d;
  // 0x4822e1: fcomp dword ptr [0x68ebf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebf8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4822e7: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4822ee: mov word ptr [ecx], 4
  W16((uint32_t)(ecx),0x4u);
  // 0x4822f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4822f5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4822f8: jp 0x482319
  if (pf) goto L_00482319;
  // 0x4822fa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4822fb: mov dword ptr [esi], 0x469b0e00
  W32((uint32_t)(esi),0x469b0e00u);
  // 0x482301: mov dword ptr [esi + 4], 0xc4260000
  W32((uint32_t)(esi+0x4u),0xc4260000u);
  // 0x482308: mov dword ptr [esi + 8], 0xc6a74200
  W32((uint32_t)(esi+0x8u),0xc6a74200u);
  // 0x48230f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482310: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482311: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482312: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482318: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482319:;
  // 0x482319: mov ecx, 0x825
  ecx=(uint32_t)(0x825u);
  // 0x48231e: mov eax, 0x4c3
  eax=(uint32_t)(0x4c3u);
  // 0x482323: call 0x47bb30
  esp-=4; W32(esp,0x482328u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482328: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48232a: mov dword ptr [esi + 4], 0xc4618000
  W32((uint32_t)(esi+0x4u),0xc4618000u);
  // 0x482331: mov dword ptr [esi], 0x46979800
  W32((uint32_t)(esi),0x46979800u);
  // 0x482337: je 0x48234b
  if ((fr==0)) goto L_0048234b;
  // 0x482339: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48233a: mov dword ptr [esi + 8], 0xc69c7400
  W32((uint32_t)(esi+0x8u),0xc69c7400u);
  // 0x482341: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482342: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482343: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482344: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48234a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048234b:;
  // 0x48234b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48234c: mov dword ptr [esi + 8], 0xc694a400
  W32((uint32_t)(esi+0x8u),0xc694a400u);
  // 0x482353: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482354: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482355: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482356: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48235c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048235d:;
  // 0x48235d: fcomp dword ptr [0x690800]
  { double v=(double)rt_f32(R32((uint32_t)(0x690800u))); rt_fcom(c, y1, v); (void)0; }
  // 0x482363: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x48236a: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x48236f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482371: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482374: jp 0x48237d
  if (pf) goto L_0048237d;
  // 0x482376: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x48237b: jmp 0x4823c6
  goto L_004823c6;
L_0048237d:;
  // 0x48237d: mov ecx, 0x109
  ecx=(uint32_t)(0x109u);
  // 0x482382: mov eax, 0xbd
  eax=(uint32_t)(0xbdu);
  // 0x482387: call 0x47bb30
  esp-=4; W32(esp,0x48238cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48238c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48238e: jne 0x4823b2
  if ((fr!=0)) goto L_004823b2;
  // 0x482390: mov ecx, 0x9cd
  ecx=(uint32_t)(0x9cdu);
  // 0x482395: mov eax, 0x824
  eax=(uint32_t)(0x824u);
  // 0x48239a: call 0x47bb30
  esp-=4; W32(esp,0x48239fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48239f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4823a1: jne 0x4823b2
  if ((fr!=0)) goto L_004823b2;
  // 0x4823a3: mov dword ptr [esi], 0x46979800
  W32((uint32_t)(esi),0x46979800u);
  // 0x4823a9: mov dword ptr [esi + 8], 0xc694a400
  W32((uint32_t)(esi+0x8u),0xc694a400u);
  // 0x4823b0: jmp 0x4823bf
  goto L_004823bf;
L_004823b2:;
  // 0x4823b2: mov dword ptr [esi], 0x46a35000
  W32((uint32_t)(esi),0x46a35000u);
  // 0x4823b8: mov dword ptr [esi + 8], 0xc690bc00
  W32((uint32_t)(esi+0x8u),0xc690bc00u);
L_004823bf:;
  // 0x4823bf: mov dword ptr [esi + 4], 0xc4618000
  W32((uint32_t)(esi+0x4u),0xc4618000u);
L_004823c6:;
  // 0x4823c6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4823c8: call 0x47bdf0
  esp-=4; W32(esp,0x4823cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4823cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4823cf: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x4823d5: mov ecx, 0x109
  ecx=(uint32_t)(0x109u);
  // 0x4823da: mov eax, 0xbd
  eax=(uint32_t)(0xbdu);
  // 0x4823df: jmp 0x482d67
  goto L_00482d67;
L_004823e4:;
  // 0x4823e4: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4823eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4823ec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4823ed: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4823ee: mov word ptr [edx], 2
  W16((uint32_t)(edx),0x2u);
  // 0x4823f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4823f4: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4823fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004823fb:;
  // 0x4823fb: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x482402: mov ax, word ptr [eax + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x482409: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48240d: je 0x4822b4
  if ((fa==fb)) goto L_004822b4;
  // 0x482413: cmp ax, 0x101
  { uint32_t a=(eax&0xffffu), b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482417: jne 0x4824a4
  if ((fa!=fb)) goto L_004824a4;
  // 0x48241d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48241f: jne 0x481ef6
  if ((fr!=0)) goto L_00481ef6;
  // 0x482425: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482429: mov dword ptr [esi], 0xc76c8600
  W32((uint32_t)(esi),0xc76c8600u);
  // 0x48242f: fcomp dword ptr [0x6907fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907fcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x482435: mov dword ptr [esi + 4], 0xc4bb8000
  W32((uint32_t)(esi+0x4u),0xc4bb8000u);
  // 0x48243c: mov dword ptr [esi + 8], 0x47675400
  W32((uint32_t)(esi+0x8u),0x47675400u);
  // 0x482443: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482445: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482448: jp 0x482453
  if (pf) goto L_00482453;
  // 0x48244a: mov dword ptr [esi + 8], 0x47643400
  W32((uint32_t)(esi+0x8u),0x47643400u);
  // 0x482451: jmp 0x482472
  goto L_00482472;
L_00482453:;
  // 0x482453: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482457: fcomp dword ptr [0x68eb50]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb50u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48245d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48245f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482462: jne 0x482472
  if ((fr!=0)) goto L_00482472;
  // 0x482464: mov dword ptr [esi + 4], 0xc5abe000
  W32((uint32_t)(esi+0x4u),0xc5abe000u);
  // 0x48246b: mov dword ptr [esi + 8], 0x4778e800
  W32((uint32_t)(esi+0x8u),0x4778e800u);
L_00482472:;
  // 0x482472: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482479: mov ecx, 0x58f
  ecx=(uint32_t)(0x58fu);
  // 0x48247e: mov eax, 0x158
  eax=(uint32_t)(0x158u);
  // 0x482483: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x482488: call 0x47bb30
  esp-=4; W32(esp,0x48248du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48248d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48248f: jne 0x482d74
  if ((fr!=0)) goto L_00482d74;
  // 0x482495: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482499: fcomp dword ptr [0x6907f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48249f: jmp 0x482cc1
  goto L_00482cc1;
L_004824a4:;
  // 0x4824a4: cmp ax, 0x102
  { uint32_t a=(eax&0xffffu), b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4824a8: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x4824ae: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4824b5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4824b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4824b7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4824b8: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
  // 0x4824bd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4824be: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4824c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004824c5:;
  // 0x4824c5: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4824cc: mov ax, word ptr [edx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x80u)))&0xffffu);
  // 0x4824d3: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4824d7: jne 0x48258a
  if ((fa!=fb)) goto L_0048258a;
  // 0x4824dd: mov ecx, 0x2c5
  ecx=(uint32_t)(0x2c5u);
  // 0x4824e2: mov eax, 0x17d
  eax=(uint32_t)(0x17du);
  // 0x4824e7: mov dword ptr [esi], 0xc76c8600
  W32((uint32_t)(esi),0xc76c8600u);
  // 0x4824ed: mov dword ptr [esi + 4], 0xc4bb8000
  W32((uint32_t)(esi+0x4u),0xc4bb8000u);
  // 0x4824f4: mov dword ptr [esi + 8], 0x47675400
  W32((uint32_t)(esi+0x8u),0x47675400u);
  // 0x4824fb: call 0x47bb30
  esp-=4; W32(esp,0x482500u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482500: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482502: jne 0x4822b4
  if ((fr!=0)) goto L_004822b4;
  // 0x482508: mov ecx, 0x4ff
  ecx=(uint32_t)(0x4ffu);
  // 0x48250d: mov eax, 0x2c5
  eax=(uint32_t)(0x2c5u);
  // 0x482512: call 0x47bb30
  esp-=4; W32(esp,0x482517u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482517: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482519: je 0x48252c
  if ((fr==0)) goto L_0048252c;
  // 0x48251b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48251c: mov dword ptr [esi], 0xc7689e00
  W32((uint32_t)(esi),0xc7689e00u);
  // 0x482522: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482523: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482524: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482525: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48252b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048252c:;
  // 0x48252c: mov ecx, 0x8f1
  ecx=(uint32_t)(0x8f1u);
  // 0x482531: mov eax, 0x83d
  eax=(uint32_t)(0x83du);
  // 0x482536: call 0x47bb30
  esp-=4; W32(esp,0x48253bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48253b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48253d: je 0x48255e
  if ((fr==0)) goto L_0048255e;
  // 0x48253f: push 0xc42f0000
  { uint32_t v=0xc42f0000u; esp-=4; W32(esp,v); }
  // 0x482544: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x482549: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x48254b: call 0x47bc80
  esp-=4; W32(esp,0x482550u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482550: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482553: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482554: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482555: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482556: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482557: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48255d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048255e:;
  // 0x48255e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482562: fcomp dword ptr [0x6907f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907f4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x482568: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48256a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48256d: jne 0x483437
  if ((fr!=0)) goto L_00483437;
L_00482573:;
  // 0x482573: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x48257a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48257b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48257c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48257d: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x482582: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482583: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482589: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048258a:;
  // 0x48258a: cmp ax, 0x104
  { uint32_t a=(eax&0xffffu), b=0x104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48258e: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x482594: mov ecx, 0x851
  ecx=(uint32_t)(0x851u);
  // 0x482599: mov eax, 0x4f3
  eax=(uint32_t)(0x4f3u);
  // 0x48259e: call 0x47bb30
  esp-=4; W32(esp,0x4825a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4825a3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4825a5: jne 0x481c12
  if ((fr!=0)) goto L_00481c12;
  // 0x4825ab: mov ecx, 0xc7f
  ecx=(uint32_t)(0xc7fu);
  // 0x4825b0: mov eax, 0xb69
  eax=(uint32_t)(0xb69u);
  // 0x4825b5: call 0x47bb30
  esp-=4; W32(esp,0x4825bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4825ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4825bc: jne 0x481c12
  if ((fr!=0)) goto L_00481c12;
  // 0x4825c2: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4825c9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4825ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4825cb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4825cc: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
  // 0x4825d1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4825d2: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4825d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004825d9:;
  // 0x4825d9: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4825e0: cmp word ptr [eax + 0x80], 0x104
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4825e9: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x4825ef: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4825f3: fcomp dword ptr [0x6907f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4825f9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4825fb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4825fe: je 0x4822b4
  if ((fr==0)) goto L_004822b4;
  // 0x482604: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x482606: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x482608: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x48260c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x482611: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x482612: call 0x46a050
  esp-=4; W32(esp,0x482617u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482617: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x48261b: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x48261f: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x482623: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482626: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482627: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x482629: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x482630: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x482633: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x482636: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482637: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482638: mov word ptr [eax], 4
  W16((uint32_t)(eax),0x4u);
  // 0x48263d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48263e: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482644: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482645:;
  // 0x482645: mov ecx, 0x890
  ecx=(uint32_t)(0x890u);
  // 0x48264a: mov eax, 0x48a
  eax=(uint32_t)(0x48au);
  // 0x48264f: call 0x47bb30
  esp-=4; W32(esp,0x482654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482654: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482656: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x48265d: jne 0x482685
  if ((fr!=0)) goto L_00482685;
  // 0x48265f: mov ecx, 0x124a
  ecx=(uint32_t)(0x124au);
  // 0x482664: mov eax, 0x10c4
  eax=(uint32_t)(0x10c4u);
  // 0x482669: call 0x47bb30
  esp-=4; W32(esp,0x48266eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48266e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482670: jne 0x482685
  if ((fr!=0)) goto L_00482685;
  // 0x482672: mov ecx, 0x14eb
  ecx=(uint32_t)(0x14ebu);
  // 0x482677: mov eax, 0x1470
  eax=(uint32_t)(0x1470u);
  // 0x48267c: call 0x47bb30
  esp-=4; W32(esp,0x482681u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482681: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482683: je 0x48268a
  if ((fr==0)) goto L_0048268a;
L_00482685:;
  // 0x482685: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
L_0048268a:;
  // 0x48268a: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x48268d: mov ecx, dword ptr [esp + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x482694: fsub dword ptr [0x6907ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907ecu))); y1=y1-v; }
  // 0x48269a: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x48269d: cmp word ptr [ecx + 0x80], 0x102
  { uint32_t a=R16((uint32_t)(ecx+0x80u)), b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4826a6: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4826aa: jne 0x4826fa
  if ((fa!=fb)) goto L_004826fa;
  // 0x4826ac: fcomp dword ptr [0x6907e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4826b2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4826b4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4826b7: jnp 0x482ccc
  if (!pf) goto L_00482ccc;
  // 0x4826bd: mov ecx, 0x890
  ecx=(uint32_t)(0x890u);
  // 0x4826c2: mov eax, 0x48a
  eax=(uint32_t)(0x48au);
  // 0x4826c7: call 0x47bb30
  esp-=4; W32(esp,0x4826ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4826cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4826ce: jne 0x482ccc
  if ((fr!=0)) goto L_00482ccc;
  // 0x4826d4: mov ecx, 0xa6b
  ecx=(uint32_t)(0xa6bu);
  // 0x4826d9: mov eax, 0x9bc
  eax=(uint32_t)(0x9bcu);
  // 0x4826de: call 0x47bb30
  esp-=4; W32(esp,0x4826e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4826e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4826e5: jne 0x482ccc
  if ((fr!=0)) goto L_00482ccc;
  // 0x4826eb: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4826ef: fcomp dword ptr [0x6907e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907e4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4826f5: jmp 0x482cc1
  goto L_00482cc1;
L_004826fa:;
  // 0x4826fa: fcomp dword ptr [0x6907e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x482700: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482702: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482705: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x48270b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48270c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48270d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48270e: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x482713: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482714: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48271a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048271b:;
  // 0x48271b: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x482722: mov ax, word ptr [eax + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x482729: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48272d: jne 0x48281c
  if ((fa!=fb)) goto L_0048281c;
  // 0x482733: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482737: fcomp dword ptr [0x6907dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907dcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x48273d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48273f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482742: jp 0x482758
  if (pf) goto L_00482758;
  // 0x482744: mov dword ptr [esi], 0x46a6f400
  W32((uint32_t)(esi),0x46a6f400u);
  // 0x48274a: mov dword ptr [esi + 4], 0xc3ea8000
  W32((uint32_t)(esi+0x4u),0xc3ea8000u);
  // 0x482751: mov dword ptr [esi + 8], 0x47c0f880
  W32((uint32_t)(esi+0x8u),0x47c0f880u);
L_00482758:;
  // 0x482758: mov ecx, 0x4eb
  ecx=(uint32_t)(0x4ebu);
  // 0x48275d: mov eax, 0x3d0
  eax=(uint32_t)(0x3d0u);
  // 0x482762: call 0x47bb30
  esp-=4; W32(esp,0x482767u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482767: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482769: je 0x48277d
  if ((fr==0)) goto L_0048277d;
L_0048276b:;
  // 0x48276b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48276c: mov dword ptr [esi + 4], 0xc433c000
  W32((uint32_t)(esi+0x4u),0xc433c000u);
  // 0x482773: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482774: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482775: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482776: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48277c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048277d:;
  // 0x48277d: mov ecx, 0x1021
  ecx=(uint32_t)(0x1021u);
  // 0x482782: mov eax, 0xb5d
  eax=(uint32_t)(0xb5du);
  // 0x482787: call 0x47bb30
  esp-=4; W32(esp,0x48278cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48278c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48278e: jne 0x4822b4
  if ((fr!=0)) goto L_004822b4;
  // 0x482794: mov ecx, 0x14b3
  ecx=(uint32_t)(0x14b3u);
  // 0x482799: mov eax, 0x1446
  eax=(uint32_t)(0x1446u);
  // 0x48279e: call 0x47bb30
  esp-=4; W32(esp,0x4827a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4827a3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4827a5: jne 0x48276b
  if ((fr!=0)) goto L_0048276b;
  // 0x4827a7: mov ecx, 0x1a6a
  ecx=(uint32_t)(0x1a6au);
  // 0x4827ac: mov eax, 0x156c
  eax=(uint32_t)(0x156cu);
  // 0x4827b1: call 0x47bb30
  esp-=4; W32(esp,0x4827b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4827b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4827b8: je 0x4827eb
  if ((fr==0)) goto L_004827eb;
  // 0x4827ba: mov ecx, 0x191d
  ecx=(uint32_t)(0x191du);
  // 0x4827bf: mov eax, 0x184f
  eax=(uint32_t)(0x184fu);
  // 0x4827c4: call 0x47bb30
  esp-=4; W32(esp,0x4827c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4827c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4827cb: je 0x4827d9
  if ((fr==0)) goto L_004827d9;
  // 0x4827cd: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4827d4: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
L_004827d9:;
  // 0x4827d9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4827da: mov dword ptr [esi + 4], 0xc44cc000
  W32((uint32_t)(esi+0x4u),0xc44cc000u);
  // 0x4827e1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4827e2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4827e3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4827e4: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4827ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004827eb:;
  // 0x4827eb: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4827ef: fcomp dword ptr [0x6907d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4827f5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4827f7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4827fa: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x482800: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x482802: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482803: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x482809: mov dword ptr [esi + 4], 0xc44cc000
  W32((uint32_t)(esi+0x4u),0xc44cc000u);
  // 0x482810: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x482812: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482813: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482814: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482815: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48281b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048281c:;
  // 0x48281c: cmp ax, 0x103
  { uint32_t a=(eax&0xffffu), b=0x103u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482820: jne 0x48287a
  if ((fa!=fb)) goto L_0048287a;
  // 0x482822: mov ecx, 0x789
  ecx=(uint32_t)(0x789u);
  // 0x482827: mov eax, 0x4eb
  eax=(uint32_t)(0x4ebu);
  // 0x48282c: call 0x47bb30
  esp-=4; W32(esp,0x482831u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482831: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482833: jne 0x48338a
  if ((fr!=0)) goto L_0048338a;
  // 0x482839: mov ecx, 0xea5
  ecx=(uint32_t)(0xea5u);
  // 0x48283e: mov eax, 0xb5d
  eax=(uint32_t)(0xb5du);
  // 0x482843: call 0x47bb30
  esp-=4; W32(esp,0x482848u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482848: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48284a: jne 0x4822b4
  if ((fr!=0)) goto L_004822b4;
  // 0x482850: mov ecx, 0x14a4
  ecx=(uint32_t)(0x14a4u);
  // 0x482855: mov eax, 0x144f
  eax=(uint32_t)(0x144fu);
  // 0x48285a: call 0x47bb30
  esp-=4; W32(esp,0x48285fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48285f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482861: je 0x4828ae
  if ((fr==0)) goto L_004828ae;
  // 0x482863: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x48286a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48286b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48286c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48286d: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x482872: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482873: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482879: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048287a:;
  // 0x48287a: cmp ax, 0x1031
  { uint32_t a=(eax&0xffffu), b=0x1031u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48287e: jne 0x4828e2
  if ((fa!=fb)) goto L_004828e2;
  // 0x482880: mov ecx, 0x789
  ecx=(uint32_t)(0x789u);
  // 0x482885: mov eax, 0x4eb
  eax=(uint32_t)(0x4ebu);
  // 0x48288a: call 0x47bb30
  esp-=4; W32(esp,0x48288fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48288f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482891: jne 0x48338a
  if ((fr!=0)) goto L_0048338a;
  // 0x482897: mov ecx, 0xea5
  ecx=(uint32_t)(0xea5u);
  // 0x48289c: mov eax, 0xb5d
  eax=(uint32_t)(0xb5du);
  // 0x4828a1: call 0x47bb30
  esp-=4; W32(esp,0x4828a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4828a6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4828a8: jne 0x4822b4
  if ((fr!=0)) goto L_004822b4;
L_004828ae:;
  // 0x4828ae: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4828b2: fcomp dword ptr [0x6907d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907d4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4828b8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4828ba: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4828bd: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x4828c3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4828c4: mov dword ptr [esi], 0x46a7bb9a
  W32((uint32_t)(esi),0x46a7bb9au);
  // 0x4828ca: mov dword ptr [esi + 4], 0xc3ea46f0
  W32((uint32_t)(esi+0x4u),0xc3ea46f0u);
  // 0x4828d1: mov dword ptr [esi + 8], 0x47c09480
  W32((uint32_t)(esi+0x8u),0x47c09480u);
  // 0x4828d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4828d9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4828da: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4828db: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4828e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004828e2:;
  // 0x4828e2: cmp ax, 0x1018
  { uint32_t a=(eax&0xffffu), b=0x1018u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4828e6: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x4828ec: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4828f3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4828f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4828f5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4828f6: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x4828fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4828fc: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482902: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482903:;
  // 0x482903: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x48290a: mov ax, word ptr [eax + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x482911: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482915: jne 0x482a46
  if ((fa!=fb)) goto L_00482a46;
  // 0x48291b: mov ecx, 0x170b
  ecx=(uint32_t)(0x170bu);
  // 0x482920: mov eax, 0x1194
  eax=(uint32_t)(0x1194u);
  // 0x482925: call 0x47bb30
  esp-=4; W32(esp,0x48292au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48292a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48292c: je 0x482959
  if ((fr==0)) goto L_00482959;
L_0048292e:;
  // 0x48292e: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482935: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482936: mov dword ptr [esi], 0x469c4000
  W32((uint32_t)(esi),0x469c4000u);
  // 0x48293c: mov dword ptr [esi + 4], 0xc48b2000
  W32((uint32_t)(esi+0x4u),0xc48b2000u);
  // 0x482943: mov dword ptr [esi + 8], 0xc692bc00
  W32((uint32_t)(esi+0x8u),0xc692bc00u);
  // 0x48294a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48294b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48294c: mov word ptr [ecx], 4
  W16((uint32_t)(ecx),0x4u);
  // 0x482951: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482952: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482958: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482959:;
  // 0x482959: mov ecx, 0x19c7
  ecx=(uint32_t)(0x19c7u);
  // 0x48295e: mov eax, 0x161b
  eax=(uint32_t)(0x161bu);
  // 0x482963: call 0x47bb30
  esp-=4; W32(esp,0x482968u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482968: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48296a: jne 0x482573
  if ((fr!=0)) goto L_00482573;
  // 0x482970: mov ecx, 0x1b66
  ecx=(uint32_t)(0x1b66u);
  // 0x482975: mov eax, 0x19fe
  eax=(uint32_t)(0x19feu);
  // 0x48297a: call 0x47bb30
  esp-=4; W32(esp,0x48297fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48297f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482981: je 0x4829ae
  if ((fr==0)) goto L_004829ae;
L_00482983:;
  // 0x482983: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x48298a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48298b: mov dword ptr [esi], 0x469c4000
  W32((uint32_t)(esi),0x469c4000u);
  // 0x482991: mov dword ptr [esi + 4], 0xc48b2000
  W32((uint32_t)(esi+0x4u),0xc48b2000u);
  // 0x482998: mov dword ptr [esi + 8], 0xc692bc00
  W32((uint32_t)(esi+0x8u),0xc692bc00u);
  // 0x48299f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4829a0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4829a1: mov word ptr [eax], 4
  W16((uint32_t)(eax),0x4u);
  // 0x4829a6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4829a7: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4829ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004829ae:;
  // 0x4829ae: mov ecx, 0x2b46
  ecx=(uint32_t)(0x2b46u);
  // 0x4829b3: mov eax, 0x2115
  eax=(uint32_t)(0x2115u);
  // 0x4829b8: call 0x47bb30
  esp-=4; W32(esp,0x4829bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4829bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4829bf: jne 0x48292e
  if ((fr!=0)) goto L_0048292e;
  // 0x4829c5: mov ecx, 0x2c97
  ecx=(uint32_t)(0x2c97u);
  // 0x4829ca: mov eax, 0x2b47
  eax=(uint32_t)(0x2b47u);
  // 0x4829cf: call 0x47bb30
  esp-=4; W32(esp,0x4829d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4829d4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4829d6: jne 0x482573
  if ((fr!=0)) goto L_00482573;
  // 0x4829dc: mov ecx, 0x2f28
  ecx=(uint32_t)(0x2f28u);
  // 0x4829e1: mov eax, 0x2c97
  eax=(uint32_t)(0x2c97u);
  // 0x4829e6: call 0x47bb30
  esp-=4; W32(esp,0x4829ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4829eb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4829ed: jne 0x482983
  if ((fr!=0)) goto L_00482983;
  // 0x4829ef: mov ecx, 0x30dd
  ecx=(uint32_t)(0x30ddu);
  // 0x4829f4: mov eax, 0x2f27
  eax=(uint32_t)(0x2f27u);
  // 0x4829f9: call 0x47bb30
  esp-=4; W32(esp,0x4829feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4829fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482a00: jne 0x4822b4
  if ((fr!=0)) goto L_004822b4;
  // 0x482a06: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482a0a: fcomp dword ptr [0x6907d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907d0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x482a10: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482a12: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482a15: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x482a1b: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482a22: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482a23: mov dword ptr [esi], 0x469c4000
  W32((uint32_t)(esi),0x469c4000u);
  // 0x482a29: mov dword ptr [esi + 4], 0xc48b2000
  W32((uint32_t)(esi+0x4u),0xc48b2000u);
  // 0x482a30: mov dword ptr [esi + 8], 0xc692bc00
  W32((uint32_t)(esi+0x8u),0xc692bc00u);
  // 0x482a37: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482a38: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482a39: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x482a3e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482a3f: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482a45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482a46:;
  // 0x482a46: cmp ax, 0x103
  { uint32_t a=(eax&0xffffu), b=0x103u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482a4a: jne 0x482b2c
  if ((fa!=fb)) goto L_00482b2c;
  // 0x482a50: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482a54: fcomp dword ptr [0x6907cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907ccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x482a5a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482a5c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482a5f: jp 0x482a80
  if (pf) goto L_00482a80;
  // 0x482a61: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482a62: mov dword ptr [esi], 0x469c4000
  W32((uint32_t)(esi),0x469c4000u);
  // 0x482a68: mov dword ptr [esi + 4], 0xc48b2000
  W32((uint32_t)(esi+0x4u),0xc48b2000u);
  // 0x482a6f: mov dword ptr [esi + 8], 0xc692bc00
  W32((uint32_t)(esi+0x8u),0xc692bc00u);
  // 0x482a76: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482a77: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482a78: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482a79: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482a7f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482a80:;
  // 0x482a80: mov ecx, 0x11f5
  ecx=(uint32_t)(0x11f5u);
  // 0x482a85: mov eax, 0xe69
  eax=(uint32_t)(0xe69u);
  // 0x482a8a: call 0x47bb30
  esp-=4; W32(esp,0x482a8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482a8f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482a91: jne 0x48338a
  if ((fr!=0)) goto L_0048338a;
  // 0x482a97: mov ecx, 0x161a
  ecx=(uint32_t)(0x161au);
  // 0x482a9c: mov eax, 0x11f6
  eax=(uint32_t)(0x11f6u);
  // 0x482aa1: call 0x47bb30
  esp-=4; W32(esp,0x482aa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482aa6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482aa8: je 0x482ad5
  if ((fr==0)) goto L_00482ad5;
  // 0x482aaa: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482ab1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482ab2: mov dword ptr [esi], 0x469c4000
  W32((uint32_t)(esi),0x469c4000u);
  // 0x482ab8: mov dword ptr [esi + 4], 0xc48b2000
  W32((uint32_t)(esi+0x4u),0xc48b2000u);
  // 0x482abf: mov dword ptr [esi + 8], 0xc69a8c00
  W32((uint32_t)(esi+0x8u),0xc69a8c00u);
  // 0x482ac6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482ac7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482ac8: mov word ptr [ecx], 4
  W16((uint32_t)(ecx),0x4u);
  // 0x482acd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482ace: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482ad4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482ad5:;
  // 0x482ad5: mov ecx, 0x2165
  ecx=(uint32_t)(0x2165u);
  // 0x482ada: mov eax, 0x161b
  eax=(uint32_t)(0x161bu);
  // 0x482adf: call 0x47bb30
  esp-=4; W32(esp,0x482ae4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482ae4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482ae6: jne 0x482573
  if ((fr!=0)) goto L_00482573;
  // 0x482aec: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482af0: fcomp dword ptr [0x6907c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907c8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x482af6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482af8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482afb: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x482b01: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482b08: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482b09: mov dword ptr [esi], 0x469c4000
  W32((uint32_t)(esi),0x469c4000u);
  // 0x482b0f: mov dword ptr [esi + 4], 0xc48b2000
  W32((uint32_t)(esi+0x4u),0xc48b2000u);
  // 0x482b16: mov dword ptr [esi + 8], 0xc69a8c00
  W32((uint32_t)(esi+0x8u),0xc69a8c00u);
  // 0x482b1d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482b1e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482b1f: mov word ptr [eax], 4
  W16((uint32_t)(eax),0x4u);
  // 0x482b24: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482b25: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482b2b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482b2c:;
  // 0x482b2c: cmp ax, 0x102
  { uint32_t a=(eax&0xffffu), b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482b30: jne 0x482c02
  if ((fa!=fb)) goto L_00482c02;
  // 0x482b36: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482b3a: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482b41: fcomp dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x482b47: mov ebx, 0xc48b2000
  ebx=(uint32_t)(0xc48b2000u);
  // 0x482b4c: mov edi, 0xc69a8c00
  edi=(uint32_t)(0xc69a8c00u);
  // 0x482b51: mov dword ptr [esi], 0x469c4000
  W32((uint32_t)(esi),0x469c4000u);
  // 0x482b57: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x482b5a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482b5c: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x482b5f: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x482b64: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482b67: jnp 0x482ccc
  if (!pf) goto L_00482ccc;
  // 0x482b6d: mov ecx, 0x11ad
  ecx=(uint32_t)(0x11adu);
  // 0x482b72: mov eax, 0xd5a
  eax=(uint32_t)(0xd5au);
  // 0x482b77: call 0x47bb30
  esp-=4; W32(esp,0x482b7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482b7c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482b7e: jne 0x482ccc
  if ((fr!=0)) goto L_00482ccc;
  // 0x482b84: mov ecx, 0x211b
  ecx=(uint32_t)(0x211bu);
  // 0x482b89: mov eax, 0x16c0
  eax=(uint32_t)(0x16c0u);
  // 0x482b8e: call 0x47bb30
  esp-=4; W32(esp,0x482b93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482b93: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482b95: jne 0x482ccc
  if ((fr!=0)) goto L_00482ccc;
  // 0x482b9b: mov ecx, 0x2773
  ecx=(uint32_t)(0x2773u);
  // 0x482ba0: mov eax, 0x2403
  eax=(uint32_t)(0x2403u);
  // 0x482ba5: call 0x47bb30
  esp-=4; W32(esp,0x482baau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482baa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482bac: jne 0x482ccc
  if ((fr!=0)) goto L_00482ccc;
  // 0x482bb2: mov ecx, 0x28a5
  ecx=(uint32_t)(0x28a5u);
  // 0x482bb7: mov eax, 0x2773
  eax=(uint32_t)(0x2773u);
  // 0x482bbc: call 0x47bb30
  esp-=4; W32(esp,0x482bc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482bc1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482bc3: je 0x482bdc
  if ((fr==0)) goto L_00482bdc;
  // 0x482bc5: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x482bc8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482bc9: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x482bcc: mov dword ptr [esi], 0x46966400
  W32((uint32_t)(esi),0x46966400u);
  // 0x482bd2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482bd3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482bd4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482bd5: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482bdb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482bdc:;
  // 0x482bdc: mov ecx, 0x2b47
  ecx=(uint32_t)(0x2b47u);
  // 0x482be1: mov eax, 0x28a5
  eax=(uint32_t)(0x28a5u);
  // 0x482be6: call 0x47bb30
  esp-=4; W32(esp,0x482bebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482beb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482bed: jne 0x482ccc
  if ((fr!=0)) goto L_00482ccc;
  // 0x482bf3: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482bf7: fcomp dword ptr [0x6907c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907c4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x482bfd: jmp 0x482cc1
  goto L_00482cc1;
L_00482c02:;
  // 0x482c02: cmp ax, 0x1018
  { uint32_t a=(eax&0xffffu), b=0x1018u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482c06: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x482c0c: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482c13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482c14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482c15: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482c16: mov word ptr [ecx], 6
  W16((uint32_t)(ecx),0x6u);
  // 0x482c1b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482c1c: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482c22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482c23:;
  // 0x482c23: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x482c2a: mov ax, word ptr [edx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x80u)))&0xffffu);
  // 0x482c31: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482c35: jne 0x482c63
  if ((fa!=fb)) goto L_00482c63;
  // 0x482c37: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482c3b: fcomp dword ptr [0x6907c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907c0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x482c41: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482c43: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482c46: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x482c4c: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482c53: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482c54: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482c55: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482c56: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
  // 0x482c5b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482c5c: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482c62: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482c63:;
  // 0x482c63: cmp ax, 0x103
  { uint32_t a=(eax&0xffffu), b=0x103u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482c67: je 0x4822b4
  if ((fa==fb)) goto L_004822b4;
  // 0x482c6d: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x482c70: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482c71: fsub dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1-v; }
  // 0x482c77: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x482c7a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482c7b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482c7c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482c7d: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482c83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482c84:;
  // 0x482c84: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482c8b: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x482c92: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x482c97: mov ax, word ptr [eax + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x482c9e: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482ca2: jne 0x482cdc
  if ((fa!=fb)) goto L_00482cdc;
  // 0x482ca4: mov ecx, 0x59a
  ecx=(uint32_t)(0x59au);
  // 0x482ca9: mov eax, 0x3fb
  eax=(uint32_t)(0x3fbu);
  // 0x482cae: call 0x47bb30
  esp-=4; W32(esp,0x482cb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482cb3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482cb5: jne 0x482ccc
  if ((fr!=0)) goto L_00482ccc;
  // 0x482cb7: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482cbb: fcomp dword ptr [0x6907bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907bcu))); rt_fcom(c, y1, v); (void)0; }
L_00482cc1:;
  // 0x482cc1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482cc3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482cc6: jne 0x483437
  if ((fr!=0)) goto L_00483437;
L_00482ccc:;
  // 0x482ccc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482ccd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482cce: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482ccf: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x482cd4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482cd5: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482cdb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482cdc:;
  // 0x482cdc: cmp ax, 0x102
  { uint32_t a=(eax&0xffffu), b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482ce0: jne 0x482d84
  if ((fa!=fb)) goto L_00482d84;
  // 0x482ce6: mov ecx, 0x12b
  ecx=(uint32_t)(0x12bu);
  // 0x482ceb: mov eax, 0x77
  eax=(uint32_t)(0x77u);
  // 0x482cf0: mov dword ptr [esi], 0x469c4000
  W32((uint32_t)(esi),0x469c4000u);
  // 0x482cf6: mov dword ptr [esi + 4], 0xc48b2000
  W32((uint32_t)(esi+0x4u),0xc48b2000u);
  // 0x482cfd: mov dword ptr [esi + 8], 0xc69a8c00
  W32((uint32_t)(esi+0x8u),0xc69a8c00u);
  // 0x482d04: call 0x47bb30
  esp-=4; W32(esp,0x482d09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482d09: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482d0b: jne 0x482ccc
  if ((fr!=0)) goto L_00482ccc;
  // 0x482d0d: mov ecx, 0x883
  ecx=(uint32_t)(0x883u);
  // 0x482d12: mov eax, 0x5f9
  eax=(uint32_t)(0x5f9u);
  // 0x482d17: call 0x47bb30
  esp-=4; W32(esp,0x482d1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482d1c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482d1e: jne 0x482ccc
  if ((fr!=0)) goto L_00482ccc;
  // 0x482d20: mov ecx, 0xb28
  ecx=(uint32_t)(0xb28u);
  // 0x482d25: mov eax, 0xa59
  eax=(uint32_t)(0xa59u);
  // 0x482d2a: call 0x47bb30
  esp-=4; W32(esp,0x482d2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482d2f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482d31: jne 0x482ccc
  if ((fr!=0)) goto L_00482ccc;
  // 0x482d33: mov ecx, 0xfc6
  ecx=(uint32_t)(0xfc6u);
  // 0x482d38: mov eax, 0xd1f
  eax=(uint32_t)(0xd1fu);
  // 0x482d3d: call 0x47bb30
  esp-=4; W32(esp,0x482d42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482d42: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482d44: jne 0x482ccc
  if ((fr!=0)) goto L_00482ccc;
  // 0x482d46: mov ecx, 0x10fd
  ecx=(uint32_t)(0x10fdu);
  // 0x482d4b: mov eax, 0x10a2
  eax=(uint32_t)(0x10a2u);
  // 0x482d50: call 0x47bb30
  esp-=4; W32(esp,0x482d55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482d55: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482d57: jne 0x482ccc
  if ((fr!=0)) goto L_00482ccc;
  // 0x482d5d: mov ecx, 0x148b
  ecx=(uint32_t)(0x148bu);
  // 0x482d62: mov eax, 0x13b9
  eax=(uint32_t)(0x13b9u);
L_00482d67:;
  // 0x482d67: call 0x47bb30
  esp-=4; W32(esp,0x482d6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482d6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482d6e: je 0x483437
  if ((fr==0)) goto L_00483437;
L_00482d74:;
  // 0x482d74: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482d75: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482d76: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482d77: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x482d7c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482d7d: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482d83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482d84:;
  // 0x482d84: cmp ax, 0x103
  { uint32_t a=(eax&0xffffu), b=0x103u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482d88: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x482d8e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482d8f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482d90: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482d91: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x482d96: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482d97: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482d9d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482d9e:;
  // 0x482d9e: mov ecx, 0x1e4
  ecx=(uint32_t)(0x1e4u);
  // 0x482da3: mov eax, 0x1aa
  eax=(uint32_t)(0x1aau);
  // 0x482da8: call 0x47bb30
  esp-=4; W32(esp,0x482dadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482dad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482daf: jne 0x4822b4
  if ((fr!=0)) goto L_004822b4;
  // 0x482db5: mov ecx, 0x3df
  ecx=(uint32_t)(0x3dfu);
  // 0x482dba: mov eax, 0x33d
  eax=(uint32_t)(0x33du);
  // 0x482dbf: call 0x47bb30
  esp-=4; W32(esp,0x482dc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482dc4: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482dcb: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x482dcd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482dce: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x482dd0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482dd1: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x482dd4: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x482dd7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482dd8: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x482ddb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482ddc: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482de2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482de3:;
  // 0x482de3: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x482dea: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482df3: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x482df9: mov ecx, 0x243
  ecx=(uint32_t)(0x243u);
  // 0x482dfe: mov eax, 0x162
  eax=(uint32_t)(0x162u);
  // 0x482e03: call 0x47bb30
  esp-=4; W32(esp,0x482e08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482e08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482e0a: jne 0x4822b4
  if ((fr!=0)) goto L_004822b4;
  // 0x482e10: mov ecx, 0x652
  ecx=(uint32_t)(0x652u);
  // 0x482e15: mov eax, 0x365
  eax=(uint32_t)(0x365u);
  // 0x482e1a: call 0x47bb30
  esp-=4; W32(esp,0x482e1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482e1f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482e21: jne 0x482573
  if ((fr!=0)) goto L_00482573;
  // 0x482e27: mov ecx, 0x9f0
  ecx=(uint32_t)(0x9f0u);
  // 0x482e2c: mov eax, 0x849
  eax=(uint32_t)(0x849u);
  // 0x482e31: jmp 0x481f1d
  goto L_00481f1d;
L_00482e36:;
  // 0x482e36: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x482e3d: mov ax, word ptr [edx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x80u)))&0xffffu);
  // 0x482e44: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482e48: jne 0x482f69
  if ((fa!=fb)) goto L_00482f69;
  // 0x482e4e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482e52: fcomp dword ptr [0x6907b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x482e58: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482e5a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482e5d: jp 0x482e8a
  if (pf) goto L_00482e8a;
  // 0x482e5f: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482e66: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482e67: mov dword ptr [esi], 0xc7d07b80
  W32((uint32_t)(esi),0xc7d07b80u);
  // 0x482e6d: mov dword ptr [esi + 4], 0xc4cdc000
  W32((uint32_t)(esi+0x4u),0xc4cdc000u);
  // 0x482e74: mov dword ptr [esi + 8], 0xc6a0d200
  W32((uint32_t)(esi+0x8u),0xc6a0d200u);
  // 0x482e7b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482e7c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482e7d: mov word ptr [ecx], 4
  W16((uint32_t)(ecx),0x4u);
  // 0x482e82: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482e83: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482e89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482e8a:;
  // 0x482e8a: mov ecx, 0x3ce
  ecx=(uint32_t)(0x3ceu);
  // 0x482e8f: mov eax, 0x31a
  eax=(uint32_t)(0x31au);
  // 0x482e94: call 0x47bb30
  esp-=4; W32(esp,0x482e99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482e99: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482e9b: jne 0x482573
  if ((fr!=0)) goto L_00482573;
  // 0x482ea1: mov ecx, 0x643
  ecx=(uint32_t)(0x643u);
  // 0x482ea6: mov eax, 0x499
  eax=(uint32_t)(0x499u);
  // 0x482eab: call 0x47bb30
  esp-=4; W32(esp,0x482eb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482eb0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482eb2: je 0x482edf
  if ((fr==0)) goto L_00482edf;
  // 0x482eb4: push 0xc42f0000
  { uint32_t v=0xc42f0000u; esp-=4; W32(esp,v); }
  // 0x482eb9: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x482ebe: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x482ec0: call 0x47bc80
  esp-=4; W32(esp,0x482ec5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482ec5: mov eax, dword ptr [esp + 0xb4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x482ecc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482ecf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482ed0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482ed1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482ed2: mov word ptr [eax], 4
  W16((uint32_t)(eax),0x4u);
  // 0x482ed7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482ed8: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482ede: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482edf:;
  // 0x482edf: mov ecx, 0x7bf
  ecx=(uint32_t)(0x7bfu);
  // 0x482ee4: mov eax, 0x643
  eax=(uint32_t)(0x643u);
  // 0x482ee9: call 0x47bb30
  esp-=4; W32(esp,0x482eeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482eee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482ef0: je 0x482f1d
  if ((fr==0)) goto L_00482f1d;
  // 0x482ef2: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482ef9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482efa: mov dword ptr [esi], 0xc7c59680
  W32((uint32_t)(esi),0xc7c59680u);
  // 0x482f00: mov dword ptr [esi + 4], 0xc4af0000
  W32((uint32_t)(esi+0x4u),0xc4af0000u);
  // 0x482f07: mov dword ptr [esi + 8], 0xc6a34000
  W32((uint32_t)(esi+0x8u),0xc6a34000u);
  // 0x482f0e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482f0f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482f10: mov word ptr [ecx], 4
  W16((uint32_t)(ecx),0x4u);
  // 0x482f15: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482f16: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482f1c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482f1d:;
  // 0x482f1d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482f21: fcomp dword ptr [0x6907b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907b4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x482f27: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482f29: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482f2c: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x482f32: push 0xc42f0000
  { uint32_t v=0xc42f0000u; esp-=4; W32(esp,v); }
  // 0x482f37: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x482f3c: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x482f3e: call 0x47bc80
  esp-=4; W32(esp,0x482f43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482f43: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x482f46: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x482f4c: mov edx, dword ptr [esp + 0xb4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x482f53: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482f56: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482f57: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x482f5a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482f5b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482f5c: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x482f61: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482f62: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482f68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482f69:;
  // 0x482f69: cmp ax, 0x105
  { uint32_t a=(eax&0xffffu), b=0x105u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x482f6d: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x482f73: mov ecx, 0x499
  ecx=(uint32_t)(0x499u);
  // 0x482f78: mov eax, 0x3cd
  eax=(uint32_t)(0x3cdu);
  // 0x482f7d: call 0x47bb30
  esp-=4; W32(esp,0x482f82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482f82: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482f84: jne 0x482f99
  if ((fr!=0)) goto L_00482f99;
  // 0x482f86: mov ecx, 0x8a2
  ecx=(uint32_t)(0x8a2u);
  // 0x482f8b: mov eax, 0x7bf
  eax=(uint32_t)(0x7bfu);
  // 0x482f90: call 0x47bb30
  esp-=4; W32(esp,0x482f95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x482f95: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x482f97: je 0x482faf
  if ((fr==0)) goto L_00482faf;
L_00482f99:;
  // 0x482f99: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x482f9b: fsub dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1-v; }
  // 0x482fa1: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x482fa3: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x482fa6: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x482fac: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
L_00482faf:;
  // 0x482faf: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482fb6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x482fb7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x482fb8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x482fb9: mov word ptr [eax], 4
  W16((uint32_t)(eax),0x4u);
  // 0x482fbe: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x482fbf: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x482fc5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00482fc6:;
  // 0x482fc6: mov ecx, 0x12e
  ecx=(uint32_t)(0x12eu);
  // 0x482fcb: mov eax, 0x11
  eax=(uint32_t)(0x11u);
  // 0x482fd0: jmp 0x483320
  goto L_00483320;
L_00482fd5:;
  // 0x482fd5: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x482fd9: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x482fe0: fcomp dword ptr [0x68e6e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x482fe6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x482fe8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x482feb: jp 0x482ff2
  if (pf) goto L_00482ff2;
  // 0x482fed: mov word ptr [ecx], 6
  W16((uint32_t)(ecx),0x6u);
L_00482ff2:;
  // 0x482ff2: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x482ff9: mov ax, word ptr [edx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x80u)))&0xffffu);
  // 0x483000: cmp ax, 0x1013
  { uint32_t a=(eax&0xffffu), b=0x1013u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x483004: je 0x483010
  if ((fa==fb)) goto L_00483010;
  // 0x483006: cmp ax, 0x1014
  { uint32_t a=(eax&0xffffu), b=0x1014u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48300a: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
L_00483010:;
  // 0x483010: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483011: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483012: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483013: mov word ptr [ecx], 6
  W16((uint32_t)(ecx),0x6u);
  // 0x483018: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483019: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48301f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483020:;
  // 0x483020: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483021: mov dword ptr [esi], 0xc7809e80
  W32((uint32_t)(esi),0xc7809e80u);
  // 0x483027: mov dword ptr [esi + 4], 0xc51a8000
  W32((uint32_t)(esi+0x4u),0xc51a8000u);
  // 0x48302e: mov dword ptr [esi + 8], 0x46999800
  W32((uint32_t)(esi+0x8u),0x46999800u);
  // 0x483035: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483036: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483037: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483038: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48303e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048303f:;
  // 0x48303f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483043: fcomp dword ptr [0x6907b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907b0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x483049: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48304b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48304e: jp 0x48307b
  if (pf) goto L_0048307b;
  // 0x483050: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x483057: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483058: mov dword ptr [esi], 0xc64be800
  W32((uint32_t)(esi),0xc64be800u);
  // 0x48305e: mov dword ptr [esi + 4], 0xc473c000
  W32((uint32_t)(esi+0x4u),0xc473c000u);
  // 0x483065: mov dword ptr [esi + 8], 0x47706e00
  W32((uint32_t)(esi+0x8u),0x47706e00u);
  // 0x48306c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48306d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48306e: mov word ptr [eax], 4
  W16((uint32_t)(eax),0x4u);
  // 0x483073: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483074: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48307a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048307b:;
  // 0x48307b: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x483082: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483083: mov dword ptr [esi], 0xc6473800
  W32((uint32_t)(esi),0xc6473800u);
  // 0x483089: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48308a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48308b: mov word ptr [eax], 4
  W16((uint32_t)(eax),0x4u);
  // 0x483090: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483091: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483097: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483098:;
  // 0x483098: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48309c: fcomp dword ptr [0x6907ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907acu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4830a2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4830a4: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4830a7: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x4830ad: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4830b4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4830b5: mov dword ptr [esi], 0xc652c7a4
  W32((uint32_t)(esi),0xc652c7a4u);
  // 0x4830bb: mov dword ptr [esi + 4], 0xc46e9a77
  W32((uint32_t)(esi+0x4u),0xc46e9a77u);
  // 0x4830c2: mov dword ptr [esi + 8], 0x46a4c6a4
  W32((uint32_t)(esi+0x8u),0x46a4c6a4u);
  // 0x4830c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4830ca: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4830cb: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
  // 0x4830d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4830d1: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4830d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004830d8:;
  // 0x4830d8: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4830dc: fcomp dword ptr [0x6907a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907a8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4830e2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4830e4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4830e7: jp 0x4830f5
  if (pf) goto L_004830f5;
  // 0x4830e9: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4830f0: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
L_004830f5:;
  // 0x4830f5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4830f6: mov dword ptr [esi], 0xc68ad400
  W32((uint32_t)(esi),0xc68ad400u);
  // 0x4830fc: mov dword ptr [esi + 4], 0xc4d16000
  W32((uint32_t)(esi+0x4u),0xc4d16000u);
  // 0x483103: mov dword ptr [esi + 8], 0x468e1200
  W32((uint32_t)(esi+0x8u),0x468e1200u);
  // 0x48310a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48310b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48310c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48310d: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483113: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483114:;
  // 0x483114: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483118: fcomp dword ptr [0x690060]
  { double v=(double)rt_f32(R32((uint32_t)(0x690060u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48311e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x483120: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483123: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x483129: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x48312c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48312d: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x483133: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x483136: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483137: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483138: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483139: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48313f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483140:;
  // 0x483140: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x483147: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483148: mov dword ptr [esi], 0x4763b385
  W32((uint32_t)(esi),0x4763b385u);
  // 0x48314e: mov dword ptr [esi + 4], 0xc4808991
  W32((uint32_t)(esi+0x4u),0xc4808991u);
  // 0x483155: mov dword ptr [esi + 8], 0x46a40e05
  W32((uint32_t)(esi+0x8u),0x46a40e05u);
  // 0x48315c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48315d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48315e: mov word ptr [ecx], 4
  W16((uint32_t)(ecx),0x4u);
  // 0x483163: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483164: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48316a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048316b:;
  // 0x48316b: mov ecx, dword ptr [esp + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x483172: mov ax, word ptr [ecx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x80u)))&0xffffu);
  // 0x483179: cmp ax, 0x102f
  { uint32_t a=(eax&0xffffu), b=0x102fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48317d: jne 0x483205
  if ((fa!=fb)) goto L_00483205;
  // 0x483183: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483187: fcomp dword ptr [0x6907a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907a4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48318d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48318f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483192: jp 0x4831a2
  if (pf) goto L_004831a2;
  // 0x483194: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x48319b: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
  // 0x4831a0: jmp 0x4831c2
  goto L_004831c2;
L_004831a2:;
  // 0x4831a2: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4831a9: mov dword ptr [esi], 0x47715900
  W32((uint32_t)(esi),0x47715900u);
  // 0x4831af: mov dword ptr [esi + 4], 0xc4368000
  W32((uint32_t)(esi+0x4u),0xc4368000u);
  // 0x4831b6: mov dword ptr [esi + 8], 0x47c58100
  W32((uint32_t)(esi+0x8u),0x47c58100u);
  // 0x4831bd: mov word ptr [edx], 4
  W16((uint32_t)(edx),0x4u);
L_004831c2:;
  // 0x4831c2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4831c4: call 0x47bdf0
  esp-=4; W32(esp,0x4831c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4831c9: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4831cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4831cf: je 0x4831ea
  if ((fr==0)) goto L_004831ea;
  // 0x4831d1: fcomp dword ptr [0x6907a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907a0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4831d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4831d9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4831dc: jne 0x483217
  if ((fr!=0)) goto L_00483217;
  // 0x4831de: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4831e0: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x4831e6: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4831e8: jmp 0x483217
  goto L_00483217;
L_004831ea:;
  // 0x4831ea: fcomp dword ptr [0x69079c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69079cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4831f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4831f2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4831f5: jne 0x483217
  if ((fr!=0)) goto L_00483217;
  // 0x4831f7: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4831fa: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x483200: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x483203: jmp 0x483217
  goto L_00483217;
L_00483205:;
  // 0x483205: cmp ax, 0x102e
  { uint32_t a=(eax&0xffffu), b=0x102eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x483209: jne 0x483217
  if ((fa!=fb)) goto L_00483217;
  // 0x48320b: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x483212: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
L_00483217:;
  // 0x483217: cmp word ptr [ecx + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(ecx+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x483220: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x483226: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x483228: call 0x47bdf0
  esp-=4; W32(esp,0x48322du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48322d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483231: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483233: je 0x48325b
  if ((fr==0)) goto L_0048325b;
  // 0x483235: fcomp dword ptr [0x6907a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907a0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48323b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48323d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483240: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x483246: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x483248: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483249: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x48324f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x483251: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483252: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483253: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483254: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48325a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048325b:;
  // 0x48325b: fcomp dword ptr [0x69079c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69079cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x483261: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x483263: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483266: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x48326c: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x48326f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483270: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x483276: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x483279: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48327a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48327b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48327c: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483282: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483283:;
  // 0x483283: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x483287: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x483288: call 0x471800
  esp-=4; W32(esp,0x48328du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48328d: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x483291: fcomp dword ptr [0x69072c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69072cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x483297: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48329a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48329c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48329f: jne 0x483437
  if ((fr!=0)) goto L_00483437;
  // 0x4832a5: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4832ac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4832ad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4832ae: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4832af: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x4832b4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4832b5: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4832bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004832bc:;
  // 0x4832bc: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4832bf: mov edi, dword ptr [esp + 0xac]
  edi=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4832c6: jne 0x4832e6
  if ((fa!=fb)) goto L_004832e6;
  // 0x4832c8: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4832cf: push 0xc47a0000
  { uint32_t v=0xc47a0000u; esp-=4; W32(esp,v); }
  // 0x4832d4: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x4832d9: call 0x47bc80
  esp-=4; W32(esp,0x4832deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4832de: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4832e1: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
L_004832e6:;
  // 0x4832e6: mov ecx, 0x12b
  ecx=(uint32_t)(0x12bu);
  // 0x4832eb: mov eax, 0xc8
  eax=(uint32_t)(0xc8u);
  // 0x4832f0: call 0x47bb30
  esp-=4; W32(esp,0x4832f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4832f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4832f7: je 0x483437
  if ((fr==0)) goto L_00483437;
  // 0x4832fd: mov word ptr [edi], 6
  W16((uint32_t)(edi),0x6u);
  // 0x483302: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483303: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483304: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483305: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483306: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48330c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048330d:;
  // 0x48330d: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x483310: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x483316: mov ecx, 0x150
  ecx=(uint32_t)(0x150u);
  // 0x48331b: mov eax, 0x118
  eax=(uint32_t)(0x118u);
L_00483320:;
  // 0x483320: call 0x47bb30
  esp-=4; W32(esp,0x483325u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483325: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483327: je 0x483437
  if ((fr==0)) goto L_00483437;
  // 0x48332d: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
L_00483334:;
  // 0x483334: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483335: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483336: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483337: mov word ptr [ecx], 6
  W16((uint32_t)(ecx),0x6u);
  // 0x48333c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48333d: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483343: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483344:;
  // 0x483344: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x48334b: mov ax, word ptr [edx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x80u)))&0xffffu);
  // 0x483352: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x483356: jne 0x4833a1
  if ((fa!=fb)) goto L_004833a1;
  // 0x483358: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48335b: mov dword ptr [esi], 0x46992000
  W32((uint32_t)(esi),0x46992000u);
  // 0x483361: mov dword ptr [esi + 4], 0xc4a78000
  W32((uint32_t)(esi+0x4u),0xc4a78000u);
  // 0x483368: mov dword ptr [esi + 8], 0xc7c35000
  W32((uint32_t)(esi+0x8u),0xc7c35000u);
  // 0x48336f: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x483375: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483379: fcomp dword ptr [0x690798]
  { double v=(double)rt_f32(R32((uint32_t)(0x690798u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48337f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x483381: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483384: jp 0x483437
  if (pf) goto L_00483437;
L_0048338a:;
  // 0x48338a: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x483391: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483392: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483393: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483394: mov word ptr [eax], 6
  W16((uint32_t)(eax),0x6u);
  // 0x483399: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48339a: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4833a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004833a1:;
  // 0x4833a1: cmp ax, 0x215
  { uint32_t a=(eax&0xffffu), b=0x215u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4833a5: jne 0x483437
  if ((fa!=fb)) goto L_00483437;
  // 0x4833ab: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4833b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4833b3: mov dword ptr [esi], 0x46a1be00
  W32((uint32_t)(esi),0x46a1be00u);
  // 0x4833b9: mov dword ptr [esi + 4], 0xc4948000
  W32((uint32_t)(esi+0x4u),0xc4948000u);
  // 0x4833c0: mov dword ptr [esi + 8], 0xc7c72f00
  W32((uint32_t)(esi+0x8u),0xc7c72f00u);
  // 0x4833c7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4833c8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4833c9: mov word ptr [ecx], 4
  W16((uint32_t)(ecx),0x4u);
  // 0x4833ce: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4833cf: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4833d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004833d6:;
  // 0x4833d6: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4833da: fcomp dword ptr [0x68ebf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebf4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4833e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4833e2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4833e5: jp 0x483437
  if (pf) goto L_00483437;
  // 0x4833e7: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4833ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4833ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4833f0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4833f1: mov word ptr [edx], 6
  W16((uint32_t)(edx),0x6u);
  // 0x4833f6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4833f7: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4833fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004833fe:;
  // 0x4833fe: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x483405: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48340e: je 0x4822b4
  if ((fa==fb)) goto L_004822b4;
  // 0x483414: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x483417: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483418: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x48341e: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x483421: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483422: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483423: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483424: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48342a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048342b:;
  // 0x48342b: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x48342e: fadd dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1+v; }
  // 0x483434: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
L_00483437:;
  // 0x483437: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483438: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483439: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48343a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48343b: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483441: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
