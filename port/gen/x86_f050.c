#include "x86rt.h"
#include "x86_funcs.h"

void F_00498d00(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x498d00: sub esp, 0xb8
  { uint32_t a=esp, b=0xb8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498d06: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x498d0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498d0b: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x498d13: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x498d1b: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x498d23: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x498d2b: call 0x471800
  esp-=4; W32(esp,0x498d30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498d30: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x498d34: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498d35: call 0x471830
  esp-=4; W32(esp,0x498d3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498d3a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x498d3f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498d41: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498d43: call 0x5fe940
  esp-=4; W32(esp,0x498d48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498d48: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498d4b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498d4d: je 0x498d72
  if ((fr==0)) goto L_00498d72;
  // 0x498d4f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x498d53: fadd dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); y1=y1+v; }
  // 0x498d59: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x498d5d: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x498d63: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x498d65: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x498d68: jne 0x498d72
  if ((fr!=0)) goto L_00498d72;
  // 0x498d6a: mov dword ptr [esp + 0x10], 0x3fc90fdb
  W32((uint32_t)(esp+0x10u),0x3fc90fdbu);
L_00498d72:;
  // 0x498d72: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x498d77: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498d79: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498d7b: call 0x5fe940
  esp-=4; W32(esp,0x498d80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498d80: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498d83: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498d85: je 0x498daa
  if ((fr==0)) goto L_00498daa;
  // 0x498d87: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x498d8b: fsub dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); y1=y1-v; }
  // 0x498d91: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x498d95: fcomp dword ptr [0x691038]
  { double v=(double)rt_f32(R32((uint32_t)(0x691038u))); rt_fcom(c, y1, v); (void)0; }
  // 0x498d9b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x498d9d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x498da0: jp 0x498daa
  if (pf) goto L_00498daa;
  // 0x498da2: mov dword ptr [esp + 0x10], 0xbfc90fdb
  W32((uint32_t)(esp+0x10u),0xbfc90fdbu);
L_00498daa:;
  // 0x498daa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x498dab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x498dac: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x498db1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498db3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498db5: call 0x5fe940
  esp-=4; W32(esp,0x498dbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498dba: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498dbd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498dbf: je 0x498e3e
  if ((fr==0)) goto L_00498e3e;
  // 0x498dc1: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x498dc5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498dc6: fsub dword ptr [0x69061c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69061cu))); y1=y1-v; }
  // 0x498dcc: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x498dd0: fld dword ptr [0xb6b864]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b864u))));
  // 0x498dd6: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x498dda: fld dword ptr [0xb6b86c]
  y2=((double)rt_f32(R32((uint32_t)(0xb6b86cu))));
  // 0x498de0: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x498de4: fld st(0)
  { double v=y2; y3=(v); }
  // 0x498de6: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x498de8: fld st(2)
  { double v=y1; y4=(v); }
  // 0x498dea: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x498dec: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x498dee: fsqrt 
  y3=sqrt(y3);
  // 0x498df0: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x498df4: fstp st(0)
  y2=y2; (void)0;
  // 0x498df6: fstp st(0)
  y1=y1; (void)0;
  // 0x498df8: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x498dfc: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x498e02: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x498e05: call 0x60baa0
  esp-=4; W32(esp,0x498e0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498e0a: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x498e0e: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x498e12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x498e13: call 0x60bb60
  esp-=4; W32(esp,0x498e18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498e18: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x498e1c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x498e1d: fadd dword ptr [0xb6b864]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b864u))); y1=y1+v; }
  // 0x498e23: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x498e27: call 0x60bb70
  esp-=4; W32(esp,0x498e2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498e2c: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x498e30: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498e33: fadd dword ptr [0xb6b86c]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b86cu))); y1=y1+v; }
  // 0x498e39: jmp 0x498f93
  goto L_00498f93;
L_00498e3e:;
  // 0x498e3e: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x498e43: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498e45: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498e47: call 0x5fe940
  esp-=4; W32(esp,0x498e4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498e4c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498e4f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498e51: je 0x498ed0
  if ((fr==0)) goto L_00498ed0;
  // 0x498e53: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x498e57: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498e58: fadd dword ptr [0x69061c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69061cu))); y1=y1+v; }
  // 0x498e5e: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x498e62: fld dword ptr [0xb6b864]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b864u))));
  // 0x498e68: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x498e6c: fld dword ptr [0xb6b86c]
  y2=((double)rt_f32(R32((uint32_t)(0xb6b86cu))));
  // 0x498e72: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x498e76: fld st(0)
  { double v=y2; y3=(v); }
  // 0x498e78: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x498e7a: fld st(2)
  { double v=y1; y4=(v); }
  // 0x498e7c: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x498e7e: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x498e80: fsqrt 
  y3=sqrt(y3);
  // 0x498e82: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x498e86: fstp st(0)
  y2=y2; (void)0;
  // 0x498e88: fstp st(0)
  y1=y1; (void)0;
  // 0x498e8a: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x498e8e: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x498e94: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x498e97: call 0x60baa0
  esp-=4; W32(esp,0x498e9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498e9c: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x498ea0: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x498ea4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x498ea5: call 0x60bb60
  esp-=4; W32(esp,0x498eaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498eaa: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x498eae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x498eaf: fadd dword ptr [0xb6b864]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b864u))); y1=y1+v; }
  // 0x498eb5: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x498eb9: call 0x60bb70
  esp-=4; W32(esp,0x498ebeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498ebe: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x498ec2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498ec5: fadd dword ptr [0xb6b86c]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b86cu))); y1=y1+v; }
  // 0x498ecb: jmp 0x498f93
  goto L_00498f93;
L_00498ed0:;
  // 0x498ed0: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x498ed5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498ed7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498ed9: call 0x5fe940
  esp-=4; W32(esp,0x498edeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498ede: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498ee1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498ee3: je 0x498f20
  if ((fr==0)) goto L_00498f20;
  // 0x498ee5: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x498ee9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498eea: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x498eee: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x498ef3: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x498ef8: lea edi, [esp + 0x44]
  edi=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x498efc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498efd: mov dword ptr [esp + 0x3c], 0x42480000
  W32((uint32_t)(esp+0x3cu),0x42480000u);
  // 0x498f05: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x498f07: call 0x4bdc60
  esp-=4; W32(esp,0x498f0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498f0c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498f0f: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x498f13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498f14: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x498f18: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498f19: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x498f1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498f1e: jmp 0x498f6e
  goto L_00498f6e;
L_00498f20:;
  // 0x498f20: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x498f25: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498f27: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498f29: call 0x5fe940
  esp-=4; W32(esp,0x498f2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498f2e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498f31: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498f33: je 0x498f97
  if ((fr==0)) goto L_00498f97;
  // 0x498f35: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x498f3a: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x498f3f: lea edi, [esp + 0x40]
  edi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x498f43: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x498f45: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x498f49: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498f4a: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x498f4e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498f4f: mov dword ptr [esp + 0x3c], 0xc2480000
  W32((uint32_t)(esp+0x3cu),0xc2480000u);
  // 0x498f57: call 0x4bdc60
  esp-=4; W32(esp,0x498f5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498f5c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498f5f: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x498f63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498f64: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x498f68: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498f69: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x498f6d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_00498f6e:;
  // 0x498f6e: call 0x62ade0
  esp-=4; W32(esp,0x498f73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498f73: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x498f77: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x498f7b: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x498f7f: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x498f83: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1+v; }
  // 0x498f87: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x498f8b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x498f8f: fadd dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1+v; }
L_00498f93:;
  // 0x498f93: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_00498f97:;
  // 0x498f97: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x498f99: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498f9b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498f9d: call 0x5fe940
  esp-=4; W32(esp,0x498fa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498fa2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498fa5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498fa7: je 0x498fb7
  if ((fr==0)) goto L_00498fb7;
  // 0x498fa9: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x498fad: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x498fb3: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
L_00498fb7:;
  // 0x498fb7: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x498fb9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498fbb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498fbd: call 0x5fe940
  esp-=4; W32(esp,0x498fc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498fc2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498fc5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498fc7: je 0x498fd7
  if ((fr==0)) goto L_00498fd7;
  // 0x498fc9: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x498fcd: fadd dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1+v; }
  // 0x498fd3: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
L_00498fd7:;
  // 0x498fd7: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x498fdc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498fde: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498fe0: call 0x5fe940
  esp-=4; W32(esp,0x498fe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498fe5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498fe8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498fea: je 0x499017
  if ((fr==0)) goto L_00499017;
  // 0x498fec: fld dword ptr [0xb6b854]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b854u))));
  // 0x498ff2: fadd dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1+v; }
  // 0x498ff8: fst dword ptr [0xb6b854]
  W32((uint32_t)(0xb6b854u), rt_u32f((float)y1));
  // 0x498ffe: fcomp dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); rt_fcom(c, y1, v); (void)0; }
  // 0x499004: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x499006: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499009: jne 0x499052
  if ((fr!=0)) goto L_00499052;
  // 0x49900b: mov dword ptr [0xb6b854], 0x453b8000
  W32((uint32_t)(0xb6b854u),0x453b8000u);
  // 0x499015: jmp 0x499052
  goto L_00499052;
L_00499017:;
  // 0x499017: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x499019: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49901b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49901d: call 0x5fe940
  esp-=4; W32(esp,0x499022u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499022: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499025: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x499027: je 0x499052
  if ((fr==0)) goto L_00499052;
  // 0x499029: fld dword ptr [0xb6b854]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b854u))));
  // 0x49902f: fsub dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1-v; }
  // 0x499035: fst dword ptr [0xb6b854]
  W32((uint32_t)(0xb6b854u), rt_u32f((float)y1));
  // 0x49903b: fcomp dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x499041: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x499043: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499046: jp 0x499052
  if (pf) goto L_00499052;
  // 0x499048: mov dword ptr [0xb6b854], 0x42480000
  W32((uint32_t)(0xb6b854u),0x42480000u);
L_00499052:;
  // 0x499052: mov eax, dword ptr [0xb6b854]
  eax=(uint32_t)(R32((uint32_t)(0xb6b854u)));
  // 0x499057: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x499058: call 0x4a0f20
  esp-=4; W32(esp,0x49905du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49905d: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x499062: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x499064: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x499066: call 0x5fe940
  esp-=4; W32(esp,0x49906bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49906b: push 0x8000
  { uint32_t v=0x8000u; esp-=4; W32(esp,v); }
  // 0x499070: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x499072: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x499074: call 0x5fe940
  esp-=4; W32(esp,0x499079u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499079: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x49907d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49907e: call 0x60baa0
  esp-=4; W32(esp,0x499083u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x499083: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x499087: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x49908b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49908c: call 0x60baa0
  esp-=4; W32(esp,0x499091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x499091: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x499095: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x499099: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49909a: call 0x60baa0
  esp-=4; W32(esp,0x49909fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49909f: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4990a3: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4990a8: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4990ad: lea edi, [esp + 0xa8]
  edi=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x4990b4: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4990b6: lea ecx, [esp + 0xa8]
  ecx=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x4990bd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4990be: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4990c2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4990c3: call 0x4bdc60
  esp-=4; W32(esp,0x4990c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4990c8: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4990cc: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4990d0: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4990d4: mov dword ptr [esp + 0xe0], eax
  W32((uint32_t)(esp+0xe0u),eax);
  // 0x4990db: lea eax, [esp + 0xb0]
  eax=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x4990e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4990e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4990e5: mov dword ptr [esp + 0xec], ecx
  W32((uint32_t)(esp+0xecu),ecx);
  // 0x4990ec: mov dword ptr [esp + 0xf0], edx
  W32((uint32_t)(esp+0xf0u),edx);
  // 0x4990f3: call 0x4718b0
  esp-=4; W32(esp,0x4990f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004718b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4990f8: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4990fc: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x499100: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x499104: mov dword ptr [0x89e850], ecx
  W32((uint32_t)(0x89e850u),ecx);
  // 0x49910a: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x49910e: mov dword ptr [0x89e854], edx
  W32((uint32_t)(0x89e854u),edx);
  // 0x499114: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x499118: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49911b: mov dword ptr [0x89e858], eax
  W32((uint32_t)(0x89e858u),eax);
  // 0x499120: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x499124: mov dword ptr [0x89e85c], ecx
  W32((uint32_t)(0x89e85cu),ecx);
  // 0x49912a: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49912e: mov dword ptr [0x89e860], edx
  W32((uint32_t)(0x89e860u),edx);
  // 0x499134: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x499138: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x499139: mov dword ptr [0x89e864], eax
  W32((uint32_t)(0x89e864u),eax);
  // 0x49913e: mov dword ptr [0x89e868], ecx
  W32((uint32_t)(0x89e868u),ecx);
  // 0x499144: mov dword ptr [0x89e86c], edx
  W32((uint32_t)(0x89e86cu),edx);
  // 0x49914a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49914b: add esp, 0xb8
  { uint32_t a=esp, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499151: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00499160(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x499160: mov eax, dword ptr [0x712c750]
  eax=(uint32_t)(R32((uint32_t)(0x712c750u)));
  // 0x499165: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499168: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49916b: je 0x49927b
  if ((fa==fb)) goto L_0049927b;
  // 0x499171: call 0x498170
  esp-=4; W32(esp,0x499176u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00498170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499176: mov eax, dword ptr [0x712c750]
  eax=(uint32_t)(R32((uint32_t)(0x712c750u)));
  // 0x49917b: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49917e: ja 0x499273
  if ((fa>fb)) goto L_00499273;
  // 0x499184: jmp dword ptr [eax*4 + 0x499280]
  { uint32_t t=R32((uint32_t)(eax*4u+0x499280u)); switch (t) { case 0x49918bu: goto L_0049918b; case 0x49920au: goto L_0049920a; case 0x49921cu: goto L_0049921c; case 0x499229u: goto L_00499229; case 0x499240u: goto L_00499240; case 0x499257u: goto L_00499257; case 0x49926eu: goto L_0049926e; case 0x499273u: goto L_00499273; case 0x49927bu: goto L_0049927b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0049918b:;
  // 0x49918b: mov eax, dword ptr [0xb6b85c]
  eax=(uint32_t)(R32((uint32_t)(0xb6b85cu)));
  // 0x499190: cmp eax, 0xf423f
  { uint32_t a=eax, b=0xf423fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x499195: je 0x49919d
  if ((fa==fb)) goto L_0049919d;
  // 0x499197: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499198: mov dword ptr [0xb6b85c], eax
  W32((uint32_t)(0xb6b85cu),eax);
L_0049919d:;
  // 0x49919d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49919f: jge 0x4991c1
  if ((!((fr>>31)&1u))) goto L_004991c1;
  // 0x4991a1: mov eax, dword ptr [0xb6b860]
  eax=(uint32_t)(R32((uint32_t)(0xb6b860u)));
  // 0x4991a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4991a7: call 0x4986f0
  esp-=4; W32(esp,0x4991acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004986f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4991ac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4991af: call 0x4c4fc0
  esp-=4; W32(esp,0x4991b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c4fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4991b4: mov dword ptr [0x712c754], eax
  W32((uint32_t)(0x712c754u),eax);
  // 0x4991b9: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4991bc: jmp 0x471860
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471860(c); return;
L_004991c1:;
  // 0x4991c1: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4991c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4991c6: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4991ca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4991cb: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4991cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4991d0: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4991d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4991d5: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4991d9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4991da: call dword ptr [0xb6b858]
  { uint32_t t=R32((uint32_t)(0xb6b858u)); esp-=4; W32(esp,0x4991e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4991e0: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4991e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4991e5: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4991e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4991eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4991ec: call 0x4beae0
  esp-=4; W32(esp,0x4991f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004beae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4991f1: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4991f5: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4991f9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4991fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4991fb: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4991ff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x499201: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x499202: call 0x4bea00
  esp-=4; W32(esp,0x499207u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bea00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499207: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049920a:;
  // 0x49920a: call 0x4c4fc0
  esp-=4; W32(esp,0x49920fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c4fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49920f: mov dword ptr [0x712c754], eax
  W32((uint32_t)(0x712c754u),eax);
  // 0x499214: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499217: jmp 0x471860
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471860(c); return;
L_0049921c:;
  // 0x49921c: call 0x498250
  esp-=4; W32(esp,0x499221u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00498250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499221: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499224: jmp 0x471860
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471860(c); return;
L_00499229:;
  // 0x499229: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49922b: call 0x498840
  esp-=4; W32(esp,0x499230u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00498840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499230: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499233: call 0x4a0ac0
  esp-=4; W32(esp,0x499238u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499238: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49923b: jmp 0x471860
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471860(c); return;
L_00499240:;
  // 0x499240: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x499242: call 0x498840
  esp-=4; W32(esp,0x499247u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00498840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499247: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49924a: call 0x4a0ac0
  esp-=4; W32(esp,0x49924fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49924f: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499252: jmp 0x471860
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471860(c); return;
L_00499257:;
  // 0x499257: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x499259: call 0x498840
  esp-=4; W32(esp,0x49925eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00498840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49925e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499261: call 0x4a0ac0
  esp-=4; W32(esp,0x499266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499266: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499269: jmp 0x471860
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471860(c); return;
L_0049926e:;
  // 0x49926e: call 0x498d00
  esp-=4; W32(esp,0x499273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00498d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00499273:;
  // 0x499273: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499276: jmp 0x471860
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471860(c); return;
L_0049927b:;
  // 0x49927b: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49927e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004992d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4992d0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4992d4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4992d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4992d9: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4992db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4992dc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4992dd: call 0x49b2e0
  esp-=4; W32(esp,0x4992e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4992e2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4992e5: call 0x4dc230
  esp-=4; W32(esp,0x4992eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4992ea: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4992ee: cmp esi, 0x1000
  { uint32_t a=esi, b=0x1000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4992f4: jbe 0x49930a
  if ((fa<=fb)) goto L_0049930a;
  // 0x4992f6: mov edx, 0xb6b890
  edx=(uint32_t)(0xb6b890u);
  // 0x4992fb: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4992fd: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4992ff: nop 
L_00499300:;
  // 0x499300: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x499302: mov byte ptr [edx + eax], cl
  W8((uint32_t)(edx+eax),(ecx&0xffu));
  // 0x499305: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499306: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499308: jne 0x499300
  if ((fr!=0)) goto L_00499300;
L_0049930a:;
  // 0x49930a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49930b: call 0x4dc250
  esp-=4; W32(esp,0x499310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499310: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499313: call 0x4dc2b0
  esp-=4; W32(esp,0x499318u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499318: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49931d: mov dword ptr [0xb6b880], 0
  W32((uint32_t)(0xb6b880u),0x0u);
  // 0x499327: mov dword ptr [0xb6b88c], eax
  W32((uint32_t)(0xb6b88cu),eax);
  // 0x49932c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49932d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00499340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x499340: call 0x4dc2d0
  esp-=4; W32(esp,0x499345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc2d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499345: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499347: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x499349: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49934b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00499350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x499350: push 0x691040
  { uint32_t v=0x691040u; esp-=4; W32(esp,v); }
  // 0x499355: call 0x41b6a0
  esp-=4; W32(esp,0x49935au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49935a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49935d: mov dword ptr [0xb6b88c], 0
  W32((uint32_t)(0xb6b88cu),0x0u);
  // 0x499367: jmp 0x4dc470
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc470(c); return;
}

void F_00499370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x499370: call 0x49dcf0
  esp-=4; W32(esp,0x499375u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049dcf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499375: mov eax, dword ptr [0xb6b88c]
  eax=(uint32_t)(R32((uint32_t)(0xb6b88cu)));
  // 0x49937a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49937c: je 0x49939f
  if ((fr==0)) goto L_0049939f;
  // 0x49937e: push 0x691040
  { uint32_t v=0x691040u; esp-=4; W32(esp,v); }
  // 0x499383: call 0x41b6a0
  esp-=4; W32(esp,0x499388u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499388: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49938b: mov dword ptr [0xb6b88c], 0
  W32((uint32_t)(0xb6b88cu),0x0u);
  // 0x499395: call 0x4dc470
  esp-=4; W32(esp,0x49939au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49939a: jmp 0x49deb0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049deb0(c); return;
L_0049939f:;
  // 0x49939f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004993a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4993a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4993a1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4993a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4993a4: mov dword ptr [0xb6b9b4], esi
  W32((uint32_t)(0xb6b9b4u),esi);
  // 0x4993aa: mov word ptr [0xb6b9b8], si
  W16((uint32_t)(0xb6b9b8u),(esi&0xffffu));
  // 0x4993b1: mov dword ptr [0xb6b9bc], esi
  W32((uint32_t)(0xb6b9bcu),esi);
  // 0x4993b7: mov word ptr [0xb6b9c0], si
  W16((uint32_t)(0xb6b9c0u),(esi&0xffffu));
  // 0x4993be: call 0x4dc530
  esp-=4; W32(esp,0x4993c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4993c3: sub eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4993c6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4993c8: mov dword ptr [0xb6b9c4], eax
  W32((uint32_t)(0xb6b9c4u),eax);
  // 0x4993cd: mov word ptr [0xb6b9c8], si
  W16((uint32_t)(0xb6b9c8u),(esi&0xffffu));
  // 0x4993d4: call 0x5f60e0
  esp-=4; W32(esp,0x4993d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f60e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4993d9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4993dc: mov word ptr [0xb6b9b0], si
  W16((uint32_t)(0xb6b9b0u),(esi&0xffffu));
  // 0x4993e3: mov dword ptr [0xb6b9ac], eax
  W32((uint32_t)(0xb6b9acu),eax);
  // 0x4993e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4993e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004994a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4994a0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x4994a4: mov byte ptr [0xb6b998], al
  W8((uint32_t)(0xb6b998u),(eax&0xffu));
  // 0x4994a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004994b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4994b0: movzx eax, byte ptr [0xb6b998]
  eax=(uint32_t)(R8((uint32_t)(0xb6b998u)));
  // 0x4994b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004994d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4994d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4994d2: mov word ptr [0xb6b9b8], ax
  W16((uint32_t)(0xb6b9b8u),(eax&0xffffu));
  // 0x4994d8: mov word ptr [0xb6b9c0], ax
  W16((uint32_t)(0xb6b9c0u),(eax&0xffffu));
  // 0x4994de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004994e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4994e0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4994e2: je 0x499524
  if ((fr==0)) goto L_00499524;
  // 0x4994e4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4994e6: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4994e9: mov dx, word ptr [ecx + 0x6bdf3a]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x6bdf3au)))&0xffffu);
L_004994f0:;
  // 0x4994f0: cmp word ptr [eax*8 + 0xb6b9b8], dx
  { uint32_t a=R16((uint32_t)(eax*8u+0xb6b9b8u)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4994f8: je 0x499500
  if ((fa==fb)) goto L_00499500;
  // 0x4994fa: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4994fb: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4994fe: jl 0x4994f0
  if (((int32_t)fa<(int32_t)fb)) goto L_004994f0;
L_00499500:;
  // 0x499500: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x499503: je 0x499514
  if ((fa==fb)) goto L_00499514;
  // 0x499505: mov ax, word ptr [0xb6b9b0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0xb6b9b0u)))&0xffffu);
  // 0x49950b: cmp ax, word ptr [ecx + 0x6bdf3c]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(ecx+0x6bdf3cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x499512: je 0x499524
  if ((fa==fb)) goto L_00499524;
L_00499514:;
  // 0x499514: push 0x3f59999a
  { uint32_t v=0x3f59999au; esp-=4; W32(esp,v); }
  // 0x499519: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x49951b: call 0x4644d0
  esp-=4; W32(esp,0x499520u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499520: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499523: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00499524:;
  // 0x499524: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x499529: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x49952b: call 0x4644d0
  esp-=4; W32(esp,0x499530u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x499530: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499533: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00499540(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x499540: lea eax, [esp - 0x10]
  eax=(uint32_t)((uint32_t)(esp+0xfffffff0u));
  // 0x499544: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499547: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x499548: call 0x472fe0
  esp-=4; W32(esp,0x49954du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49954d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499550: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00499552:;
  // 0x499552: fld dword ptr [ecx*4 + 0x6c15b8]
  y1=((double)rt_f32(R32((uint32_t)(ecx*4u+0x6c15b8u))));
  // 0x499559: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x49955f: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x499563: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x499565: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499568: jnp 0x4995a2
  if (!pf) goto L_004995a2;
  // 0x49956a: fld dword ptr [ecx*4 + 0x6c15b8]
  y1=((double)rt_f32(R32((uint32_t)(ecx*4u+0x6c15b8u))));
  // 0x499571: fsub dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1-v; }
  // 0x499577: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x49957b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49957d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499580: jp 0x499593
  if (pf) goto L_00499593;
  // 0x499582: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x499586: fcomp dword ptr [0x69104c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69104cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x49958c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49958e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499591: jnp 0x4995a2
  if (!pf) goto L_004995a2;
L_00499593:;
  // 0x499593: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x499594: cmp ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x499597: jl 0x499552
  if (((int32_t)fa<(int32_t)fb)) goto L_00499552;
  // 0x499599: mov eax, 6
  eax=(uint32_t)(0x6u);
  // 0x49959e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4995a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004995a2:;
  // 0x4995a2: lea eax, [ecx + 1]
  eax=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x4995a5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4995a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004995b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4995b0: lea eax, [esp - 0x10]
  eax=(uint32_t)((uint32_t)(esp+0xfffffff0u));
  // 0x4995b4: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4995b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4995b8: call 0x472fe0
  esp-=4; W32(esp,0x4995bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4995bd: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4995c1: fcomp dword ptr [0x691050]
  { double v=(double)rt_f32(R32((uint32_t)(0x691050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4995c7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4995ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4995cc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4995cf: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x4995d4: jnp 0x4995db
  if (!pf) goto L_004995db;
  // 0x4995d6: mov eax, 4
  eax=(uint32_t)(0x4u);
L_004995db:;
  // 0x4995db: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4995de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004995e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4995e0: mov eax, dword ptr [0x715d090]
  eax=(uint32_t)(R32((uint32_t)(0x715d090u)));
  // 0x4995e5: test al, 0x40
  { uint32_t r=(eax&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4995e7: je 0x4995ef
  if ((fr==0)) goto L_004995ef;
  // 0x4995e9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4995ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004995ef:;
  // 0x4995ef: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4995f1: jns 0x4995f9
  if ((!((fr>>7)&1u))) goto L_004995f9;
  // 0x4995f3: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4995f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004995f9:;
  // 0x4995f9: shr eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4995fc: not eax
  eax=(uint32_t)(~eax);
  // 0x4995fe: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499601: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499604: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00499610(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x499610: lea eax, [esp - 0x10]
  eax=(uint32_t)((uint32_t)(esp+0xfffffff0u));
  // 0x499614: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499617: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x499618: call 0x472fe0
  esp-=4; W32(esp,0x49961du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49961d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499620: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00499622:;
  // 0x499622: fld dword ptr [ecx*4 + 0x6c15cc]
  y1=((double)rt_f32(R32((uint32_t)(ecx*4u+0x6c15ccu))));
  // 0x499629: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x49962f: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x499633: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x499635: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499638: jnp 0x499672
  if (!pf) goto L_00499672;
  // 0x49963a: fld dword ptr [ecx*4 + 0x6c15cc]
  y1=((double)rt_f32(R32((uint32_t)(ecx*4u+0x6c15ccu))));
  // 0x499641: fsub dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1-v; }
  // 0x499647: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x49964b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49964d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499650: jp 0x499663
  if (pf) goto L_00499663;
  // 0x499652: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x499656: fcomp dword ptr [0x690770]
  { double v=(double)rt_f32(R32((uint32_t)(0x690770u))); rt_fcom(c, y1, v); (void)0; }
  // 0x49965c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49965e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499661: je 0x499672
  if ((fr==0)) goto L_00499672;
L_00499663:;
  // 0x499663: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x499664: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x499667: jl 0x499622
  if (((int32_t)fa<(int32_t)fb)) goto L_00499622;
  // 0x499669: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x49966e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499671: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00499672:;
  // 0x499672: lea eax, [ecx + 1]
  eax=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x499675: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499678: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00499680(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x499680: mov eax, dword ptr [0x715d0a4]
  eax=(uint32_t)(R32((uint32_t)(0x715d0a4u)));
  // 0x499685: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499688: je 0x499690
  if ((fr==0)) goto L_00499690;
  // 0x49968a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49968f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00499690:;
  // 0x499690: shr eax, 9
  { uint32_t n=0x9u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x499693: not eax
  eax=(uint32_t)(~eax);
  // 0x499695: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499698: or eax, 2
  { uint32_t r=eax|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49969b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004996a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4996a0: mov eax, dword ptr [0x715d0b4]
  eax=(uint32_t)(R32((uint32_t)(0x715d0b4u)));
  // 0x4996a5: test eax, 0x10000000
  { uint32_t r=eax&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4996aa: je 0x4996af
  if ((fr==0)) goto L_004996af;
  // 0x4996ac: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4996ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004996af:;
  // 0x4996af: test eax, 0x20000000
  { uint32_t r=eax&0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4996b4: je 0x4996bc
  if ((fr==0)) goto L_004996bc;
  // 0x4996b6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4996bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004996bc:;
  // 0x4996bc: shr eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4996bf: not eax
  eax=(uint32_t)(~eax);
  // 0x4996c1: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4996c4: or eax, 2
  { uint32_t r=eax|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4996c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004996d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4996d0: lea eax, [esp - 0x10]
  eax=(uint32_t)((uint32_t)(esp+0xfffffff0u));
  // 0x4996d4: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4996d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4996d8: call 0x472fe0
  esp-=4; W32(esp,0x4996ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4996dd: fld dword ptr [0x691054]
  y1=((double)rt_f32(R32((uint32_t)(0x691054u))));
  // 0x4996e3: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4996e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4996ea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4996ec: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4996ef: jne 0x4996fa
  if ((fr!=0)) goto L_004996fa;
  // 0x4996f1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4996f6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4996f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004996fa:;
  // 0x4996fa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4996fc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4996ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004997b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4997b0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4997b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4997b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4997b5: call 0x60c590
  esp-=4; W32(esp,0x4997bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4997ba: movzx esi, al
  esi=(uint32_t)((eax&0xffu));
  // 0x4997bd: call 0x464950
  esp-=4; W32(esp,0x4997c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4997c2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4997c4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4997c6: jmp 0x4997d0
  goto L_004997d0;
L_004997d0:;
  // 0x4997d0: mov cl, byte ptr [eax*4 + 0x6c0ec8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*4u+0x6c0ec8u)))&0xffu);
  // 0x4997d7: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4997d9: jne 0x4997f1
  if ((fr!=0)) goto L_004997f1;
  // 0x4997db: mov cl, byte ptr [eax*4 + 0x6c0ec9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*4u+0x6c0ec9u)))&0xffu);
  // 0x4997e2: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4997e4: jne 0x4997f1
  if ((fr!=0)) goto L_004997f1;
  // 0x4997e6: cmp word ptr [eax*4 + 0x6c0eca], 0
  { uint32_t a=R16((uint32_t)(eax*4u+0x6c0ecau)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4997ef: je 0x49980c
  if ((fa==fb)) goto L_0049980c;
L_004997f1:;
  // 0x4997f1: movzx ecx, byte ptr [eax*4 + 0x6c0ec9]
  ecx=(uint32_t)(R8((uint32_t)(eax*4u+0x6c0ec9u)));
  // 0x4997f9: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4997fb: je 0x49980c
  if ((fa==fb)) goto L_0049980c;
  // 0x4997fd: movzx edx, word ptr [eax*4 + 0x6c0eca]
  edx=(uint32_t)(R16((uint32_t)(eax*4u+0x6c0ecau)));
  // 0x499805: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x499807: je 0x49980c
  if ((fa==fb)) goto L_0049980c;
  // 0x499809: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49980a: jmp 0x4997d0
  goto L_004997d0;
L_0049980c:;
  // 0x49980c: movzx esi, byte ptr [eax*4 + 0x6c0ec8]
  esi=(uint32_t)(R8((uint32_t)(eax*4u+0x6c0ec8u)));
  // 0x499814: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x499818: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x499819: call 0x472fe0
  esp-=4; W32(esp,0x49981eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49981e: lea eax, [edi - 9]
  eax=(uint32_t)((uint32_t)(edi+0xfffffff7u));
  // 0x499821: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499824: cmp eax, 0xf5
  { uint32_t a=eax, b=0xf5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x499829: ja 0x4999b3
  if ((fa>fb)) goto L_004999b3;
  // 0x49982f: movzx ecx, byte ptr [eax + 0x4999e8]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4999e8u)));
  // 0x499836: jmp dword ptr [ecx*4 + 0x4999bc]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4999bcu)); switch (t) { case 0x49983du: goto L_0049983d; case 0x49985fu: goto L_0049985f; case 0x499881u: goto L_00499881; case 0x4998a3u: goto L_004998a3; case 0x4998cfu: goto L_004998cf; case 0x4998fau: goto L_004998fa; case 0x499922u: goto L_00499922; case 0x49993bu: goto L_0049993b; case 0x499954u: goto L_00499954; case 0x49998bu: goto L_0049998b; case 0x4999b3u: goto L_004999b3; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0049983d:;
  // 0x49983d: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x499841: fcomp dword ptr [0x691060]
  { double v=(double)rt_f32(R32((uint32_t)(0x691060u))); rt_fcom(c, y1, v); (void)0; }
  // 0x499847: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x499849: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49984c: jp 0x4999b3
  if (pf) goto L_004999b3;
  // 0x499852: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x499857: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x499858: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49985a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49985b: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49985e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049985f:;
  // 0x49985f: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x499863: fcomp dword ptr [0x69105c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69105cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x499869: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49986b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49986e: jne 0x4999b3
  if ((fr!=0)) goto L_004999b3;
  // 0x499874: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x499879: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49987a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49987c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49987d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499880: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00499881:;
  // 0x499881: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x499885: fcomp dword ptr [0x691058]
  { double v=(double)rt_f32(R32((uint32_t)(0x691058u))); rt_fcom(c, y1, v); (void)0; }
  // 0x49988b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49988d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499890: jp 0x4999b3
  if (pf) goto L_004999b3;
  // 0x499896: mov esi, 6
  esi=(uint32_t)(0x6u);
  // 0x49989b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49989c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49989e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49989f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4998a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004998a3:;
  // 0x4998a3: call 0x499540
  esp-=4; W32(esp,0x4998a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00499540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4998a8: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4998ab: jg 0x4998ba
  if (((int32_t)fa>(int32_t)fb)) goto L_004998ba;
  // 0x4998ad: mov esi, 0xe
  esi=(uint32_t)(0xeu);
  // 0x4998b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4998b3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4998b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4998b6: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4998b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004998ba:;
  // 0x4998ba: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4998bc: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4998bf: setg dl
  edx=(edx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x4998c2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4998c3: add edx, 0xf
  { uint32_t a=edx, b=0xfu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4998c6: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4998c8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4998ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4998cb: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4998ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004998cf:;
  // 0x4998cf: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4998d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4998d4: call 0x472fe0
  esp-=4; W32(esp,0x4998d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4998d9: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4998dd: fcomp dword ptr [0x691050]
  { double v=(double)rt_f32(R32((uint32_t)(0x691050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4998e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4998e6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4998e8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4998eb: jp 0x499908
  if (pf) goto L_00499908;
L_004998ed:;
  // 0x4998ed: mov esi, 0x13
  esi=(uint32_t)(0x13u);
  // 0x4998f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4998f3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4998f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4998f6: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4998f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004998fa:;
  // 0x4998fa: mov eax, dword ptr [0x715d090]
  eax=(uint32_t)(R32((uint32_t)(0x715d090u)));
  // 0x4998ff: test al, 0xc0
  { uint32_t r=(eax&0xffu)&0xc0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499901: jne 0x499915
  if ((fr!=0)) goto L_00499915;
  // 0x499903: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499906: je 0x4998ed
  if ((fr==0)) goto L_004998ed;
L_00499908:;
  // 0x499908: mov esi, 0x12
  esi=(uint32_t)(0x12u);
  // 0x49990d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49990e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x499910: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x499911: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499914: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00499915:;
  // 0x499915: mov esi, 0x11
  esi=(uint32_t)(0x11u);
  // 0x49991a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49991b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49991d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49991e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499921: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00499922:;
  // 0x499922: call 0x499610
  esp-=4; W32(esp,0x499927u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00499610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499927: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x499929: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49992a: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49992c: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x49992e: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x499930: add esi, 0x16
  { uint32_t a=esi, b=0x16u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x499933: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x499934: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x499936: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x499937: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49993a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049993b:;
  // 0x49993b: mov esi, dword ptr [0x715d0a4]
  esi=(uint32_t)(R32((uint32_t)(0x715d0a4u)));
  // 0x499941: shr esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x499944: not esi
  esi=(uint32_t)(~esi);
  // 0x499946: and esi, 1
  { uint32_t r=esi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x499949: or esi, 0x16
  { uint32_t r=esi|0x16u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49994c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49994d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49994f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x499950: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499953: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00499954:;
  // 0x499954: mov eax, dword ptr [0x715d0b4]
  eax=(uint32_t)(R32((uint32_t)(0x715d0b4u)));
  // 0x499959: test eax, 0x10000000
  { uint32_t r=eax&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49995e: jne 0x499974
  if ((fr!=0)) goto L_00499974;
  // 0x499960: test eax, 0x20000000
  { uint32_t r=eax&0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x499965: jne 0x49997e
  if ((fr!=0)) goto L_0049997e;
  // 0x499967: mov esi, 0x19
  esi=(uint32_t)(0x19u);
  // 0x49996c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49996d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49996f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x499970: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499973: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00499974:;
  // 0x499974: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x499976: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x499977: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x499979: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49997a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49997d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049997e:;
  // 0x49997e: mov esi, 0x18
  esi=(uint32_t)(0x18u);
  // 0x499983: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x499984: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x499986: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x499987: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49998a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049998b:;
  // 0x49998b: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x49998f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x499990: call 0x472fe0
  esp-=4; W32(esp,0x499995u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499995: fld dword ptr [0x691054]
  y1=((double)rt_f32(R32((uint32_t)(0x691054u))));
  // 0x49999b: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x49999f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4999a2: mov esi, 0x1a
  esi=(uint32_t)(0x1au);
  // 0x4999a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4999a9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4999ac: je 0x4999b3
  if ((fr==0)) goto L_004999b3;
  // 0x4999ae: mov esi, 0x1b
  esi=(uint32_t)(0x1bu);
L_004999b3:;
  // 0x4999b3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4999b4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4999b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4999b7: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4999ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00499ae0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x499ae0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499ae3: push 0x10000
  { uint32_t v=0x10000u; esp-=4; W32(esp,v); }
  // 0x499ae8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x499aea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x499aec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x499aee: call 0x5fe970
  esp-=4; W32(esp,0x499af3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499af3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499af6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x499af8: jne 0x499ca1
  if ((fr!=0)) goto L_00499ca1;
  // 0x499afe: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x499b00: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x499b02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x499b03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x499b04: call 0x5fe970
  esp-=4; W32(esp,0x499b09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499b09: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499b0c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x499b0e: jne 0x499ca1
  if ((fr!=0)) goto L_00499ca1;
  // 0x499b14: mov al, byte ptr [0xb6b9cd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb6b9cdu)))&0xffu);
  // 0x499b19: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499b1b: jne 0x499b8e
  if ((fr!=0)) goto L_00499b8e;
  // 0x499b1d: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x499b1f: call 0x4dd4a0
  esp-=4; W32(esp,0x499b24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499b24: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499b27: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x499b29: je 0x499b3f
  if ((fr==0)) goto L_00499b3f;
  // 0x499b2b: movzx eax, byte ptr [0xb6b9cc]
  eax=(uint32_t)(R8((uint32_t)(0xb6b9ccu)));
  // 0x499b32: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x499b35: mov al, byte ptr [eax + 0x6bdf24]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6bdf24u)))&0xffu);
  // 0x499b3b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499b3d: jne 0x499b6a
  if ((fr!=0)) goto L_00499b6a;
L_00499b3f:;
  // 0x499b3f: mov al, byte ptr [0xb6b9cd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb6b9cdu)))&0xffu);
  // 0x499b44: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499b46: jne 0x499b8e
  if ((fr!=0)) goto L_00499b8e;
  // 0x499b48: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x499b4a: call 0x4dd4a0
  esp-=4; W32(esp,0x499b4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499b4f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499b52: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x499b54: je 0x499b8e
  if ((fr==0)) goto L_00499b8e;
  // 0x499b56: movzx ecx, byte ptr [0xb6b9cc]
  ecx=(uint32_t)(R8((uint32_t)(0xb6b9ccu)));
  // 0x499b5d: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x499b60: mov al, byte ptr [ecx + 0x6bdf2c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x6bdf2cu)))&0xffu);
  // 0x499b66: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499b68: je 0x499b8e
  if ((fr==0)) goto L_00499b8e;
L_00499b6a:;
  // 0x499b6a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x499b6c: mov byte ptr [0xb6b9ce], al
  W8((uint32_t)(0xb6b9ceu),(eax&0xffu));
  // 0x499b71: call 0x5f1b70
  esp-=4; W32(esp,0x499b76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499b76: movzx ecx, byte ptr [0xb6b9ce]
  ecx=(uint32_t)(R8((uint32_t)(0xb6b9ceu)));
  // 0x499b7d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499b80: call 0x4994e0
  esp-=4; W32(esp,0x499b85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004994e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499b85: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x499b8a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499b8d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00499b8e:;
  // 0x499b8e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x499b90: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x499b92: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x499b94: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x499b96: call 0x5fe970
  esp-=4; W32(esp,0x499b9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499b9b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499b9e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x499ba0: je 0x499bc9
  if ((fr==0)) goto L_00499bc9;
  // 0x499ba2: mov al, byte ptr [0xb6b9cd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb6b9cdu)))&0xffu);
  // 0x499ba7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499ba9: je 0x499bbc
  if ((fr==0)) goto L_00499bbc;
  // 0x499bab: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x499bad: je 0x499bbc
  if ((fa==fb)) goto L_00499bbc;
  // 0x499baf: mov byte ptr [0xb6b9cd], 3
  W8((uint32_t)(0xb6b9cdu),0x3u);
  // 0x499bb6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499bb8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499bbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00499bbc:;
  // 0x499bbc: mov byte ptr [0xb6b9cd], 1
  W8((uint32_t)(0xb6b9cdu),0x1u);
  // 0x499bc3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499bc5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499bc8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00499bc9:;
  // 0x499bc9: mov al, byte ptr [0xb6b9cd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb6b9cdu)))&0xffu);
  // 0x499bce: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499bd0: je 0x499c49
  if ((fr==0)) goto L_00499c49;
  // 0x499bd2: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x499bd6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x499bd7: call 0x4dce70
  esp-=4; W32(esp,0x499bdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dce70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499bdc: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x499be0: fmul dword ptr [0x691068]
  { double v=(double)rt_f32(R32((uint32_t)(0x691068u))); y1=y1*v; }
  // 0x499be6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499be9: fadd dword ptr [0xb6b9d0]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9d0u))); y1=y1+v; }
  // 0x499bef: fstp dword ptr [0xb6b9d0]
  W32((uint32_t)(0xb6b9d0u), rt_u32f((float)y1)); (void)0;
  // 0x499bf5: fld dword ptr [0x691064]
  y1=((double)rt_f32(R32((uint32_t)(0x691064u))));
  // 0x499bfb: fcomp dword ptr [0xb6b9d0]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9d0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x499c01: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x499c03: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499c06: jne 0x499c4f
  if ((fr!=0)) goto L_00499c4f;
  // 0x499c08: fld dword ptr [0x691064]
  y1=((double)rt_f32(R32((uint32_t)(0x691064u))));
L_00499c0e:;
  // 0x499c0e: fstp dword ptr [0xb6b9d0]
  W32((uint32_t)(0xb6b9d0u), rt_u32f((float)y1)); (void)0;
L_00499c14:;
  // 0x499c14: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x499c18: fmul dword ptr [0x691068]
  { double v=(double)rt_f32(R32((uint32_t)(0x691068u))); y1=y1*v; }
  // 0x499c1e: fadd dword ptr [0xb6b9a0]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a0u))); y1=y1+v; }
  // 0x499c24: fstp dword ptr [0xb6b9a0]
  W32((uint32_t)(0xb6b9a0u), rt_u32f((float)y1)); (void)0;
  // 0x499c2a: fld dword ptr [0x691064]
  y1=((double)rt_f32(R32((uint32_t)(0x691064u))));
  // 0x499c30: fcomp dword ptr [0xb6b9a0]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x499c36: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x499c38: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499c3b: jne 0x499c76
  if ((fr!=0)) goto L_00499c76;
  // 0x499c3d: fld dword ptr [0x691064]
  y1=((double)rt_f32(R32((uint32_t)(0x691064u))));
L_00499c43:;
  // 0x499c43: fstp dword ptr [0xb6b9a0]
  W32((uint32_t)(0xb6b9a0u), rt_u32f((float)y1)); (void)0;
L_00499c49:;
  // 0x499c49: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499c4b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499c4e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00499c4f:;
  // 0x499c4f: fld dword ptr [0xb6b9d0]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b9d0u))));
  // 0x499c55: fld dword ptr [0x68e6d8]
  y2=((double)rt_f32(R32((uint32_t)(0x68e6d8u))));
  // 0x499c5b: fcomp dword ptr [0xb6b9d0]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9d0u))); rt_fcom(c, y2, v); (void)0; }
  // 0x499c61: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x499c63: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499c66: jp 0x499c0e
  if (pf) goto L_00499c0e;
  // 0x499c68: fstp st(0)
  y1=y1; (void)0;
  // 0x499c6a: mov dword ptr [0xb6b9d0], 0x43800000
  W32((uint32_t)(0xb6b9d0u),0x43800000u);
  // 0x499c74: jmp 0x499c14
  goto L_00499c14;
L_00499c76:;
  // 0x499c76: fld dword ptr [0xb6b9a0]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b9a0u))));
  // 0x499c7c: fld dword ptr [0x68e6d8]
  y2=((double)rt_f32(R32((uint32_t)(0x68e6d8u))));
  // 0x499c82: fcomp dword ptr [0xb6b9a0]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a0u))); rt_fcom(c, y2, v); (void)0; }
  // 0x499c88: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x499c8a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499c8d: jp 0x499c43
  if (pf) goto L_00499c43;
  // 0x499c8f: fstp st(0)
  y1=y1; (void)0;
  // 0x499c91: mov dword ptr [0xb6b9a0], 0x43800000
  W32((uint32_t)(0xb6b9a0u),0x43800000u);
  // 0x499c9b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499c9d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499ca0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00499ca1:;
  // 0x499ca1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x499ca3: call 0x5f1b70
  esp-=4; W32(esp,0x499ca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499ca8: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x499cad: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x499caf: call 0x4644d0
  esp-=4; W32(esp,0x499cb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499cb4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499cb7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x499cbc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499cbf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00499cc0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x499cc0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499cc3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x499cc4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x499cc5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x499cc6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x499cc7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x499cc9: call 0x4dc540
  esp-=4; W32(esp,0x499cceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499cce: mov ecx, dword ptr [0xb6b99c]
  ecx=(uint32_t)(R32((uint32_t)(0xb6b99cu)));
  // 0x499cd4: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x499cd7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x499cd8: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x499cda: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x499cdd: mov dword ptr [eax + 8], ebp
  W32((uint32_t)(eax+0x8u),ebp);
  // 0x499ce0: mov word ptr [eax + 0xc], 0
  W16((uint32_t)(eax+0xcu),0x0u);
  // 0x499ce6: call 0x4dccb0
  esp-=4; W32(esp,0x499cebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499ceb: fld dword ptr [0xb6b9d0]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b9d0u))));
  // 0x499cf1: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x499cf7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499cfa: fmul dword ptr [0xb6b9a4]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a4u))); y1=y1*v; }
  // 0x499d00: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x499d06: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x499d08: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x499d0a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499d0d: jne 0x499d1b
  if ((fr!=0)) goto L_00499d1b;
  // 0x499d0f: fstp st(0)
  y1=y1; (void)0;
  // 0x499d11: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x499d19: jmp 0x499d1f
  goto L_00499d1f;
L_00499d1b:;
  // 0x499d1b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_00499d1f:;
  // 0x499d1f: fld dword ptr [0xb6b9a0]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b9a0u))));
  // 0x499d25: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x499d2b: fmul dword ptr [0xb6b9a4]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a4u))); y1=y1*v; }
  // 0x499d31: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x499d37: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x499d39: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x499d3b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499d3e: jne 0x499d4c
  if ((fr!=0)) goto L_00499d4c;
  // 0x499d40: fstp st(0)
  y1=y1; (void)0;
  // 0x499d42: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x499d4a: jmp 0x499d50
  goto L_00499d50;
L_00499d4c:;
  // 0x499d4c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_00499d50:;
  // 0x499d50: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x499d56: fsub dword ptr [0xb6b9a4]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a4u))); y1=y1-v; }
  // 0x499d5c: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y1=y1*v; }
  // 0x499d62: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x499d66: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x499d68: fld dword ptr [0x69106c]
  y3=((double)rt_f32(R32((uint32_t)(0x69106cu))));
  // 0x499d6e: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x499d70: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x499d72: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499d75: jp 0x499d83
  if (pf) goto L_00499d83;
  // 0x499d77: fstp st(0)
  y2=y2; (void)0;
  // 0x499d79: mov dword ptr [esp + 0x18], 0x447fc000
  W32((uint32_t)(esp+0x18u),0x447fc000u);
  // 0x499d81: jmp 0x499d87
  goto L_00499d87;
L_00499d83:;
  // 0x499d83: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
L_00499d87:;
  // 0x499d87: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x499d8b: fld dword ptr [0x69106c]
  y2=((double)rt_f32(R32((uint32_t)(0x69106cu))));
  // 0x499d91: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x499d93: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x499d95: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x499d98: jp 0x499da6
  if (pf) goto L_00499da6;
  // 0x499d9a: fstp st(0)
  y1=y1; (void)0;
  // 0x499d9c: mov dword ptr [esp + 0x1c], 0x447fc000
  W32((uint32_t)(esp+0x1cu),0x447fc000u);
  // 0x499da4: jmp 0x499daa
  goto L_00499daa;
L_00499da6:;
  // 0x499da6: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
L_00499daa:;
  // 0x499daa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x499dac: call 0x4dc510
  esp-=4; W32(esp,0x499db1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499db1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x499db5: mov edx, dword ptr [0xb6b99c]
  edx=(uint32_t)(R32((uint32_t)(0xb6b99cu)));
  // 0x499dbb: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x499dc1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x499dc3: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x499dc8: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x499dcd: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x499dcf: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x499dd1: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x499dd3: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x499dd6: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x499dd9: mov word ptr [ebx + 0x40], 1
  W16((uint32_t)(ebx+0x40u),0x1u);
  // 0x499ddf: call 0x662c40
  esp-=4; W32(esp,0x499de4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499de4: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x499de7: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x499deb: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x499df1: call 0x662c40
  esp-=4; W32(esp,0x499df6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499df6: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x499dfa: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x499e00: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x499e03: call 0x662c40
  esp-=4; W32(esp,0x499e08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499e08: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x499e0c: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x499e12: mov dword ptr [ebx + 0x24], eax
  W32((uint32_t)(ebx+0x24u),eax);
  // 0x499e15: call 0x662c40
  esp-=4; W32(esp,0x499e1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499e1a: mov dword ptr [ebx + 0x28], eax
  W32((uint32_t)(ebx+0x28u),eax);
  // 0x499e1d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499e1f: mov ax, word ptr [ebx + 0x42]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x42u)))&0xffffu);
  // 0x499e23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x499e24: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499e27: or eax, 5
  { uint32_t r=eax|0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499e2a: mov word ptr [ebx + 0x42], ax
  W16((uint32_t)(ebx+0x42u),(eax&0xffffu));
  // 0x499e2e: call 0x4dccc0
  esp-=4; W32(esp,0x499e33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499e33: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499e36: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x499e37: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x499e38: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x499e39: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x499e3a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499e3d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00499e40(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x499e40: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x499e43: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x499e49: mov eax, dword ptr [0xb6b9a8]
  eax=(uint32_t)(R32((uint32_t)(0xb6b9a8u)));
  // 0x499e4e: fsub dword ptr [0xb6b9a4]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a4u))); y1=y1-v; }
  // 0x499e54: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x499e55: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x499e56: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x499e5b: fdivr dword ptr [0xb6b9a4]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a4u))); y1=v/y1; }
  // 0x499e61: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x499e66: lea edi, [esp + 0x1c]
  edi=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x499e6a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x499e6c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x499e70: mov ax, word ptr [esp + 0x5e]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x5eu)))&0xffffu);
  // 0x499e75: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x499e7a: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x499e7d: or ax, dx
  { uint32_t r=(eax&0xffffu)|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x499e80: mov cl, 0x80
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x80u)&0xffu);
  // 0x499e82: or ax, 0x20
  { uint32_t r=(eax&0xffffu)|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x499e86: cmp word ptr [0xb6b910], si
  { uint32_t a=R16((uint32_t)(0xb6b910u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x499e8d: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x499e91: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x499e95: mov byte ptr [esp + 0x4b], cl
  W8((uint32_t)(esp+0x4bu),(ecx&0xffu));
  // 0x499e99: mov byte ptr [esp + 0x4c], 0
  W8((uint32_t)(esp+0x4cu),0x0u);
  // 0x499e9e: mov byte ptr [esp + 0x4d], dl
  W8((uint32_t)(esp+0x4du),(edx&0xffu));
  // 0x499ea2: mov byte ptr [esp + 0x4e], 0
  W8((uint32_t)(esp+0x4eu),0x0u);
  // 0x499ea7: mov byte ptr [esp + 0x4f], dl
  W8((uint32_t)(esp+0x4fu),(edx&0xffu));
  // 0x499eab: mov byte ptr [esp + 0x50], cl
  W8((uint32_t)(esp+0x50u),(ecx&0xffu));
  // 0x499eaf: mov word ptr [esp + 0x5e], ax
  W16((uint32_t)(esp+0x5eu),(eax&0xffffu));
  // 0x499eb4: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x499eb8: je 0x49a03a
  if ((fa==fb)) goto L_0049a03a;
  // 0x499ebe: mov eax, 0xb6b910
  eax=(uint32_t)(0xb6b910u);
  // 0x499ec3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x499ec5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x499ec6: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x499eca: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x499ecb: jmp 0x499ed0
  goto L_00499ed0;
L_00499ed0:;
  // 0x499ed0: movsx eax, word ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x499ed3: lea edi, [eax + eax*2]
  edi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x499ed6: mov ax, word ptr [edi*4 + 0x6bebf2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi*4u+0x6bebf2u)))&0xffffu);
  // 0x499ede: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x499ee1: lea edi, [edi*4 + 0x6bebf0]
  edi=(uint32_t)((uint32_t)(edi*4u+0x6bebf0u));
  // 0x499ee8: je 0x49a025
  if ((fr==0)) goto L_0049a025;
  // 0x499eee: movsx ecx, word ptr [edi + 6]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x6u)));
  // 0x499ef2: movsx edx, word ptr [edi + 8]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x8u)));
  // 0x499ef6: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x499efa: movsx esi, ax
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x499efd: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x499f01: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x499f05: lea esi, [esi*8 + 0x6be2a0]
  esi=(uint32_t)((uint32_t)(esi*8u+0x6be2a0u));
  // 0x499f0c: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x499f12: fld dword ptr [0xb6b9d0]
  y2=((double)rt_f32(R32((uint32_t)(0xb6b9d0u))));
  // 0x499f18: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x499f1a: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x499f1e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x499f20: fild dword ptr [esp + 0x18]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x499f24: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x499f2a: fld dword ptr [0xb6b9a0]
  y3=((double)rt_f32(R32((uint32_t)(0xb6b9a0u))));
  // 0x499f30: fsubr st(1)
  { double v=y2; y3=v-y3; }
  // 0x499f32: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x499f36: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x499f38: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x499f3c: fstp st(0)
  y2=y2; (void)0;
  // 0x499f3e: fld dword ptr [0x68ecf4]
  y2=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x499f44: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x499f46: call 0x662c40
  esp-=4; W32(esp,0x499f4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x499f4b: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x499f4f: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x499f55: mov word ptr [esp + 0x30], ax
  W16((uint32_t)(esp+0x30u),(eax&0xffffu));
  // 0x499f5a: call 0x662c40
  esp-=4; W32(esp,0x499f5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x499f5f: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x499f63: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x499f69: movsx ebp, word ptr [esi + 4]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x4u)));
  // 0x499f6d: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x499f71: mov word ptr [esp + 0x32], ax
  W16((uint32_t)(esp+0x32u),(eax&0xffffu));
  // 0x499f76: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x499f7a: fild dword ptr [esp + 0x20]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x499f7e: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x499f82: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x499f88: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x499f8a: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x499f90: call 0x662c40
  esp-=4; W32(esp,0x499f95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x499f95: fstp st(0)
  y1=y1; (void)0;
  // 0x499f97: movsx ebx, word ptr [esi + 6]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x6u)));
  // 0x499f9b: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x499f9f: mov word ptr [esp + 0x34], ax
  W16((uint32_t)(esp+0x34u),(eax&0xffffu));
  // 0x499fa4: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x499fa8: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x499fac: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x499fb2: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x499fb6: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x499fbc: call 0x662c40
  esp-=4; W32(esp,0x499fc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x499fc1: or byte ptr [esp + 0x66], 2
  { uint32_t r=R8((uint32_t)(esp+0x66u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esp+0x66u),r); }
  // 0x499fc6: mov word ptr [esp + 0x36], ax
  W16((uint32_t)(esp+0x36u),(eax&0xffffu));
  // 0x499fcb: movsx eax, word ptr [esi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x499fce: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x499fd0: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x499fd3: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x499fd7: movsx ecx, word ptr [esi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x499fdb: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x499fdd: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x499fdf: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x499fe2: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x499fe4: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x499fe7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x499fe8: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x499feb: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x499fec: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x499ff0: movzx cx, byte ptr [edi + 0xa]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi+0xau)))&0xffffu);
  // 0x499ff5: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x499ff9: mov eax, dword ptr [esp + 0x66]
  eax=(uint32_t)(R32((uint32_t)(esp+0x66u)));
  // 0x499ffd: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x49a001: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49a004: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x49a008: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49a00b: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49a00e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49a00f: mov word ptr [esp + 0x6a], ax
  W16((uint32_t)(esp+0x6au),(eax&0xffffu));
  // 0x49a014: mov word ptr [esp + 0x68], cx
  W16((uint32_t)(esp+0x68u),(ecx&0xffffu));
  // 0x49a019: call 0x4dc770
  esp-=4; W32(esp,0x49a01eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a01e: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49a022: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049a025:;
  // 0x49a025: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49a028: cmp word ptr [ecx], -1
  { uint32_t a=R16((uint32_t)(ecx)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a02c: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x49a030: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x49a032: jne 0x499ed0
  if ((fa!=fb)) goto L_00499ed0;
  // 0x49a038: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49a039: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0049a03a:;
  // 0x49a03a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49a03b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49a03c: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a03f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0049a040(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49a040: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a043: fld dword ptr [0xb6b9a4]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b9a4u))));
  // 0x49a049: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49a04a: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x49a050: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x49a056: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x49a05c: call 0x662c40
  esp-=4; W32(esp,0x49a061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a061: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x49a067: fsub dword ptr [0xb6b9a4]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a4u))); y1=y1-v; }
  // 0x49a06d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49a06f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49a071: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x49a074: fdivr dword ptr [0xb6b9a4]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a4u))); y1=v/y1; }
  // 0x49a07a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49a07b: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49a07d: movzx eax, byte ptr [0xb6b9cc]
  eax=(uint32_t)(R8((uint32_t)(0xb6b9ccu)));
  // 0x49a084: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49a087: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x49a089: mov cl, byte ptr [eax + 0x6bdf24]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6bdf24u)))&0xffu);
  // 0x49a08f: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49a091: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x49a095: je 0x49a106
  if ((fr==0)) goto L_0049a106;
  // 0x49a097: movsx edx, word ptr [eax + 0x6bdf20]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x6bdf20u)));
  // 0x49a09e: movsx eax, word ptr [eax + 0x6bdf22]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x6bdf22u)));
  // 0x49a0a5: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x49a0a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49a0aa: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x49a0ac: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x49a0b0: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x49a0b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49a0b6: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a0b9: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x49a0bf: fild dword ptr [esp + 0x1c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x49a0c3: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x49a0c9: fld dword ptr [0xb6b9a0]
  y3=((double)rt_f32(R32((uint32_t)(0xb6b9a0u))));
  // 0x49a0cf: fsubr st(1)
  { double v=y2; y3=v-y3; }
  // 0x49a0d1: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x49a0d5: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x49a0d7: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y3=y3+v; }
  // 0x49a0dd: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x49a0e1: fstp st(0)
  y2=y2; (void)0;
  // 0x49a0e3: fld dword ptr [0xb6b9d0]
  y2=((double)rt_f32(R32((uint32_t)(0xb6b9d0u))));
  // 0x49a0e9: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x49a0eb: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x49a0ef: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x49a0f1: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y2=y2+v; }
  // 0x49a0f7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x49a0fa: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x49a0fc: fstp st(0)
  y1=y1; (void)0;
  // 0x49a0fe: call 0x4ddf30
  esp-=4; W32(esp,0x49a103u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ddf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a103: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049a106:;
  // 0x49a106: movzx eax, byte ptr [0xb6b9cc]
  eax=(uint32_t)(R8((uint32_t)(0xb6b9ccu)));
  // 0x49a10d: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49a110: mov cl, byte ptr [eax + 0x6bdf2c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6bdf2cu)))&0xffu);
  // 0x49a116: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49a118: je 0x49a189
  if ((fr==0)) goto L_0049a189;
  // 0x49a11a: movsx ecx, word ptr [eax + 0x6bdf28]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x6bdf28u)));
  // 0x49a121: movsx edx, word ptr [eax + 0x6bdf2a]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x6bdf2au)));
  // 0x49a128: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x49a12c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49a12d: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x49a12f: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x49a133: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x49a137: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49a139: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a13c: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x49a142: fild dword ptr [esp + 0x1c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x49a146: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x49a14c: fld dword ptr [0xb6b9a0]
  y3=((double)rt_f32(R32((uint32_t)(0xb6b9a0u))));
  // 0x49a152: fsubr st(1)
  { double v=y2; y3=v-y3; }
  // 0x49a154: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x49a158: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x49a15a: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y3=y3+v; }
  // 0x49a160: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x49a164: fstp st(0)
  y2=y2; (void)0;
  // 0x49a166: fld dword ptr [0xb6b9d0]
  y2=((double)rt_f32(R32((uint32_t)(0xb6b9d0u))));
  // 0x49a16c: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x49a16e: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x49a172: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x49a174: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y2=y2+v; }
  // 0x49a17a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x49a17d: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x49a17f: fstp st(0)
  y1=y1; (void)0;
  // 0x49a181: call 0x4ddf30
  esp-=4; W32(esp,0x49a186u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ddf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a186: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049a189:;
  // 0x49a189: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49a18a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a18d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0049a190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49a190: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49a191: call 0x4997b0
  esp-=4; W32(esp,0x49a196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004997b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49a196: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49a199: movsx esi, word ptr [eax + 0x6bdf38]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x6bdf38u)));
  // 0x49a1a0: sar esi, 5
  { uint32_t n=0x5u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x49a1a3: call 0x4997b0
  esp-=4; W32(esp,0x49a1a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004997b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49a1a8: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49a1ab: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49a1ad: mov cl, byte ptr [eax + 0x6bdf38]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6bdf38u)))&0xffu);
  // 0x49a1b3: mov eax, dword ptr [esi*4 + 0x715d060]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x715d060u)));
  // 0x49a1ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49a1bb: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49a1be: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49a1c0: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x49a1c3: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49a1c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049a1d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49a1d0: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a1d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49a1d4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x49a1d6: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x49a1d8: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x49a1db: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x49a1de: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x49a1e5: call 0x4997b0
  esp-=4; W32(esp,0x49a1eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004997b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a1ea: cmp eax, dword ptr [esp + 0x24]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a1ee: je 0x49a1f7
  if ((fa==fb)) goto L_0049a1f7;
  // 0x49a1f0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49a1f2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49a1f3: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a1f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049a1f7:;
  // 0x49a1f7: cmp word ptr [0x6c0fa0], bx
  { uint32_t a=R16((uint32_t)(0x6c0fa0u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a1fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49a1ff: je 0x49a22a
  if ((fa==fb)) goto L_0049a22a;
  // 0x49a201: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49a202: mov ebp, 0x6c0fa0
  ebp=(uint32_t)(0x6c0fa0u);
  // 0x49a207: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x49a209: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0049a210:;
  // 0x49a210: call 0x464950
  esp-=4; W32(esp,0x49a215u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a215: movsx ecx, word ptr [ebp]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp)));
  // 0x49a219: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a21b: je 0x49a229
  if ((fa==fb)) goto L_0049a229;
  // 0x49a21d: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x49a220: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x49a221: cmp word ptr [edi], 0
  { uint32_t a=R16((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a225: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x49a227: jne 0x49a210
  if ((fa!=fb)) goto L_0049a210;
L_0049a229:;
  // 0x49a229: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0049a22a:;
  // 0x49a22a: cmp word ptr [ebx*8 + 0x6c0fa0], 0
  { uint32_t a=R16((uint32_t)(ebx*8u+0x6c0fa0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a233: jne 0x49a23d
  if ((fa!=fb)) goto L_0049a23d;
L_0049a235:;
  // 0x49a235: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49a236: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49a238: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49a239: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a23c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049a23d:;
  // 0x49a23d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49a23e: call 0x472fe0
  esp-=4; W32(esp,0x49a243u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a243: call 0x464950
  esp-=4; W32(esp,0x49a248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a248: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49a249: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x49a24d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49a24e: call 0x465300
  esp-=4; W32(esp,0x49a253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a253: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x49a255: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x49a259: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x49a25d: shl edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x49a260: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a263: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x49a265: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x49a268: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x49a26c: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x49a272: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x49a275: mov eax, dword ptr [edi + 0x6bdf30]
  eax=(uint32_t)(R32((uint32_t)(edi+0x6bdf30u)));
  // 0x49a27b: movsx edx, word ptr [ebx*8 + 0x6c0fa2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx*8u+0x6c0fa2u)));
  // 0x49a283: mov ecx, dword ptr [edi + 0x6bdf34]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x6bdf34u)));
  // 0x49a289: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x49a28d: movsx eax, word ptr [ebx*8 + 0x6c0fa4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx*8u+0x6c0fa4u)));
  // 0x49a295: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x49a299: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x49a29d: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x49a2a1: call 0x464950
  esp-=4; W32(esp,0x49a2a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a2a6: add eax, -0x2b
  { uint32_t a=eax, b=0xffffffd5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49a2a9: cmp eax, 0xdb
  { uint32_t a=eax, b=0xdbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a2ae: ja 0x49a487
  if ((fa>fb)) goto L_0049a487;
  // 0x49a2b4: movzx ecx, byte ptr [eax + 0x49a4ec]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x49a4ecu)));
  // 0x49a2bb: jmp dword ptr [ecx*4 + 0x49a4bc]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x49a4bcu)); switch (t) { case 0x49a2c2u: goto L_0049a2c2; case 0x49a2cfu: goto L_0049a2cf; case 0x49a2edu: goto L_0049a2ed; case 0x49a30cu: goto L_0049a30c; case 0x49a32au: goto L_0049a32a; case 0x49a39cu: goto L_0049a39c; case 0x49a3e8u: goto L_0049a3e8; case 0x49a405u: goto L_0049a405; case 0x49a448u: goto L_0049a448; case 0x49a475u: goto L_0049a475; case 0x49a47fu: goto L_0049a47f; case 0x49a487u: goto L_0049a487; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0049a2c2:;
  // 0x49a2c2: mov dword ptr [esp + 0x10], 0x3c20cae6
  W32((uint32_t)(esp+0x10u),0x3c20cae6u);
  // 0x49a2ca: jmp 0x49a487
  goto L_0049a487;
L_0049a2cf:;
  // 0x49a2cf: call 0x499540
  esp-=4; W32(esp,0x49a2d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00499540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a2d4: and al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x49a2d6: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x49a2d8: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49a2da: and eax, 0xffffefd4
  { uint32_t r=eax&0xffffefd4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49a2df: add eax, 0x978
  { uint32_t a=eax, b=0x978u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49a2e4: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x49a2e8: jmp 0x49a487
  goto L_0049a487;
L_0049a2ed:;
  // 0x49a2ed: call 0x4995b0
  esp-=4; W32(esp,0x49a2f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004995b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a2f2: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49a2f5: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49a2f7: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49a2f9: and eax, 0x101c
  { uint32_t r=eax&0x101cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49a2fe: add eax, 0xfffffdb4
  { uint32_t a=eax, b=0xfffffdb4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49a303: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x49a307: jmp 0x49a487
  goto L_0049a487;
L_0049a30c:;
  // 0x49a30c: call 0x4995e0
  esp-=4; W32(esp,0x49a311u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004995e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a311: and al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x49a313: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x49a315: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49a317: and eax, 0xffffefdc
  { uint32_t r=eax&0xffffefdcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49a31c: add eax, 0x928
  { uint32_t a=eax, b=0x928u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49a321: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x49a325: jmp 0x49a487
  goto L_0049a487;
L_0049a32a:;
  // 0x49a32a: mov dword ptr [esp + 0xc], 0x3c5b7ae5
  W32((uint32_t)(esp+0xcu),0x3c5b7ae5u);
  // 0x49a332: call 0x499610
  esp-=4; W32(esp,0x49a337u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00499610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a337: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49a338: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a33b: ja 0x49a235
  if ((fa>fb)) goto L_0049a235;
  // 0x49a341: jmp dword ptr [eax*4 + 0x49a5c8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x49a5c8u)); switch (t) { case 0x49a348u: goto L_0049a348; case 0x49a35du: goto L_0049a35d; case 0x49a372u: goto L_0049a372; case 0x49a387u: goto L_0049a387; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0049a348:;
  // 0x49a348: mov dword ptr [esp + 0x28], 0x4b8
  W32((uint32_t)(esp+0x28u),0x4b8u);
  // 0x49a350: mov dword ptr [esp + 8], 0xfffffce4
  W32((uint32_t)(esp+0x8u),0xfffffce4u);
  // 0x49a358: jmp 0x49a487
  goto L_0049a487;
L_0049a35d:;
  // 0x49a35d: mov dword ptr [esp + 0x28], 0x6e8
  W32((uint32_t)(esp+0x28u),0x6e8u);
  // 0x49a365: mov dword ptr [esp + 8], 0x5ac
  W32((uint32_t)(esp+0x8u),0x5acu);
  // 0x49a36d: jmp 0x49a487
  goto L_0049a487;
L_0049a372:;
  // 0x49a372: mov dword ptr [esp + 0x28], 0x6e8
  W32((uint32_t)(esp+0x28u),0x6e8u);
  // 0x49a37a: mov dword ptr [esp + 8], 0xfffff6b4
  W32((uint32_t)(esp+0x8u),0xfffff6b4u);
  // 0x49a382: jmp 0x49a487
  goto L_0049a487;
L_0049a387:;
  // 0x49a387: mov dword ptr [esp + 0x28], 0xfffff534
  W32((uint32_t)(esp+0x28u),0xfffff534u);
  // 0x49a38f: mov dword ptr [esp + 8], 0xfffffec4
  W32((uint32_t)(esp+0x8u),0xfffffec4u);
  // 0x49a397: jmp 0x49a487
  goto L_0049a487;
L_0049a39c:;
  // 0x49a39c: call 0x499680
  esp-=4; W32(esp,0x49a3a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00499680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a3a1: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49a3a4: je 0x49a3d3
  if ((fa==fb)) goto L_0049a3d3;
  // 0x49a3a6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49a3a7: je 0x49a3be
  if (zf) goto L_0049a3be;
  // 0x49a3a9: mov dword ptr [esp + 0x28], 0x810
  W32((uint32_t)(esp+0x28u),0x810u);
  // 0x49a3b1: mov dword ptr [esp + 8], 0xfffffd18
  W32((uint32_t)(esp+0x8u),0xfffffd18u);
  // 0x49a3b9: jmp 0x49a487
  goto L_0049a487;
L_0049a3be:;
  // 0x49a3be: mov dword ptr [esp + 0x28], 0xa38
  W32((uint32_t)(esp+0x28u),0xa38u);
  // 0x49a3c6: mov dword ptr [esp + 8], 0xfffff6f8
  W32((uint32_t)(esp+0x8u),0xfffff6f8u);
  // 0x49a3ce: jmp 0x49a487
  goto L_0049a487;
L_0049a3d3:;
  // 0x49a3d3: mov dword ptr [esp + 0x28], 0xa38
  W32((uint32_t)(esp+0x28u),0xa38u);
  // 0x49a3db: mov dword ptr [esp + 8], 0x5e4
  W32((uint32_t)(esp+0x8u),0x5e4u);
  // 0x49a3e3: jmp 0x49a487
  goto L_0049a487;
L_0049a3e8:;
  // 0x49a3e8: fld dword ptr [edi + 0x6bdf30]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x6bdf30u))));
  // 0x49a3ee: fchs 
  y1=-y1;
  // 0x49a3f0: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x49a3f4: fld dword ptr [edi + 0x6bdf34]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x6bdf34u))));
  // 0x49a3fa: fchs 
  y1=-y1;
  // 0x49a3fc: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x49a400: jmp 0x49a487
  goto L_0049a487;
L_0049a405:;
  // 0x49a405: call 0x4996a0
  esp-=4; W32(esp,0x49a40au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004996a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a40a: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49a40d: je 0x49a436
  if ((fa==fb)) goto L_0049a436;
  // 0x49a40f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49a410: je 0x49a424
  if (zf) goto L_0049a424;
  // 0x49a412: mov dword ptr [esp + 0x28], 0x7c8
  W32((uint32_t)(esp+0x28u),0x7c8u);
  // 0x49a41a: mov dword ptr [esp + 8], 0xfffffd24
  W32((uint32_t)(esp+0x8u),0xfffffd24u);
  // 0x49a422: jmp 0x49a487
  goto L_0049a487;
L_0049a424:;
  // 0x49a424: mov dword ptr [esp + 0x28], 0x9f4
  W32((uint32_t)(esp+0x28u),0x9f4u);
  // 0x49a42c: mov dword ptr [esp + 8], 0xfffff6fc
  W32((uint32_t)(esp+0x8u),0xfffff6fcu);
  // 0x49a434: jmp 0x49a487
  goto L_0049a487;
L_0049a436:;
  // 0x49a436: mov dword ptr [esp + 0x28], 0x9f4
  W32((uint32_t)(esp+0x28u),0x9f4u);
  // 0x49a43e: mov dword ptr [esp + 8], 0x5e8
  W32((uint32_t)(esp+0x8u),0x5e8u);
  // 0x49a446: jmp 0x49a487
  goto L_0049a487;
L_0049a448:;
  // 0x49a448: call 0x4996d0
  esp-=4; W32(esp,0x49a44du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004996d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a44d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49a44f: je 0x49a463
  if ((fr==0)) goto L_0049a463;
  // 0x49a451: mov dword ptr [esp + 0x28], 0xa28
  W32((uint32_t)(esp+0x28u),0xa28u);
  // 0x49a459: mov dword ptr [esp + 8], 0xfffffc38
  W32((uint32_t)(esp+0x8u),0xfffffc38u);
  // 0x49a461: jmp 0x49a487
  goto L_0049a487;
L_0049a463:;
  // 0x49a463: mov dword ptr [esp + 0x28], 0x7b4
  W32((uint32_t)(esp+0x28u),0x7b4u);
  // 0x49a46b: mov dword ptr [esp + 8], 0xfffff6d4
  W32((uint32_t)(esp+0x8u),0xfffff6d4u);
  // 0x49a473: jmp 0x49a487
  goto L_0049a487;
L_0049a475:;
  // 0x49a475: mov dword ptr [esp + 0xc], 0x3c3295ea
  W32((uint32_t)(esp+0xcu),0x3c3295eau);
  // 0x49a47d: jmp 0x49a487
  goto L_0049a487;
L_0049a47f:;
  // 0x49a47f: mov dword ptr [esp + 0x10], 0x3c343958
  W32((uint32_t)(esp+0x10u),0x3c343958u);
L_0049a487:;
  // 0x49a487: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x49a48b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49a48c: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x49a48e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49a493: fild dword ptr [esp + 0x24]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x49a497: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49a498: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x49a49e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x49a4a0: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x49a4a2: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x49a4a6: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x49a4a9: fild dword ptr [esp]
  y2=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x49a4ad: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x49a4b3: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x49a4b5: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x49a4b8: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a4bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0049a5e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49a5e0: call 0x4997b0
  esp-=4; W32(esp,0x49a5e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004997b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49a5e5: mov byte ptr [0xb6b9ce], al
  W8((uint32_t)(0xb6b9ceu),(eax&0xffu));
  // 0x49a5ea: call 0x60ccd0
  esp-=4; W32(esp,0x49a5efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ccd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49a5ef: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a5f1: jne 0x49a606
  if ((fa!=fb)) goto L_0049a606;
  // 0x49a5f3: mov byte ptr [0xb6b9cd], 0
  W8((uint32_t)(0xb6b9cdu),0x0u);
  // 0x49a5fa: mov dword ptr [0xb6b9a4], 0
  W32((uint32_t)(0xb6b9a4u),0x0u);
  // 0x49a604: jmp 0x49a617
  goto L_0049a617;
L_0049a606:;
  // 0x49a606: mov byte ptr [0xb6b9cd], 2
  W8((uint32_t)(0xb6b9cdu),0x2u);
  // 0x49a60d: mov dword ptr [0xb6b9a4], 0x3f800000
  W32((uint32_t)(0xb6b9a4u),0x3f800000u);
L_0049a617:;
  // 0x49a617: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49a619: call 0x46bb40
  esp-=4; W32(esp,0x49a61eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49a61e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49a620: call 0x4dc520
  esp-=4; W32(esp,0x49a625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49a625: movsx ecx, word ptr [0xb6b9c8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xb6b9c8u)));
  // 0x49a62c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a62f: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a631: je 0x49a63c
  if ((fa==fb)) goto L_0049a63c;
  // 0x49a633: mov word ptr [0xb6b9c8], 0
  W16((uint32_t)(0xb6b9c8u),0x0u);
L_0049a63c:;
  // 0x49a63c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49a63e: call 0x5f1b70
  esp-=4; W32(esp,0x49a643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49a643: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x49a644: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049a650(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49a650: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a653: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49a655: mov byte ptr [0xb6b9cf], 0
  W8((uint32_t)(0xb6b9cfu),0x0u);
  // 0x49a65c: call 0x464480
  esp-=4; W32(esp,0x49a661u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a661: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a664: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49a666: jne 0x49a674
  if ((fr!=0)) goto L_0049a674;
  // 0x49a668: movzx ecx, byte ptr [0xb6b9ce]
  ecx=(uint32_t)(R8((uint32_t)(0xb6b9ceu)));
  // 0x49a66f: call 0x4994e0
  esp-=4; W32(esp,0x49a674u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004994e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0049a674:;
  // 0x49a674: movzx eax, byte ptr [0xb6b9ce]
  eax=(uint32_t)(R8((uint32_t)(0xb6b9ceu)));
  // 0x49a67b: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49a67e: movsx eax, word ptr [eax + 0x6bdf3a]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x6bdf3au)));
  // 0x49a685: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49a686: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49a688: jmp 0x49a690
  goto L_0049a690;
L_0049a690:;
  // 0x49a690: movsx ecx, word ptr [esi*8 + 0xb6b9b8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi*8u+0xb6b9b8u)));
  // 0x49a698: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a69a: je 0x49a6a2
  if ((fa==fb)) goto L_0049a6a2;
  // 0x49a69c: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49a69d: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a6a0: jl 0x49a690
  if (((int32_t)fa<(int32_t)fb)) goto L_0049a690;
L_0049a6a2:;
  // 0x49a6a2: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a6a5: jne 0x49a6c2
  if ((fa!=fb)) goto L_0049a6c2;
  // 0x49a6a7: mov edx, dword ptr [0xb6b9c4]
  edx=(uint32_t)(R32((uint32_t)(0xb6b9c4u)));
  // 0x49a6ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49a6ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49a6af: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x49a6b4: mov word ptr [0xb6b9c8], ax
  W16((uint32_t)(0xb6b9c8u),(eax&0xffffu));
  // 0x49a6ba: call 0x4dc6f0
  esp-=4; W32(esp,0x49a6bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc6f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a6bf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049a6c2:;
  // 0x49a6c2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0049a6c4:;
  // 0x49a6c4: cmp word ptr [eax*8 + 0xb6b9b8], 0
  { uint32_t a=R16((uint32_t)(eax*8u+0xb6b9b8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a6cd: je 0x49a6e4
  if ((fa==fb)) goto L_0049a6e4;
  // 0x49a6cf: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a6d1: jne 0x49a6dd
  if ((fa!=fb)) goto L_0049a6dd;
  // 0x49a6d3: mov byte ptr [eax*8 + 0xb6b9ba], 0
  W8((uint32_t)(eax*8u+0xb6b9bau),0x0u);
  // 0x49a6db: jmp 0x49a6e4
  goto L_0049a6e4;
L_0049a6dd:;
  // 0x49a6dd: inc byte ptr [eax*8 + 0xb6b9ba]
  { uint32_t r=(R8((uint32_t)(eax*8u+0xb6b9bau))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax*8u+0xb6b9bau),r); }
L_0049a6e4:;
  // 0x49a6e4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49a6e5: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a6e8: jl 0x49a6c4
  if (((int32_t)fa<(int32_t)fb)) goto L_0049a6c4;
  // 0x49a6ea: movzx eax, byte ptr [0xb6b9ce]
  eax=(uint32_t)(R8((uint32_t)(0xb6b9ceu)));
  // 0x49a6f1: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49a6f4: mov ax, word ptr [eax + 0x6bdf3c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x6bdf3cu)))&0xffffu);
  // 0x49a6fb: cmp word ptr [0xb6b9b0], ax
  { uint32_t a=R16((uint32_t)(0xb6b9b0u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a702: je 0x49a71d
  if ((fa==fb)) goto L_0049a71d;
  // 0x49a704: mov ecx, dword ptr [0xb6b9ac]
  ecx=(uint32_t)(R32((uint32_t)(0xb6b9acu)));
  // 0x49a70a: movsx edx, ax
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x49a70d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49a70e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49a70f: mov word ptr [0xb6b9b0], ax
  W16((uint32_t)(0xb6b9b0u),(eax&0xffffu));
  // 0x49a715: call 0x4dc6f0
  esp-=4; W32(esp,0x49a71au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc6f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a71a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049a71d:;
  // 0x49a71d: mov eax, dword ptr [esi*8 + 0xb6b9b4]
  eax=(uint32_t)(R32((uint32_t)(esi*8u+0xb6b9b4u)));
  // 0x49a724: movzx edx, byte ptr [0xb6b9ce]
  edx=(uint32_t)(R8((uint32_t)(0xb6b9ceu)));
  // 0x49a72b: mov ecx, dword ptr [0xb6b9ac]
  ecx=(uint32_t)(R32((uint32_t)(0xb6b9acu)));
  // 0x49a731: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49a734: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49a737: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49a738: lea esi, [esp + 0xc]
  esi=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x49a73c: mov dword ptr [0xb6b99c], eax
  W32((uint32_t)(0xb6b99cu),eax);
  // 0x49a741: mov dword ptr [0xb6b9a8], ecx
  W32((uint32_t)(0xb6b9a8u),ecx);
  // 0x49a747: call 0x49a1d0
  esp-=4; W32(esp,0x49a74cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049a1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a74c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a74f: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x49a753: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49a754: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x49a756: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x49a75a: fld dword ptr [0x691064]
  y1=((double)rt_f32(R32((uint32_t)(0x691064u))));
  // 0x49a760: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x49a764: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49a766: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49a769: jne 0x49a7b7
  if ((fr!=0)) goto L_0049a7b7;
  // 0x49a76b: fld dword ptr [0x691064]
  y1=((double)rt_f32(R32((uint32_t)(0x691064u))));
L_0049a771:;
  // 0x49a771: fstp dword ptr [0xb6b9d0]
  W32((uint32_t)(0xb6b9d0u), rt_u32f((float)y1)); (void)0;
L_0049a777:;
  // 0x49a777: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x49a77b: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x49a77d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x49a781: fld dword ptr [0x691064]
  y1=((double)rt_f32(R32((uint32_t)(0x691064u))));
  // 0x49a787: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x49a78b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49a78d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49a790: jne 0x49a7da
  if ((fr!=0)) goto L_0049a7da;
  // 0x49a792: fld dword ptr [0x691064]
  y1=((double)rt_f32(R32((uint32_t)(0x691064u))));
L_0049a798:;
  // 0x49a798: fstp dword ptr [0xb6b9a0]
  W32((uint32_t)(0xb6b9a0u), rt_u32f((float)y1)); (void)0;
L_0049a79e:;
  // 0x49a79e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49a7a0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x49a7a5: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x49a7a7: call 0x46cd50
  esp-=4; W32(esp,0x49a7acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a7ac: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x49a7ae: call 0x5f1b70
  esp-=4; W32(esp,0x49a7b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a7b3: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a7b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049a7b7:;
  // 0x49a7b7: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x49a7bb: fld dword ptr [0x68e6d8]
  y2=((double)rt_f32(R32((uint32_t)(0x68e6d8u))));
  // 0x49a7c1: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y2, v); (void)0; }
  // 0x49a7c5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x49a7c7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49a7ca: jp 0x49a771
  if (pf) goto L_0049a771;
  // 0x49a7cc: fstp st(0)
  y1=y1; (void)0;
  // 0x49a7ce: mov dword ptr [0xb6b9d0], 0x43800000
  W32((uint32_t)(0xb6b9d0u),0x43800000u);
  // 0x49a7d8: jmp 0x49a777
  goto L_0049a777;
L_0049a7da:;
  // 0x49a7da: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x49a7de: fld dword ptr [0x68e6d8]
  y2=((double)rt_f32(R32((uint32_t)(0x68e6d8u))));
  // 0x49a7e4: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y2, v); (void)0; }
  // 0x49a7e8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x49a7ea: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49a7ed: jp 0x49a798
  if (pf) goto L_0049a798;
  // 0x49a7ef: fstp st(0)
  y1=y1; (void)0;
  // 0x49a7f1: mov dword ptr [0xb6b9a0], 0x43800000
  W32((uint32_t)(0xb6b9a0u),0x43800000u);
  // 0x49a7fb: jmp 0x49a79e
  goto L_0049a79e;
}

void F_0049a800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49a800: push 0x40000000
  { uint32_t v=0x40000000u; esp-=4; W32(esp,v); }
  // 0x49a805: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49a807: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49a809: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49a80b: call 0x5fe970
  esp-=4; W32(esp,0x49a810u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49a810: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a813: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49a815: jne 0x49a8b6
  if ((fr!=0)) goto L_0049a8b6;
  // 0x49a81b: mov ecx, dword ptr [0x6bebf0]
  ecx=(uint32_t)(R32((uint32_t)(0x6bebf0u)));
  // 0x49a821: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49a822: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49a823: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49a825: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49a827: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x49a82a: je 0x49a877
  if ((fr==0)) goto L_0049a877;
  // 0x49a82c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49a82d: movzx ebp, byte ptr [0xb6b9cc]
  ebp=(uint32_t)(R8((uint32_t)(0xb6b9ccu)));
  // 0x49a834: mov eax, 0x6bebf4
  eax=(uint32_t)(0x6bebf4u);
  // 0x49a839: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0049a840:;
  // 0x49a840: movsx ecx, cx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x49a843: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a845: jne 0x49a869
  if ((fa!=fb)) goto L_0049a869;
  // 0x49a847: movsx ecx, word ptr [eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x49a84a: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x49a84c: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x49a84f: mov edx, dword ptr [edx*4 + 0x715d060]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x715d060u)));
  // 0x49a856: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49a859: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x49a85b: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49a85e: je 0x49a869
  if ((fr==0)) goto L_0049a869;
  // 0x49a860: mov word ptr [edi*2 + 0xb6b910], si
  W16((uint32_t)(edi*2u+0xb6b910u),(esi&0xffffu));
  // 0x49a868: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0049a869:;
  // 0x49a869: mov cx, word ptr [eax + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x8u)))&0xffffu);
  // 0x49a86d: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49a870: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49a871: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x49a874: jne 0x49a840
  if ((fr!=0)) goto L_0049a840;
  // 0x49a876: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0049a877:;
  // 0x49a877: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49a87a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49a87c: mov word ptr [edi*2 + 0xb6b910], si
  W16((uint32_t)(edi*2u+0xb6b910u),(esi&0xffffu));
  // 0x49a884: call 0x4dc540
  esp-=4; W32(esp,0x49a889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49a889: mov ecx, dword ptr [0xb6b9a8]
  ecx=(uint32_t)(R32((uint32_t)(0xb6b9a8u)));
  // 0x49a88f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49a890: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x49a892: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x49a895: mov dword ptr [eax + 8], esi
  W32((uint32_t)(eax+0x8u),esi);
  // 0x49a898: mov word ptr [eax + 0xc], 2
  W16((uint32_t)(eax+0xcu),0x2u);
  // 0x49a89e: call 0x4dccb0
  esp-=4; W32(esp,0x49a8a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49a8a3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49a8a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49a8a7: push 0x499e40
  { uint32_t v=0x499e40u; esp-=4; W32(esp,v); }
  // 0x49a8ac: call 0x4de180
  esp-=4; W32(esp,0x49a8b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49a8b1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a8b4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49a8b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0049a8b6:;
  // 0x49a8b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049a8c0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49a8c0: movzx eax, byte ptr [0xb6b9cc]
  eax=(uint32_t)(R8((uint32_t)(0xb6b9ccu)));
  // 0x49a8c7: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a8ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49a8cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49a8cc: lea esi, [esp + 8]
  esi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x49a8d0: call 0x49a1d0
  esp-=4; W32(esp,0x49a8d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049a1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a8d5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a8d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49a8da: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49a8db: je 0x49a9af
  if ((fr==0)) goto L_0049a9af;
  // 0x49a8e1: push 0x10000000
  { uint32_t v=0x10000000u; esp-=4; W32(esp,v); }
  // 0x49a8e6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49a8e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49a8ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49a8ec: call 0x5fe970
  esp-=4; W32(esp,0x49a8f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a8f1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a8f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49a8f6: jne 0x49a9af
  if ((fr!=0)) goto L_0049a9af;
  // 0x49a8fc: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x49a902: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x49a906: fsub dword ptr [0xb6b9a4]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a4u))); y1=y1-v; }
  // 0x49a90c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49a90d: fdivr dword ptr [0xb6b9a4]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a4u))); y1=v/y1; }
  // 0x49a913: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x49a917: fsub dword ptr [0xb6b9d0]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9d0u))); y2=y2-v; }
  // 0x49a91d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x49a91f: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2+v; }
  // 0x49a923: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x49a927: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x49a92b: fsub dword ptr [0xb6b9a0]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a0u))); y2=y2-v; }
  // 0x49a931: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x49a933: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2+v; }
  // 0x49a937: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x49a93b: fstp st(0)
  y1=y1; (void)0;
  // 0x49a93d: call 0x473000
  esp-=4; W32(esp,0x49a942u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a942: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a945: call 0x464950
  esp-=4; W32(esp,0x49a94au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a94a: cmp eax, 0xca
  { uint32_t a=eax, b=0xcau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a94f: je 0x49a95d
  if ((fa==fb)) goto L_0049a95d;
  // 0x49a951: call 0x464950
  esp-=4; W32(esp,0x49a956u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a956: cmp eax, 0x105
  { uint32_t a=eax, b=0x105u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a95b: jne 0x49a96b
  if ((fa!=fb)) goto L_0049a96b;
L_0049a95d:;
  // 0x49a95d: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x49a961: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x49a967: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_0049a96b:;
  // 0x49a96b: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49a96f: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x49a973: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x49a979: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x49a97e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x49a980: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49a981: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a984: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x49a988: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x49a98c: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x49a992: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x49a995: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x49a997: call 0x4ddf30
  esp-=4; W32(esp,0x49a99cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ddf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a99c: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x49a9a1: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x49a9a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49a9a7: call 0x4dd680
  esp-=4; W32(esp,0x49a9acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49a9ac: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049a9af:;
  // 0x49a9af: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49a9b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0049a9c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49a9c0: mov al, byte ptr [0xb6b9cd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb6b9cdu)))&0xffu);
  // 0x49a9c5: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a9c7: jne 0x49a9fa
  if ((fa!=fb)) goto L_0049a9fa;
  // 0x49a9c9: call 0x60d8e0
  esp-=4; W32(esp,0x49a9ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49a9ce: fadd dword ptr [0xb6b9a4]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a4u))); y1=y1+v; }
  // 0x49a9d4: fst dword ptr [0xb6b9a4]
  W32((uint32_t)(0xb6b9a4u), rt_u32f((float)y1));
  // 0x49a9da: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x49a9e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49a9e2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49a9e5: jne 0x49aa2d
  if ((fr!=0)) goto L_0049aa2d;
  // 0x49a9e7: mov dword ptr [0xb6b9a4], 0x3f800000
  W32((uint32_t)(0xb6b9a4u),0x3f800000u);
  // 0x49a9f1: mov byte ptr [0xb6b9cd], 2
  W8((uint32_t)(0xb6b9cdu),0x2u);
  // 0x49a9f8: jmp 0x49aa2d
  goto L_0049aa2d;
L_0049a9fa:;
  // 0x49a9fa: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49a9fc: jne 0x49aa2d
  if ((fa!=fb)) goto L_0049aa2d;
  // 0x49a9fe: call 0x60d8e0
  esp-=4; W32(esp,0x49aa03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49aa03: fsubr dword ptr [0xb6b9a4]
  { double v=(double)rt_f32(R32((uint32_t)(0xb6b9a4u))); y1=v-y1; }
  // 0x49aa09: fst dword ptr [0xb6b9a4]
  W32((uint32_t)(0xb6b9a4u), rt_u32f((float)y1));
  // 0x49aa0f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x49aa15: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49aa17: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49aa1a: jp 0x49aa2d
  if (pf) goto L_0049aa2d;
  // 0x49aa1c: mov dword ptr [0xb6b9a4], 0
  W32((uint32_t)(0xb6b9a4u),0x0u);
  // 0x49aa26: mov byte ptr [0xb6b9cd], 0
  W8((uint32_t)(0xb6b9cdu),0x0u);
L_0049aa2d:;
  // 0x49aa2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49aa2e: call 0x499ae0
  esp-=4; W32(esp,0x49aa33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00499ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49aa33: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49aa35: call 0x499cc0
  esp-=4; W32(esp,0x49aa3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00499cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49aa3a: call 0x49a800
  esp-=4; W32(esp,0x49aa3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049a800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49aa3f: call 0x49a8c0
  esp-=4; W32(esp,0x49aa44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049a8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49aa44: call 0x49a040
  esp-=4; W32(esp,0x49aa49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049a040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49aa49: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49aa4b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49aa4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0049aa50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49aa50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49aa51: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49aa53: call 0x5f1b50
  esp-=4; W32(esp,0x49aa58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0049aa58:;
  // 0x49aa58: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49aa5a: jne 0x49ab0a
  if ((fr!=0)) goto L_0049ab0a;
  // 0x49aa60: call 0x5f1bc0
  esp-=4; W32(esp,0x49aa65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49aa65: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49aa68: ja 0x49aa58
  if ((fa>fb)) goto L_0049aa58;
  // 0x49aa6a: jmp dword ptr [eax*4 + 0x49ab14]
  { uint32_t t=R32((uint32_t)(eax*4u+0x49ab14u)); switch (t) { case 0x49aa71u: goto L_0049aa71; case 0x49aa78u: goto L_0049aa78; case 0x49aa7fu: goto L_0049aa7f; case 0x49aabfu: goto L_0049aabf; case 0x49ab05u: goto L_0049ab05; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0049aa71:;
  // 0x49aa71: call 0x49a5e0
  esp-=4; W32(esp,0x49aa76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049a5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49aa76: jmp 0x49aa58
  goto L_0049aa58;
L_0049aa78:;
  // 0x49aa78: call 0x49a650
  esp-=4; W32(esp,0x49aa7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049a650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49aa7d: jmp 0x49aa58
  goto L_0049aa58;
L_0049aa7f:;
  // 0x49aa7f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49aa81: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49aa83: call 0x5ff1c0
  esp-=4; W32(esp,0x49aa88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49aa88: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49aa8b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49aa8d: je 0x49ab0a
  if ((fr==0)) goto L_0049ab0a;
  // 0x49aa8f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x49aa91: call 0x464480
  esp-=4; W32(esp,0x49aa96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49aa96: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49aa99: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49aa9b: je 0x49ab0a
  if ((fr==0)) goto L_0049ab0a;
  // 0x49aa9d: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x49aaa2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x49aaa4: call 0x4644d0
  esp-=4; W32(esp,0x49aaa9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49aaa9: mov al, byte ptr [0xb6b9ce]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb6b9ceu)))&0xffu);
  // 0x49aaae: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x49aab0: mov byte ptr [0xb6b9cc], al
  W8((uint32_t)(0xb6b9ccu),(eax&0xffu));
  // 0x49aab5: call 0x5f1b70
  esp-=4; W32(esp,0x49aabau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49aaba: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49aabd: jmp 0x49aa58
  goto L_0049aa58;
L_0049aabf:;
  // 0x49aabf: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x49aac1: call 0x464480
  esp-=4; W32(esp,0x49aac6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49aac6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49aac9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49aacb: je 0x49ab0a
  if ((fr==0)) goto L_0049ab0a;
  // 0x49aacd: mov ecx, dword ptr [0xb6b9b4]
  ecx=(uint32_t)(R32((uint32_t)(0xb6b9b4u)));
  // 0x49aad3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49aad4: call 0x4945b0
  esp-=4; W32(esp,0x49aad9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004945b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49aad9: mov edx, dword ptr [0xb6b9bc]
  edx=(uint32_t)(R32((uint32_t)(0xb6b9bcu)));
  // 0x49aadf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49aae0: call 0x4945b0
  esp-=4; W32(esp,0x49aae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004945b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49aae5: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x49aaea: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x49aaec: call 0x4644d0
  esp-=4; W32(esp,0x49aaf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49aaf1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49aaf3: call 0x46bb40
  esp-=4; W32(esp,0x49aaf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49aaf8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49aafb: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x49ab00: jmp 0x49aa58
  goto L_0049aa58;
L_0049ab05:;
  // 0x49ab05: call 0x49a9c0
  esp-=4; W32(esp,0x49ab0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049a9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0049ab0a:;
  // 0x49ab0a: call 0x5f1b60
  esp-=4; W32(esp,0x49ab0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49ab0f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49ab11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49ab12: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049ab30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49ab30: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49ab31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49ab32: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49ab34: call 0x467b70
  esp-=4; W32(esp,0x49ab39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49ab39: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ab3b: je 0x49ab66
  if ((fr==0)) goto L_0049ab66;
  // 0x49ab3d: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x49ab3f: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x49ab42: add edx, 0xb6b9e0
  { uint32_t a=edx, b=0xb6b9e0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49ab48: jmp 0x49ab50
  goto L_0049ab50;
L_0049ab50:;
  // 0x49ab50: mov ecx, dword ptr [edx - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xfffffff0u)));
  // 0x49ab53: sub edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49ab56: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x49ab59: mov ebx, dword ptr [eax + ecx*4 + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0x4u)));
  // 0x49ab5d: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49ab5e: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49ab60: je 0x49ab6b
  if ((fa==fb)) goto L_0049ab6b;
  // 0x49ab62: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ab64: jne 0x49ab50
  if ((fr!=0)) goto L_0049ab50;
L_0049ab66:;
  // 0x49ab66: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49ab67: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49ab69: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49ab6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049ab6b:;
  // 0x49ab6b: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x49ab6e: mov eax, dword ptr [esi + 0xb6b9e4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb6b9e4u)));
  // 0x49ab74: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49ab75: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49ab76: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49ab77: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049ab90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49ab90: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49ab93: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49ab94: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49ab95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49ab96: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49ab97: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49ab99: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x49ab9d: call 0x467c40
  esp-=4; W32(esp,0x49aba2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49aba2: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x49aba4: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x49aba8: call 0x467b70
  esp-=4; W32(esp,0x49abadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49abad: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x49abaf: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49abb1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49abb3: jle 0x49abfe
  if (((fr==0||((fr>>31)&1u)))) goto L_0049abfe;
  // 0x49abb5: mov ebx, 0xb6b9e8
  ebx=(uint32_t)(0xb6b9e8u);
  // 0x49abba: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0049abc0:;
  // 0x49abc0: cmp dword ptr [esi], 1
  { uint32_t a=R32((uint32_t)(esi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49abc3: jne 0x49abf2
  if ((fa!=fb)) goto L_0049abf2;
  // 0x49abc5: test dword ptr [esi + 4], 0xffff
  { uint32_t r=R32((uint32_t)(esi+0x4u))&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49abcc: jne 0x49abf2
  if ((fr!=0)) goto L_0049abf2;
  // 0x49abce: mov dword ptr [ebx - 8], ebp
  W32((uint32_t)(ebx+0xfffffff8u),ebp);
  // 0x49abd1: movzx eax, word ptr [esi + 6]
  eax=(uint32_t)(R16((uint32_t)(esi+0x6u)));
  // 0x49abd5: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x49abd7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x49abd9: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x49abdc: call 0x49ab30
  esp-=4; W32(esp,0x49abe1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ab30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49abe1: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49abe5: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49abe6: mov dword ptr [ebx - 4], eax
  W32((uint32_t)(ebx+0xfffffffcu),eax);
  // 0x49abe9: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x49abed: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x49abf0: mov edi, ecx
  edi=(uint32_t)(ecx);
L_0049abf2:;
  // 0x49abf2: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49abf6: add esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x49abf9: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x49abfa: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49abfc: jl 0x49abc0
  if (((int32_t)fa<(int32_t)fb)) goto L_0049abc0;
L_0049abfe:;
  // 0x49abfe: mov dword ptr [0xb6bae0], edi
  W32((uint32_t)(0xb6bae0u),edi);
  // 0x49ac04: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49ac05: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49ac06: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49ac07: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49ac08: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49ac0b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049ac10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49ac10: mov edx, dword ptr [0xb6bae0]
  edx=(uint32_t)(R32((uint32_t)(0xb6bae0u)));
  // 0x49ac16: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49ac17: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49ac19: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ac1b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49ac1c: jle 0x49ac41
  if (((fr==0||((fr>>31)&1u)))) goto L_0049ac41;
  // 0x49ac1e: movsx esi, word ptr [esp + 0xc]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0xcu)));
  // 0x49ac23: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49ac27: mov ecx, 0xb6b9e4
  ecx=(uint32_t)(0xb6b9e4u);
  // 0x49ac2c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0049ac30:;
  // 0x49ac30: cmp dword ptr [ecx + 4], esi
  { uint32_t a=R32((uint32_t)(ecx+0x4u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49ac33: jne 0x49ac39
  if ((fa!=fb)) goto L_0049ac39;
  // 0x49ac35: cmp dword ptr [ecx], edi
  { uint32_t a=R32((uint32_t)(ecx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49ac37: je 0x49ac44
  if ((fa==fb)) goto L_0049ac44;
L_0049ac39:;
  // 0x49ac39: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49ac3a: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49ac3d: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49ac3f: jl 0x49ac30
  if (((int32_t)fa<(int32_t)fb)) goto L_0049ac30;
L_0049ac41:;
  // 0x49ac41: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0049ac44:;
  // 0x49ac44: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49ac45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49ac46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049ac50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49ac50: mov eax, dword ptr [0xb6bae0]
  eax=(uint32_t)(R32((uint32_t)(0xb6bae0u)));
  // 0x49ac55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049ac60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49ac60: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49ac64: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49ac67: mov eax, dword ptr [eax + 0xb6b9e8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xb6b9e8u)));
  // 0x49ac6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049ac70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49ac70: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49ac74: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49ac77: mov eax, dword ptr [eax + 0xb6b9e4]
  eax=(uint32_t)(R32((uint32_t)(eax+0xb6b9e4u)));
  // 0x49ac7d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049ad90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49ad90: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49ad93: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49ad97: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49ad98: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49ad99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49ad9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49ad9b: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x49ad9f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49ada0: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x49ada4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49ada5: mov dword ptr [0xb6b9d8], eax
  W32((uint32_t)(0xb6b9d8u),eax);
  // 0x49adaa: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x49adae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49adaf: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49adb2: mov eax, dword ptr [eax + 0xb6b9e0]
  eax=(uint32_t)(R32((uint32_t)(eax+0xb6b9e0u)));
  // 0x49adb8: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x49adbc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49adbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49adbe: call 0x467fb0
  esp-=4; W32(esp,0x49adc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49adc3: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x49adc7: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x49adcb: mov edi, dword ptr [esp + 0x44]
  edi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x49adcf: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x49add3: lea esi, [ecx + ecx*2]
  esi=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x49add6: shl esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x49add9: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49addb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49adde: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ade0: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x49ade4: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x49ade8: jle 0x49ae23
  if (((fr==0||((fr>>31)&1u)))) goto L_0049ae23;
  // 0x49adea: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x49adec: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49adef: lea edx, [ebp + 0x18]
  edx=(uint32_t)((uint32_t)(ebp+0x18u));
  // 0x49adf2: mov ebx, edi
  ebx=(uint32_t)(edi);
L_0049adf4:;
  // 0x49adf4: mov eax, dword ptr [ecx - 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xfffffff8u)));
  // 0x49adf7: mov dword ptr [edx + 0x28], eax
  W32((uint32_t)(edx+0x28u),eax);
  // 0x49adfa: mov eax, dword ptr [ecx - 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x49adfd: mov dword ptr [edx + 0x2c], eax
  W32((uint32_t)(edx+0x2cu),eax);
  // 0x49ae00: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x49ae02: mov dword ptr [edx + 0x30], eax
  W32((uint32_t)(edx+0x30u),eax);
  // 0x49ae05: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x49ae08: mov dword ptr [edx - 8], eax
  W32((uint32_t)(edx+0xfffffff8u),eax);
  // 0x49ae0b: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x49ae0e: mov dword ptr [edx - 4], eax
  W32((uint32_t)(edx+0xfffffffcu),eax);
  // 0x49ae11: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x49ae14: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x49ae16: add ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49ae19: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49ae1c: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x49ae1d: jne 0x49adf4
  if (!zf) goto L_0049adf4;
  // 0x49ae1f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_0049ae23:;
  // 0x49ae23: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49ae27: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49ae29: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ae2b: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x49ae2f: jle 0x49ae6f
  if (((fr==0||((fr>>31)&1u)))) goto L_0049ae6f;
  // 0x49ae31: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x49ae33: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49ae36: lea edx, [ebp + 0x28]
  edx=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x49ae39: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x49ae3b: jmp 0x49ae40
  goto L_0049ae40;
L_0049ae40:;
  // 0x49ae40: mov eax, dword ptr [ecx - 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xfffffff8u)));
  // 0x49ae43: mov dword ptr [edx + 0x28], eax
  W32((uint32_t)(edx+0x28u),eax);
  // 0x49ae46: mov eax, dword ptr [ecx - 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x49ae49: mov dword ptr [edx + 0x2c], eax
  W32((uint32_t)(edx+0x2cu),eax);
  // 0x49ae4c: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x49ae4e: mov dword ptr [edx + 0x30], eax
  W32((uint32_t)(edx+0x30u),eax);
  // 0x49ae51: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x49ae54: mov dword ptr [edx - 8], eax
  W32((uint32_t)(edx+0xfffffff8u),eax);
  // 0x49ae57: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x49ae5a: mov dword ptr [edx - 4], eax
  W32((uint32_t)(edx+0xfffffffcu),eax);
  // 0x49ae5d: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x49ae60: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x49ae62: add ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49ae65: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49ae68: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x49ae69: jne 0x49ae40
  if (!zf) goto L_0049ae40;
  // 0x49ae6b: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_0049ae6f:;
  // 0x49ae6f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ae71: je 0x49aed9
  if ((fr==0)) goto L_0049aed9;
  // 0x49ae73: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49ae77: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49ae7b: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x49ae7d: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49ae7f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ae81: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x49ae85: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x49ae89: jle 0x49aed9
  if (((fr==0||((fr>>31)&1u)))) goto L_0049aed9;
  // 0x49ae8b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x49ae8d: lea edx, [ebp + 4]
  edx=(uint32_t)((uint32_t)(ebp+0x4u));
  // 0x49ae90: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49ae93: mov esi, edi
  esi=(uint32_t)(edi);
L_0049ae95:;
  // 0x49ae95: mov ebx, dword ptr [ecx - 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x49ae98: mov dword ptr [edx - 4], ebx
  W32((uint32_t)(edx+0xfffffffcu),ebx);
  // 0x49ae9b: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x49ae9d: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x49ae9f: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x49aea2: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x49aea5: add ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49aea8: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49aeab: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49aeac: jne 0x49ae95
  if (!zf) goto L_0049ae95;
  // 0x49aeae: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49aeb0: jle 0x49aed9
  if (((fr==0||((fr>>31)&1u)))) goto L_0049aed9;
  // 0x49aeb2: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49aeb6: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49aeb9: lea edx, [ebp + 0x34]
  edx=(uint32_t)((uint32_t)(ebp+0x34u));
  // 0x49aebc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0049aec0:;
  // 0x49aec0: mov esi, dword ptr [ecx - 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x49aec3: mov dword ptr [edx - 4], esi
  W32((uint32_t)(edx+0xfffffffcu),esi);
  // 0x49aec6: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x49aec8: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x49aeca: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x49aecd: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x49aed0: add ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49aed3: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49aed6: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49aed7: jne 0x49aec0
  if (!zf) goto L_0049aec0;
L_0049aed9:;
  // 0x49aed9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49aeda: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49aedb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49aedc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49aedd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49aee0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049aef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49aef0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49aef1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x49aef5: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x49aef8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x49aefa: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x49aefd: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x49aeff: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x49af02: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x49af05: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x49af08: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x49af0b: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x49af0e: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x49af11: lea ecx, [esi + 0x40]
  ecx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x49af14: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49af15: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49af16: call 0x60bca0
  esp-=4; W32(esp,0x49af1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49af1b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49af1e: mov dword ptr [esi + 0x3c], 0x3f800000
  W32((uint32_t)(esi+0x3cu),0x3f800000u);
  // 0x49af25: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49af26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049af30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49af30: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49af31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49af32: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49af36: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49af37: lea ecx, [esi + 0x40]
  ecx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x49af3a: lea eax, [esi + 0x50]
  eax=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x49af3d: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x49af3f: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x49af41: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x49af43: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x49af46: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x49af49: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x49af4c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x49af4f: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x49af52: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x49af55: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x49af58: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x49af5a: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x49af5c: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x49af5f: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x49af61: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x49af64: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x49af67: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x49af6a: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x49af6d: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x49af70: mov dword ptr [edx + 0xc], edi
  W32((uint32_t)(edx+0xcu),edi);
  // 0x49af73: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x49af75: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x49af78: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x49af7a: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x49af7d: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x49af80: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x49af83: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x49af86: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49af87: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x49af8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49af8b: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x49af8e: call 0x60bca0
  esp-=4; W32(esp,0x49af93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49af93: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49af96: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49af97: mov dword ptr [esi + 0x3c], 0x3f800000
  W32((uint32_t)(esi+0x3cu),0x3f800000u);
  // 0x49af9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49af9f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49afa0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049afb0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49afb0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49afb1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x49afb3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x49afb6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49afb7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49afb8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49afb9: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x49afbc: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x49afbf: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x49afc2: fsub dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1-v; }
  // 0x49afc5: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x49afc8: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x49afcb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49afcc: fsub dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y2=y2-v; }
  // 0x49afcf: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x49afd2: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y3=y3-v; }
  // 0x49afd5: fld st(2)
  { double v=y1; y4=(v); }
  // 0x49afd7: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x49afd9: fld st(1)
  { double v=y2; y4=(v); }
  // 0x49afdb: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x49afdd: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x49afdf: fld st(0)
  { double v=y3; y4=(v); }
  // 0x49afe1: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x49afe3: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x49afe5: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x49afe7: fsqrt 
  y3=sqrt(y3);
  // 0x49afe9: fstp st(2)
  y1=y3; (void)0;
  // 0x49afeb: fstp st(0)
  y2=y2; (void)0;
  // 0x49afed: fcomp dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x49aff3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49aff5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49aff8: jp 0x49b00e
  if (pf) goto L_0049b00e;
  // 0x49affa: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x49affd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49affe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49afff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49b000: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x49b003: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49b004: call 0x4de200
  esp-=4; W32(esp,0x49b009u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49b009: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b00c: jmp 0x49b027
  goto L_0049b027;
L_0049b00e:;
  // 0x49b00e: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x49b010: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x49b013: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x49b015: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x49b018: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x49b01b: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x49b01e: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x49b021: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x49b024: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
L_0049b027:;
  // 0x49b027: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x49b02a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49b02b: lea ebx, [esi + 0x50]
  ebx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x49b02e: lea edi, [esi + 0x40]
  edi=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x49b031: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49b032: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49b033: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49b034: mov dword ptr [esi + 0x3c], 0x3f800000
  W32((uint32_t)(esi+0x3cu),0x3f800000u);
  // 0x49b03b: call 0x4de6d0
  esp-=4; W32(esp,0x49b040u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49b040: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b043: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b045: jne 0x49b05d
  if ((fr!=0)) goto L_0049b05d;
  // 0x49b047: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x49b04a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49b04b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49b04c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49b04d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49b04e: call 0x4de430
  esp-=4; W32(esp,0x49b053u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49b053: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b056: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49b057: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b058: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49b059: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x49b05b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49b05c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049b05d:;
  // 0x49b05d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49b05e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49b05f: call 0x60bca0
  esp-=4; W32(esp,0x49b064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49b064: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b067: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49b068: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b069: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49b06a: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x49b06c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49b06d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0049b070(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49b070: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49b071: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49b072: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49b073: call 0x467bf0
  esp-=4; W32(esp,0x49b078u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49b078: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x49b07c: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x49b082: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49b084: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49b087: jp 0x49b090
  if (pf) goto L_0049b090;
  // 0x49b089: mov ebp, 0x49aef0
  ebp=(uint32_t)(0x49aef0u);
  // 0x49b08e: jmp 0x49b0a3
  goto L_0049b0a3;
L_0049b090:;
  // 0x49b090: call 0x467c90
  esp-=4; W32(esp,0x49b095u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49b095: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b097: mov ebp, 0x49af30
  ebp=(uint32_t)(0x49af30u);
  // 0x49b09c: jne 0x49b0a3
  if ((fr!=0)) goto L_0049b0a3;
  // 0x49b09e: mov ebp, 0x49afb0
  ebp=(uint32_t)(0x49afb0u);
L_0049b0a3:;
  // 0x49b0a3: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49b0a7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b0a9: jle 0x49b0c4
  if (((fr==0||((fr>>31)&1u)))) goto L_0049b0c4;
  // 0x49b0ab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49b0ac: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49b0b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49b0b1: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0049b0b5:;
  // 0x49b0b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49b0b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49b0b7: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x49b0b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x49b0b9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b0bc: add esi, 0x60
  { uint32_t a=esi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x49b0bf: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49b0c0: jne 0x49b0b5
  if (!zf) goto L_0049b0b5;
  // 0x49b0c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b0c3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0049b0c4:;
  // 0x49b0c4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49b0c5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49b0c6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x49b0c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0049b0d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49b0d0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b0d3: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49b0d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49b0d8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49b0d9: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x49b0dd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49b0de: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49b0e1: mov edi, dword ptr [eax + 0xb6b9e0]
  edi=(uint32_t)(R32((uint32_t)(eax+0xb6b9e0u)));
  // 0x49b0e7: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x49b0eb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49b0ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49b0ed: call 0x467f60
  esp-=4; W32(esp,0x49b0f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467f60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49b0f2: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x49b0f6: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x49b0fa: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x49b0fd: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49b101: shl esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x49b104: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49b106: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b108: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b10b: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x49b10f: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x49b113: call 0x467bf0
  esp-=4; W32(esp,0x49b118u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49b118: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x49b11c: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x49b122: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49b124: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49b127: jp 0x49b170
  if (pf) goto L_0049b170;
  // 0x49b129: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49b12d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x49b12f: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49b133: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x49b135: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x49b138: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x49b13b: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x49b13e: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x49b141: mov dword ptr [ecx + 0xc], 0
  W32((uint32_t)(ecx+0xcu),0x0u);
  // 0x49b148: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x49b14b: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49b14f: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b152: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x49b154: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x49b157: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b15a: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x49b15d: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x49b160: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49b161: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x49b164: mov dword ptr [ecx + 0xc], 0x3f800000
  W32((uint32_t)(ecx+0xcu),0x3f800000u);
  // 0x49b16b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b16c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b16f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049b170:;
  // 0x49b170: call 0x467c90
  esp-=4; W32(esp,0x49b175u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49b175: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b177: je 0x49b181
  if ((fr==0)) goto L_0049b181;
  // 0x49b179: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
L_0049b181:;
  // 0x49b181: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x49b185: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49b189: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49b18d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49b18e: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x49b192: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49b193: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49b194: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49b195: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49b196: call 0x4de4f0
  esp-=4; W32(esp,0x49b19bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49b19b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b19e: call 0x467ca0
  esp-=4; W32(esp,0x49b1a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49b1a3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b1a5: je 0x49b1cc
  if ((fr==0)) goto L_0049b1cc;
  // 0x49b1a7: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49b1ab: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49b1af: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49b1b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49b1b4: add ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49b1b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49b1b8: add edx, 0xc
  { uint32_t a=edx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49b1bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49b1bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49b1bd: call 0x4de200
  esp-=4; W32(esp,0x49b1c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49b1c2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b1c5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49b1c6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49b1c7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b1c8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b1cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049b1cc:;
  // 0x49b1cc: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x49b1d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49b1d1: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x49b1d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49b1d6: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x49b1da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49b1db: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x49b1df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49b1e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49b1e1: call 0x467fb0
  esp-=4; W32(esp,0x49b1e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49b1e6: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x49b1ea: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49b1ee: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49b1f0: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49b1f2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b1f5: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x49b1f9: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x49b1fd: add edx, 0xc
  { uint32_t a=edx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49b200: add ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49b203: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b205: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49b206: je 0x49b23a
  if ((fr==0)) goto L_0049b23a;
  // 0x49b208: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49b20c: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x49b210: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x49b212: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x49b216: add edi, 0xc
  { uint32_t a=edi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x49b219: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49b21a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49b21b: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x49b21f: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b221: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x49b225: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49b226: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b229: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49b22a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49b22b: call 0x4de7d0
  esp-=4; W32(esp,0x49b230u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49b230: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b233: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49b234: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49b235: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b236: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b239: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049b23a:;
  // 0x49b23a: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49b23e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49b23f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49b240: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49b241: call 0x4de200
  esp-=4; W32(esp,0x49b246u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49b246: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b249: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49b24a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49b24b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b24c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b24f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0049b2e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49b2e0: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49b2e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49b2e5: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x49b2ea: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x49b2ec: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x49b2f0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49b2f2: lea eax, [esi + ecx - 1]
  eax=(uint32_t)((uint32_t)(esi+ecx+0xffffffffu));
  // 0x49b2f6: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x49b2f6u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x49b2f8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49b2fc: imul eax, esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x49b2ff: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49b301: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49b303: mov ecx, 0xb6baec
  ecx=(uint32_t)(0xb6baecu);
  // 0x49b308: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b309: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0049b310:;
  // 0x49b310: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x49b316: add ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49b319: cmp ecx, 0xb6bc6c
  { uint32_t a=ecx, b=0xb6bc6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49b31f: jl 0x49b310
  if (((int32_t)fa<(int32_t)fb)) goto L_0049b310;
  // 0x49b321: mov dword ptr [0xb6bc6c], 1
  W32((uint32_t)(0xb6bc6cu),0x1u);
  // 0x49b32b: mov dword ptr [0xb6bc68], 0xffffffff
  W32((uint32_t)(0xb6bc68u),0xffffffffu);
  // 0x49b335: mov dword ptr [0xb6bc70], 0
  W32((uint32_t)(0xb6bc70u),0x0u);
  // 0x49b33f: mov dword ptr [0xb6bc74], eax
  W32((uint32_t)(0xb6bc74u),eax);
  // 0x49b344: mov dword ptr [0xb6bc78], edx
  W32((uint32_t)(0xb6bc78u),edx);
  // 0x49b34a: mov dword ptr [0xb6bc7c], 0xb6bc68
  W32((uint32_t)(0xb6bc7cu),0xb6bc68u);
  // 0x49b354: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049b3a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49b3a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49b3a1: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x49b3a6: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x49b3a8: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b3aa: jne 0x49b3b0
  if ((fr!=0)) goto L_0049b3b0;
  // 0x49b3ac: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49b3ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b3af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049b3b0:;
  // 0x49b3b0: mov ecx, dword ptr [0xb6bc7c]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc7cu)));
  // 0x49b3b6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b3b8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49b3b9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49b3ba: je 0x49b3f8
  if ((fr==0)) goto L_0049b3f8;
  // 0x49b3bc: mov edi, dword ptr [0xb6bc74]
  edi=(uint32_t)(R32((uint32_t)(0xb6bc74u)));
L_0049b3c2:;
  // 0x49b3c2: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x49b3c4: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x49b3c7: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b3c9: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b3cb: lea eax, [eax + esi - 1]
  eax=(uint32_t)((uint32_t)(eax+esi+0xffffffffu));
  // 0x49b3cf: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49b3d1: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x49b3d1u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x49b3d3: mov ebp, dword ptr [0xb6bc78]
  ebp=(uint32_t)(R32((uint32_t)(0xb6bc78u)));
  // 0x49b3d9: imul eax, esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x49b3dc: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b3de: lea edx, [eax + ebx]
  edx=(uint32_t)((uint32_t)(eax+ebx));
  // 0x49b3e1: cmp edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49b3e3: jg 0x49b3f1
  if (((int32_t)fa>(int32_t)fb)) goto L_0049b3f1;
  // 0x49b3e5: mov ebp, dword ptr [ecx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x49b3e8: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b3ea: je 0x49b3fe
  if ((fr==0)) goto L_0049b3fe;
  // 0x49b3ec: cmp dword ptr [ebp], edx
  { uint32_t a=R32((uint32_t)(ebp)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49b3ef: jg 0x49b3fe
  if (((int32_t)fa>(int32_t)fb)) goto L_0049b3fe;
L_0049b3f1:;
  // 0x49b3f1: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x49b3f4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b3f6: jne 0x49b3c2
  if ((fr!=0)) goto L_0049b3c2;
L_0049b3f8:;
  // 0x49b3f8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49b3f9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49b3fa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49b3fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b3fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049b3fe:;
  // 0x49b3fe: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49b402: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x49b404: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x49b407: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x49b40a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49b40b: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x49b40e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49b40f: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x49b412: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49b417: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b418: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049b420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49b420: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49b422: mov eax, 0xb6baec
  eax=(uint32_t)(0xb6baecu);
  // 0x49b427: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_0049b428:;
  // 0x49b428: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49b42b: je 0x49b468
  if ((fa==fb)) goto L_0049b468;
  // 0x49b42d: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b430: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49b431: cmp eax, 0xb6bc6c
  { uint32_t a=eax, b=0xb6bc6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49b436: jl 0x49b428
  if (((int32_t)fa<(int32_t)fb)) goto L_0049b428;
  // 0x49b438: push 0x691070
  { uint32_t v=0x691070u; esp-=4; W32(esp,v); }
  // 0x49b43d: call 0x41b6a0
  esp-=4; W32(esp,0x49b442u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49b442: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b445: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0049b447:;
  // 0x49b447: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49b44b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49b44c: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49b450: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49b451: call 0x49b3a0
  esp-=4; W32(esp,0x49b456u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49b456: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b459: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b45b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49b45c: je 0x49b474
  if ((fr==0)) goto L_0049b474;
  // 0x49b45e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x49b460: add eax, dword ptr [0xb6bc74]
  { uint32_t a=eax, b=R32((uint32_t)(0xb6bc74u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b466: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b467: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049b468:;
  // 0x49b468: lea esi, [ecx + ecx*2]
  esi=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x49b46b: lea esi, [esi*4 + 0xb6bae8]
  esi=(uint32_t)((uint32_t)(esi*4u+0xb6bae8u));
  // 0x49b472: jmp 0x49b447
  goto L_0049b447;
L_0049b474:;
  // 0x49b474: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49b476: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b477: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049b480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49b480: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49b484: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x49b488: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49b489: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49b48a: call 0x49b420
  esp-=4; W32(esp,0x49b48fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49b48f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b492: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049b4a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49b4a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49b4a4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x49b4a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49b4a7: call 0x49b420
  esp-=4; W32(esp,0x49b4acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49b4ac: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b4af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049b4b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49b4b0: mov eax, dword ptr [0xb6bc74]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc74u)));
  // 0x49b4b5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49b4b9: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49b4bb: mov eax, dword ptr [0xb6bc7c]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc7cu)));
  // 0x49b4c0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b4c2: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x49b4c4: je 0x49b4d3
  if ((fr==0)) goto L_0049b4d3;
L_0049b4c6:;
  // 0x49b4c6: cmp dword ptr [eax], ecx
  { uint32_t a=R32((uint32_t)(eax)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49b4c8: je 0x49b4e3
  if ((fa==fb)) goto L_0049b4e3;
  // 0x49b4ca: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x49b4cc: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x49b4cf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b4d1: jne 0x49b4c6
  if ((fr!=0)) goto L_0049b4c6;
L_0049b4d3:;
  // 0x49b4d3: push 0x69108c
  { uint32_t v=0x69108cu; esp-=4; W32(esp,v); }
  // 0x49b4d8: call 0x41b6a0
  esp-=4; W32(esp,0x49b4ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49b4dd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49b4e0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49b4e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049b4e3:;
  // 0x49b4e3: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x49b4e6: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x49b4e9: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
  // 0x49b4f0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49b4f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049b500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49b500: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49b504: mov eax, dword ptr [0xb6bc74]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc74u)));
  // 0x49b509: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49b50a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49b50b: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x49b510: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x49b512: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49b514: mov ecx, dword ptr [0xb6bc7c]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc7cu)));
  // 0x49b51a: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x49b51c: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x49b51cu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x49b51e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b520: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49b521: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x49b523: je 0x49b570
  if ((fr==0)) goto L_0049b570;
  // 0x49b525: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_0049b526:;
  // 0x49b526: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x49b529: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b52b: je 0x49b543
  if ((fr==0)) goto L_0049b543;
  // 0x49b52d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x49b52f: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x49b532: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b534: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b536: lea eax, [eax + esi - 1]
  eax=(uint32_t)((uint32_t)(eax+esi+0xffffffffu));
  // 0x49b53a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x49b53b: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x49b53bu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x49b53d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x49b53f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x49b541: jmp 0x49b55a
  goto L_0049b55a;
L_0049b543:;
  // 0x49b543: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x49b545: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x49b548: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49b54a: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49b54c: lea eax, [edx + esi - 1]
  eax=(uint32_t)((uint32_t)(edx+esi+0xffffffffu));
  // 0x49b550: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x49b551: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x49b551u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x49b553: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x49b555: mov eax, dword ptr [0xb6bc78]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc78u)));
L_0049b55a:;
  // 0x49b55a: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b55c: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b55e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x49b55f: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x49b55fu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x49b561: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b563: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49b565: jle 0x49b569
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049b569;
  // 0x49b567: mov ebp, eax
  ebp=(uint32_t)(eax);
L_0049b569:;
  // 0x49b569: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x49b56b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49b56d: jne 0x49b526
  if ((fr!=0)) goto L_0049b526;
  // 0x49b56f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0049b570:;
  // 0x49b570: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49b571: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49b573: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49b574: imul eax, ebp
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x49b577: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49b578: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049b5f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49b5f0: mov eax, 0xb717ac
  eax=(uint32_t)(0xb717acu);
  // 0x49b5f5: jmp 0x49b600
  goto L_0049b600;
L_0049b600:;
  // 0x49b600: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x49b606: add eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49b609: cmp eax, 0xb71bf0
  { uint32_t a=eax, b=0xb71bf0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49b60e: jl 0x49b600
  if (((int32_t)fa<(int32_t)fb)) goto L_0049b600;
  // 0x49b610: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049b670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49b670: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49b672: mov dword ptr [0xb717c0], 1
  W32((uint32_t)(0xb717c0u),0x1u);
  // 0x49b67c: mov dword ptr [0xb717c8], eax
  W32((uint32_t)(0xb717c8u),eax);
  // 0x49b681: mov dword ptr [0xb717d0], eax
  W32((uint32_t)(0xb717d0u),eax);
  // 0x49b686: mov dword ptr [0xb717d8], eax
  W32((uint32_t)(0xb717d8u),eax);
  // 0x49b68b: mov dword ptr [0xb717dc], 2
  W32((uint32_t)(0xb717dcu),0x2u);
  // 0x49b695: mov dword ptr [0xb717e4], eax
  W32((uint32_t)(0xb717e4u),eax);
  // 0x49b69a: mov dword ptr [0xb717ec], eax
  W32((uint32_t)(0xb717ecu),eax);
  // 0x49b69f: mov dword ptr [0xb717f4], eax
  W32((uint32_t)(0xb717f4u),eax);
  // 0x49b6a4: mov dword ptr [0xb717f8], 3
  W32((uint32_t)(0xb717f8u),0x3u);
  // 0x49b6ae: mov dword ptr [0xb71800], eax
  W32((uint32_t)(0xb71800u),eax);
  // 0x49b6b3: mov dword ptr [0xb71808], eax
  W32((uint32_t)(0xb71808u),eax);
  // 0x49b6b8: mov dword ptr [0xb71810], eax
  W32((uint32_t)(0xb71810u),eax);
  // 0x49b6bd: mov dword ptr [0xb71814], 4
  W32((uint32_t)(0xb71814u),0x4u);
  // 0x49b6c7: mov dword ptr [0xb7181c], eax
  W32((uint32_t)(0xb7181cu),eax);
  // 0x49b6cc: mov dword ptr [0xb71824], eax
  W32((uint32_t)(0xb71824u),eax);
  // 0x49b6d1: mov dword ptr [0xb7182c], eax
  W32((uint32_t)(0xb7182cu),eax);
  // 0x49b6d6: mov dword ptr [0xb71830], 5
  W32((uint32_t)(0xb71830u),0x5u);
  // 0x49b6e0: mov dword ptr [0xb71838], eax
  W32((uint32_t)(0xb71838u),eax);
  // 0x49b6e5: mov dword ptr [0xb71840], eax
  W32((uint32_t)(0xb71840u),eax);
  // 0x49b6ea: mov dword ptr [0xb71848], eax
  W32((uint32_t)(0xb71848u),eax);
  // 0x49b6ef: mov dword ptr [0xb7184c], 6
  W32((uint32_t)(0xb7184cu),0x6u);
  // 0x49b6f9: mov dword ptr [0xb71854], eax
  W32((uint32_t)(0xb71854u),eax);
  // 0x49b6fe: mov dword ptr [0xb7185c], eax
  W32((uint32_t)(0xb7185cu),eax);
  // 0x49b703: mov dword ptr [0xb71864], eax
  W32((uint32_t)(0xb71864u),eax);
  // 0x49b708: mov dword ptr [0xb71868], 7
  W32((uint32_t)(0xb71868u),0x7u);
  // 0x49b712: mov dword ptr [0xb71870], eax
  W32((uint32_t)(0xb71870u),eax);
  // 0x49b717: mov dword ptr [0xb71878], eax
  W32((uint32_t)(0xb71878u),eax);
  // 0x49b71c: mov dword ptr [0xb71880], eax
  W32((uint32_t)(0xb71880u),eax);
  // 0x49b721: mov dword ptr [0xb71884], 8
  W32((uint32_t)(0xb71884u),0x8u);
  // 0x49b72b: mov dword ptr [0xb7188c], eax
  W32((uint32_t)(0xb7188cu),eax);
  // 0x49b730: mov dword ptr [0xb71894], eax
  W32((uint32_t)(0xb71894u),eax);
  // 0x49b735: mov dword ptr [0xb7189c], eax
  W32((uint32_t)(0xb7189cu),eax);
  // 0x49b73a: mov dword ptr [0xb718a0], 9
  W32((uint32_t)(0xb718a0u),0x9u);
  // 0x49b744: mov dword ptr [0xb718a8], eax
  W32((uint32_t)(0xb718a8u),eax);
  // 0x49b749: mov dword ptr [0xb718b0], eax
  W32((uint32_t)(0xb718b0u),eax);
  // 0x49b74e: mov dword ptr [0xb718b8], eax
  W32((uint32_t)(0xb718b8u),eax);
  // 0x49b753: mov dword ptr [0xb718bc], 0xa
  W32((uint32_t)(0xb718bcu),0xau);
  // 0x49b75d: mov dword ptr [0xb718c4], eax
  W32((uint32_t)(0xb718c4u),eax);
  // 0x49b762: mov dword ptr [0xb718cc], eax
  W32((uint32_t)(0xb718ccu),eax);
  // 0x49b767: mov dword ptr [0xb718d4], eax
  W32((uint32_t)(0xb718d4u),eax);
  // 0x49b76c: mov dword ptr [0xb718d8], 0xb
  W32((uint32_t)(0xb718d8u),0xbu);
  // 0x49b776: mov dword ptr [0xb718e0], eax
  W32((uint32_t)(0xb718e0u),eax);
  // 0x49b77b: mov dword ptr [0xb718e8], eax
  W32((uint32_t)(0xb718e8u),eax);
  // 0x49b780: mov dword ptr [0xb718f0], eax
  W32((uint32_t)(0xb718f0u),eax);
  // 0x49b785: mov dword ptr [0xb718f4], 0xc
  W32((uint32_t)(0xb718f4u),0xcu);
  // 0x49b78f: mov dword ptr [0xb718fc], eax
  W32((uint32_t)(0xb718fcu),eax);
  // 0x49b794: mov dword ptr [0xb71904], eax
  W32((uint32_t)(0xb71904u),eax);
  // 0x49b799: mov dword ptr [0xb7190c], eax
  W32((uint32_t)(0xb7190cu),eax);
  // 0x49b79e: mov dword ptr [0xb71910], 0xd
  W32((uint32_t)(0xb71910u),0xdu);
  // 0x49b7a8: mov dword ptr [0xb71918], eax
  W32((uint32_t)(0xb71918u),eax);
  // 0x49b7ad: mov dword ptr [0xb71920], eax
  W32((uint32_t)(0xb71920u),eax);
  // 0x49b7b2: mov dword ptr [0xb71928], eax
  W32((uint32_t)(0xb71928u),eax);
  // 0x49b7b7: mov dword ptr [0xb7192c], 0xe
  W32((uint32_t)(0xb7192cu),0xeu);
  // 0x49b7c1: mov dword ptr [0xb71934], eax
  W32((uint32_t)(0xb71934u),eax);
  // 0x49b7c6: mov dword ptr [0xb7193c], eax
  W32((uint32_t)(0xb7193cu),eax);
  // 0x49b7cb: mov dword ptr [0xb71944], eax
  W32((uint32_t)(0xb71944u),eax);
  // 0x49b7d0: mov dword ptr [0xb71948], 0xf
  W32((uint32_t)(0xb71948u),0xfu);
  // 0x49b7da: mov dword ptr [0xb71950], eax
  W32((uint32_t)(0xb71950u),eax);
  // 0x49b7df: mov dword ptr [0xb71958], eax
  W32((uint32_t)(0xb71958u),eax);
  // 0x49b7e4: mov dword ptr [0xb71960], eax
  W32((uint32_t)(0xb71960u),eax);
  // 0x49b7e9: mov dword ptr [0xb71964], 0x10
  W32((uint32_t)(0xb71964u),0x10u);
  // 0x49b7f3: mov dword ptr [0xb7196c], eax
  W32((uint32_t)(0xb7196cu),eax);
  // 0x49b7f8: mov dword ptr [0xb71974], eax
  W32((uint32_t)(0xb71974u),eax);
  // 0x49b7fd: mov dword ptr [0xb7197c], eax
  W32((uint32_t)(0xb7197cu),eax);
  // 0x49b802: mov dword ptr [0xb71980], 0x11
  W32((uint32_t)(0xb71980u),0x11u);
  // 0x49b80c: mov dword ptr [0xb71988], eax
  W32((uint32_t)(0xb71988u),eax);
  // 0x49b811: mov dword ptr [0xb71990], eax
  W32((uint32_t)(0xb71990u),eax);
  // 0x49b816: mov dword ptr [0xb71998], eax
  W32((uint32_t)(0xb71998u),eax);
  // 0x49b81b: mov dword ptr [0xb7199c], 0x12
  W32((uint32_t)(0xb7199cu),0x12u);
  // 0x49b825: mov dword ptr [0xb719a4], eax
  W32((uint32_t)(0xb719a4u),eax);
  // 0x49b82a: mov dword ptr [0xb719ac], eax
  W32((uint32_t)(0xb719acu),eax);
  // 0x49b82f: mov dword ptr [0xb719b4], eax
  W32((uint32_t)(0xb719b4u),eax);
  // 0x49b834: mov dword ptr [0xb719b8], 0x13
  W32((uint32_t)(0xb719b8u),0x13u);
  // 0x49b83e: mov dword ptr [0xb719c0], eax
  W32((uint32_t)(0xb719c0u),eax);
  // 0x49b843: mov dword ptr [0xb719c8], eax
  W32((uint32_t)(0xb719c8u),eax);
  // 0x49b848: mov dword ptr [0xb719d0], eax
  W32((uint32_t)(0xb719d0u),eax);
  // 0x49b84d: mov dword ptr [0xb719d4], 0x14
  W32((uint32_t)(0xb719d4u),0x14u);
  // 0x49b857: mov dword ptr [0xb719dc], eax
  W32((uint32_t)(0xb719dcu),eax);
  // 0x49b85c: mov dword ptr [0xb719e4], eax
  W32((uint32_t)(0xb719e4u),eax);
  // 0x49b861: mov dword ptr [0xb719ec], eax
  W32((uint32_t)(0xb719ecu),eax);
  // 0x49b866: mov dword ptr [0xb719f0], 0x15
  W32((uint32_t)(0xb719f0u),0x15u);
  // 0x49b870: mov dword ptr [0xb719f8], eax
  W32((uint32_t)(0xb719f8u),eax);
  // 0x49b875: mov dword ptr [0xb71a00], eax
  W32((uint32_t)(0xb71a00u),eax);
  // 0x49b87a: mov dword ptr [0xb71a08], eax
  W32((uint32_t)(0xb71a08u),eax);
  // 0x49b87f: mov dword ptr [0xb71a0c], 0x16
  W32((uint32_t)(0xb71a0cu),0x16u);
  // 0x49b889: mov dword ptr [0xb71a14], eax
  W32((uint32_t)(0xb71a14u),eax);
  // 0x49b88e: mov dword ptr [0xb71a1c], eax
  W32((uint32_t)(0xb71a1cu),eax);
  // 0x49b893: mov dword ptr [0xb71a24], eax
  W32((uint32_t)(0xb71a24u),eax);
  // 0x49b898: mov dword ptr [0xb71a28], 0x17
  W32((uint32_t)(0xb71a28u),0x17u);
  // 0x49b8a2: mov dword ptr [0xb71a30], eax
  W32((uint32_t)(0xb71a30u),eax);
  // 0x49b8a7: mov dword ptr [0xb71a38], eax
  W32((uint32_t)(0xb71a38u),eax);
  // 0x49b8ac: mov dword ptr [0xb71a40], eax
  W32((uint32_t)(0xb71a40u),eax);
  // 0x49b8b1: mov dword ptr [0xb71a44], 0x18
  W32((uint32_t)(0xb71a44u),0x18u);
  // 0x49b8bb: mov dword ptr [0xb71a4c], eax
  W32((uint32_t)(0xb71a4cu),eax);
  // 0x49b8c0: mov dword ptr [0xb71a54], eax
  W32((uint32_t)(0xb71a54u),eax);
  // 0x49b8c5: mov dword ptr [0xb71a5c], eax
  W32((uint32_t)(0xb71a5cu),eax);
  // 0x49b8ca: mov dword ptr [0xb71a60], 0x19
  W32((uint32_t)(0xb71a60u),0x19u);
  // 0x49b8d4: mov dword ptr [0xb71a68], eax
  W32((uint32_t)(0xb71a68u),eax);
  // 0x49b8d9: mov dword ptr [0xb71a70], eax
  W32((uint32_t)(0xb71a70u),eax);
  // 0x49b8de: mov dword ptr [0xb71a78], eax
  W32((uint32_t)(0xb71a78u),eax);
  // 0x49b8e3: mov dword ptr [0xb71a7c], 0x1a
  W32((uint32_t)(0xb71a7cu),0x1au);
  // 0x49b8ed: mov dword ptr [0xb71a84], eax
  W32((uint32_t)(0xb71a84u),eax);
  // 0x49b8f2: mov dword ptr [0xb71a8c], eax
  W32((uint32_t)(0xb71a8cu),eax);
  // 0x49b8f7: mov dword ptr [0xb71a94], eax
  W32((uint32_t)(0xb71a94u),eax);
  // 0x49b8fc: mov dword ptr [0xb71a98], 0x1b
  W32((uint32_t)(0xb71a98u),0x1bu);
  // 0x49b906: mov dword ptr [0xb71aa0], eax
  W32((uint32_t)(0xb71aa0u),eax);
  // 0x49b90b: mov dword ptr [0xb71aa8], eax
  W32((uint32_t)(0xb71aa8u),eax);
  // 0x49b910: mov dword ptr [0xb71ab0], eax
  W32((uint32_t)(0xb71ab0u),eax);
  // 0x49b915: mov dword ptr [0xb71ab4], 0x1c
  W32((uint32_t)(0xb71ab4u),0x1cu);
  // 0x49b91f: mov dword ptr [0xb71abc], eax
  W32((uint32_t)(0xb71abcu),eax);
  // 0x49b924: mov dword ptr [0xb71ac4], eax
  W32((uint32_t)(0xb71ac4u),eax);
  // 0x49b929: mov dword ptr [0xb71acc], eax
  W32((uint32_t)(0xb71accu),eax);
  // 0x49b92e: mov dword ptr [0xb71ad0], 0x1d
  W32((uint32_t)(0xb71ad0u),0x1du);
  // 0x49b938: mov dword ptr [0xb71ad8], eax
  W32((uint32_t)(0xb71ad8u),eax);
  // 0x49b93d: mov dword ptr [0xb71ae0], eax
  W32((uint32_t)(0xb71ae0u),eax);
  // 0x49b942: mov dword ptr [0xb71ae8], eax
  W32((uint32_t)(0xb71ae8u),eax);
  // 0x49b947: mov dword ptr [0xb71aec], 0x1e
  W32((uint32_t)(0xb71aecu),0x1eu);
  // 0x49b951: mov dword ptr [0xb71af4], eax
  W32((uint32_t)(0xb71af4u),eax);
  // 0x49b956: mov dword ptr [0xb71afc], eax
  W32((uint32_t)(0xb71afcu),eax);
  // 0x49b95b: mov dword ptr [0xb71b04], eax
  W32((uint32_t)(0xb71b04u),eax);
  // 0x49b960: mov dword ptr [0xb71b08], 0x1f
  W32((uint32_t)(0xb71b08u),0x1fu);
  // 0x49b96a: mov dword ptr [0xb71b10], eax
  W32((uint32_t)(0xb71b10u),eax);
  // 0x49b96f: mov dword ptr [0xb71b18], eax
  W32((uint32_t)(0xb71b18u),eax);
  // 0x49b974: mov dword ptr [0xb71b20], eax
  W32((uint32_t)(0xb71b20u),eax);
  // 0x49b979: mov dword ptr [0xb71b24], 0x20
  W32((uint32_t)(0xb71b24u),0x20u);
  // 0x49b983: mov dword ptr [0xb71b2c], eax
  W32((uint32_t)(0xb71b2cu),eax);
  // 0x49b988: mov dword ptr [0xb71b34], eax
  W32((uint32_t)(0xb71b34u),eax);
  // 0x49b98d: mov dword ptr [0xb71b3c], eax
  W32((uint32_t)(0xb71b3cu),eax);
  // 0x49b992: mov dword ptr [0xb71b40], 0x21
  W32((uint32_t)(0xb71b40u),0x21u);
  // 0x49b99c: mov dword ptr [0xb71b48], eax
  W32((uint32_t)(0xb71b48u),eax);
  // 0x49b9a1: mov dword ptr [0xb71b50], eax
  W32((uint32_t)(0xb71b50u),eax);
  // 0x49b9a6: mov dword ptr [0xb71b58], eax
  W32((uint32_t)(0xb71b58u),eax);
  // 0x49b9ab: mov dword ptr [0xb71b5c], 0x22
  W32((uint32_t)(0xb71b5cu),0x22u);
  // 0x49b9b5: mov dword ptr [0xb71b64], eax
  W32((uint32_t)(0xb71b64u),eax);
  // 0x49b9ba: mov dword ptr [0xb71b6c], eax
  W32((uint32_t)(0xb71b6cu),eax);
  // 0x49b9bf: mov dword ptr [0xb71b74], eax
  W32((uint32_t)(0xb71b74u),eax);
  // 0x49b9c4: mov dword ptr [0xb71b78], 0x23
  W32((uint32_t)(0xb71b78u),0x23u);
  // 0x49b9ce: mov dword ptr [0xb71b80], eax
  W32((uint32_t)(0xb71b80u),eax);
  // 0x49b9d3: mov dword ptr [0xb71b88], eax
  W32((uint32_t)(0xb71b88u),eax);
  // 0x49b9d8: mov dword ptr [0xb71b90], eax
  W32((uint32_t)(0xb71b90u),eax);
  // 0x49b9dd: mov dword ptr [0xb71b94], 0x24
  W32((uint32_t)(0xb71b94u),0x24u);
  // 0x49b9e7: mov dword ptr [0xb71b9c], eax
  W32((uint32_t)(0xb71b9cu),eax);
  // 0x49b9ec: mov dword ptr [0xb71ba4], eax
  W32((uint32_t)(0xb71ba4u),eax);
  // 0x49b9f1: mov dword ptr [0xb71bac], eax
  W32((uint32_t)(0xb71bacu),eax);
  // 0x49b9f6: mov dword ptr [0xb71bb0], 0x25
  W32((uint32_t)(0xb71bb0u),0x25u);
  // 0x49ba00: mov dword ptr [0xb71bb8], eax
  W32((uint32_t)(0xb71bb8u),eax);
  // 0x49ba05: mov dword ptr [0xb71bc0], eax
  W32((uint32_t)(0xb71bc0u),eax);
  // 0x49ba0a: mov dword ptr [0xb71bc8], eax
  W32((uint32_t)(0xb71bc8u),eax);
  // 0x49ba0f: mov dword ptr [0xb71bcc], 0x26
  W32((uint32_t)(0xb71bccu),0x26u);
  // 0x49ba19: mov dword ptr [0xb71bd4], eax
  W32((uint32_t)(0xb71bd4u),eax);
  // 0x49ba1e: mov dword ptr [0xb71bdc], eax
  W32((uint32_t)(0xb71bdcu),eax);
  // 0x49ba23: mov dword ptr [0xb71be4], eax
  W32((uint32_t)(0xb71be4u),eax);
  // 0x49ba28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049ba30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49ba30: mov eax, dword ptr [0xb6bc94]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc94u)));
  // 0x49ba35: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ba37: mov dword ptr [0xb6bc94], 1
  W32((uint32_t)(0xb6bc94u),0x1u);
  // 0x49ba41: jne 0x49ba93
  if ((fr!=0)) goto L_0049ba93;
  // 0x49ba43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49ba44: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49ba46: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49ba48: call 0x5f47b0
  esp-=4; W32(esp,0x49ba4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f47b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49ba4d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49ba50: mov dword ptr [0xb6bc98], eax
  W32((uint32_t)(0xb6bc98u),eax);
  // 0x49ba55: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49ba57: mov eax, 0xb6bca4
  eax=(uint32_t)(0xb6bca4u);
  // 0x49ba5c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0049ba60:;
  // 0x49ba60: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ba62: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x49ba64: mov dword ptr [eax + 8], 0
  W32((uint32_t)(eax+0x8u),0x0u);
  // 0x49ba6b: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x49ba6e: je 0x49ba74
  if ((fr==0)) goto L_0049ba74;
  // 0x49ba70: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x49ba72: jmp 0x49ba79
  goto L_0049ba79;
L_0049ba74:;
  // 0x49ba74: mov dword ptr [0xb6bc9c], eax
  W32((uint32_t)(0xb6bc9cu),eax);
L_0049ba79:;
  // 0x49ba79: add eax, 0x16c
  { uint32_t a=eax, b=0x16cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49ba7e: cmp eax, 0xb717a4
  { uint32_t a=eax, b=0xb717a4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49ba83: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x49ba85: jl 0x49ba60
  if (((int32_t)fa<(int32_t)fb)) goto L_0049ba60;
  // 0x49ba87: mov dword ptr [edx], 0
  W32((uint32_t)(edx),0x0u);
  // 0x49ba8d: mov dword ptr [0xb6bca0], edx
  W32((uint32_t)(0xb6bca0u),edx);
L_0049ba93:;
  // 0x49ba93: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
