#include "x86rt.h"
#include "x86_funcs.h"

void F_004f7610(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f7610: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f7611: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4f7613: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4f7616: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7619: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f761a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f761b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f761d: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f7620: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7621: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x4f7623: call 0x4f71a0
  esp-=4; W32(esp,0x4f7628u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f71a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7628: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f762a: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f762d: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4f7633: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f7636: call 0x60d8e0
  esp-=4; W32(esp,0x4f763bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f763b: fmul dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1*v; }
  // 0x4f7641: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x4f7647: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f764b: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f764d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f764e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f7650: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x4f7652: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x4f7654: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x4f765a: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f765c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f765e: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2+v; }
  // 0x4f7661: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f7664: fstp st(0)
  y1=y1; (void)0;
  // 0x4f7666: call 0x4f62b0
  esp-=4; W32(esp,0x4f766bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f62b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f766b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f766e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f7670: je 0x4f76c8
  if ((fr==0)) goto L_004f76c8;
  // 0x4f7672: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f7674: jne 0x4f76c8
  if ((fr!=0)) goto L_004f76c8;
  // 0x4f7676: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f767a: lea edi, [esi + 8]
  edi=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4f767d: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4f767f: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f7683: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4f7686: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f768a: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x4f768d: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4f768f: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4f7691: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4f7693: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4f7695: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4f7697: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4f7699: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4f769b: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4f769d: fsqrt 
  y4=sqrt(y4);
  // 0x4f769f: fstp st(3)
  y1=y4; (void)0;
  // 0x4f76a1: fstp st(0)
  y3=y3; (void)0;
  // 0x4f76a3: fstp st(0)
  y2=y2; (void)0;
  // 0x4f76a5: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f76ab: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f76ad: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f76b0: jne 0x4f76c8
  if ((fr!=0)) goto L_004f76c8;
  // 0x4f76b2: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4f76b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f76b5: call 0x5d2550
  esp-=4; W32(esp,0x4f76bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f76ba: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4f76be: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f76bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f76c0: call 0x60bf30
  esp-=4; W32(esp,0x4f76c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f76c5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f76c8:;
  // 0x4f76c8: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f76cd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f76cf: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f76d4: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f76d9: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f76e0: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f76e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f76e4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f76e6: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f76eb: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f76f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f76f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f76f2: call 0x5d2310
  esp-=4; W32(esp,0x4f76f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f76f7: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f76fa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f76fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f76fc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f76fd: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f76ff: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f7700: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f8cb0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f8cb0: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x4f8cb7: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f8cba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8cbb: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f8cbe: je 0x4f8cc5
  if ((fa==fb)) goto L_004f8cc5;
  // 0x4f8cc0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8cc1: je 0x4f8d12
  if (zf) goto L_004f8d12;
  // 0x4f8cc3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f8cc4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f8cc5:;
  // 0x4f8cc5: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8cc7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8cc8: call 0x5d2210
  esp-=4; W32(esp,0x4f8ccdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8ccd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f8ccf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8cd0: call 0x5d2210
  esp-=4; W32(esp,0x4f8cd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8cd5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8cd8: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x4f8ce2: mov dword ptr [esi + 0x124], 0
  W32((uint32_t)(esi+0x124u),0x0u);
  // 0x4f8cec: cmp word ptr [edi + 0x90], 0
  { uint32_t a=R16((uint32_t)(edi+0x90u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f8cf4: jne 0x4f8d0b
  if ((fa!=fb)) goto L_004f8d0b;
  // 0x4f8cf6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8cf8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8cf9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8cfa: call 0x4bb980
  esp-=4; W32(esp,0x4f8cffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8cff: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8d02: mov word ptr [edi + 0x90], 1
  W16((uint32_t)(edi+0x90u),0x1u);
L_004f8d0b:;
  // 0x4f8d0b: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004f8d12:;
  // 0x4f8d12: call 0x60d8e0
  esp-=4; W32(esp,0x4f8d17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f8d17: fsubr dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); y1=v-y1; }
  // 0x4f8d1d: fst dword ptr [edi + 0x148]
  W32((uint32_t)(edi+0x148u), rt_u32f((float)y1));
  // 0x4f8d23: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f8d29: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f8d2b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f8d2e: jp 0x4f8d6c
  if (pf) goto L_004f8d6c;
  // 0x4f8d30: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x4f8d32: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8d33: call 0x5d2550
  esp-=4; W32(esp,0x4f8d38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8d38: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8d3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8d3b: call 0x5d2230
  esp-=4; W32(esp,0x4f8d40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8d40: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f8d42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8d43: call 0x5d2230
  esp-=4; W32(esp,0x4f8d48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8d48: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8d4a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8d4b: call 0x5d2210
  esp-=4; W32(esp,0x4f8d50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8d50: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8d53: cmp word ptr [edi + 0x14e], 0x12
  { uint32_t a=R16((uint32_t)(edi+0x14eu)), b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f8d5b: jne 0x4f8d61
  if ((fa!=fb)) goto L_004f8d61;
  // 0x4f8d5d: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x4f8d5f: jmp 0x4f8d63
  goto L_004f8d63;
L_004f8d61:;
  // 0x4f8d61: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
L_004f8d63:;
  // 0x4f8d63: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8d64: call 0x5d2530
  esp-=4; W32(esp,0x4f8d69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8d69: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f8d6c:;
  // 0x4f8d6c: mov dword ptr [edi + 0x50], 0x43480000
  W32((uint32_t)(edi+0x50u),0x43480000u);
  // 0x4f8d73: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f8d75: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f8d76: jmp 0x4f6260
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6260(c); return;
}

void F_004f9080(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f9080: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f9081: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f9083: cmp word ptr [esi + 0x88], 2
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f908b: je 0x4f909b
  if ((fa==fb)) goto L_004f909b;
  // 0x4f908d: call 0x4f5b80
  esp-=4; W32(esp,0x4f9092u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f9092: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
L_004f909b:;
  // 0x4f909b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f909c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f90a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f90a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f90a1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f90a3: cmp word ptr [esi + 0x88], 4
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f90ab: je 0x4f90bb
  if ((fa==fb)) goto L_004f90bb;
  // 0x4f90ad: call 0x4f5b80
  esp-=4; W32(esp,0x4f90b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f90b2: mov word ptr [esi + 0x88], 3
  W16((uint32_t)(esi+0x88u),0x3u);
L_004f90bb:;
  // 0x4f90bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f90bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f9100(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f9100: sub esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9106: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f9107: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x4f910e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f910f: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4f9112: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f9113: lea ecx, [esp + 0x90]
  ecx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x4f911a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f911b: mov dword ptr [esp + 0x40], 0x43fa0000
  W32((uint32_t)(esp+0x40u),0x43fa0000u);
  // 0x4f9123: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x4f912b: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x4f9133: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x4f913b: call 0x60bf10
  esp-=4; W32(esp,0x4f9140u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9140: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x4f9147: mov esi, dword ptr [esi + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x4f914a: add eax, 0xffffff36
  { uint32_t a=eax, b=0xffffff36u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f914f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9152: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9155: ja 0x4f9188
  if ((fa>fb)) goto L_004f9188;
  // 0x4f9157: movzx edx, byte ptr [eax + 0x4f92d8]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4f92d8u)));
  // 0x4f915e: jmp dword ptr [edx*4 + 0x4f92c4]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4f92c4u)); switch (t) { case 0x4f9165u: goto L_004f9165; case 0x4f916cu: goto L_004f916c; case 0x4f9173u: goto L_004f9173; case 0x4f917au: goto L_004f917a; case 0x4f9181u: goto L_004f9181; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f9165:;
  // 0x4f9165: mov eax, 6
  eax=(uint32_t)(0x6u);
  // 0x4f916a: jmp 0x4f918c
  goto L_004f918c;
L_004f916c:;
  // 0x4f916c: mov eax, 0xe
  eax=(uint32_t)(0xeu);
  // 0x4f9171: jmp 0x4f918c
  goto L_004f918c;
L_004f9173:;
  // 0x4f9173: mov eax, 0xd
  eax=(uint32_t)(0xdu);
  // 0x4f9178: jmp 0x4f918c
  goto L_004f918c;
L_004f917a:;
  // 0x4f917a: mov eax, 9
  eax=(uint32_t)(0x9u);
  // 0x4f917f: jmp 0x4f918c
  goto L_004f918c;
L_004f9181:;
  // 0x4f9181: mov eax, 7
  eax=(uint32_t)(0x7u);
  // 0x4f9186: jmp 0x4f918c
  goto L_004f918c;
L_004f9188:;
  // 0x4f9188: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
L_004f918c:;
  // 0x4f918c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f918e: jle 0x4f9196
  if (((fr==0||((fr>>31)&1u)))) goto L_004f9196;
L_004f9190:;
  // 0x4f9190: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f9191: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f9194: jne 0x4f9190
  if (!zf) goto L_004f9190;
L_004f9196:;
  // 0x4f9196: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4f9199: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f919a: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4f919e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f919f: call 0x60bf10
  esp-=4; W32(esp,0x4f91a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f91a4: lea edi, [esi + 0x38]
  edi=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x4f91a7: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4f91a9: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4f91ab: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4f91af: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4f91b2: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4f91b6: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4f91b9: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4f91bd: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4f91c0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f91c3: lea edx, [esp + 0x8c]
  edx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x4f91ca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f91cb: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4f91cf: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x4f91d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f91d4: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4f91d8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f91d9: mov dword ptr [esp + 0x90], 0
  W32((uint32_t)(esp+0x90u),0x0u);
  // 0x4f91e4: mov dword ptr [esp + 0x8c], 0
  W32((uint32_t)(esp+0x8cu),0x0u);
  // 0x4f91ef: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x4f91fa: mov dword ptr [esp + 0x94], 0x3f800000
  W32((uint32_t)(esp+0x94u),0x3f800000u);
  // 0x4f9205: call 0x62ade0
  esp-=4; W32(esp,0x4f920au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f920a: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x4f9211: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4f9215: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f9216: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f9217: call 0x60bf30
  esp-=4; W32(esp,0x4f921cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f921c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f921f: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4f9223: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f9224: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4f9228: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f9229: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f922d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f922e: call 0x62ade0
  esp-=4; W32(esp,0x4f9233u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9233: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f9237: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x4f9239: lea edx, [esp + 0x8c]
  edx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x4f9240: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f9241: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4f9245: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f9249: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f924a: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f924e: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1+v; }
  // 0x4f9251: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4f9255: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f9259: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1+v; }
  // 0x4f925c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4f9260: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4f9263: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4f9267: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f926b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f926c: call 0x62ade0
  esp-=4; W32(esp,0x4f9271u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9271: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f9275: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4f9279: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x4f9280: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f9284: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f9285: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4f9289: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f928a: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f928e: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x4f9292: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f9296: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f929a: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x4f929e: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4f92a2: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4f92a6: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x4f92aa: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4f92ae: call 0x62a5f0
  esp-=4; W32(esp,0x4f92b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f92b3: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4f92b7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f92b8: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x4f92bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f92bc: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f92c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f92f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f92f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f92f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f92f2: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f92f5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f92f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f92f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f92f8: call 0x4b6810
  esp-=4; W32(esp,0x4f92fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f92fd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f92ff: mov ax, word ptr [ebx + 0x154]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x154u)))&0xffffu);
  // 0x4f9306: lea ebp, [ebx + 0x134]
  ebp=(uint32_t)((uint32_t)(ebx+0x134u));
  // 0x4f930c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f930d: call 0x46e4f0
  esp-=4; W32(esp,0x4f9312u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9312: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f9314: mov ax, word ptr [edi + 0x152]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x152u)))&0xffffu);
  // 0x4f931b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f931e: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9322: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x4f9326: je 0x4f932e
  if ((fa==fb)) goto L_004f932e;
  // 0x4f9328: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f932c: jne 0x4f9357
  if ((fa!=fb)) goto L_004f9357;
L_004f932e:;
  // 0x4f932e: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4f9330: call 0x4a3230
  esp-=4; W32(esp,0x4f9335u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9335: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9338: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f933a: je 0x4f9357
  if ((fr==0)) goto L_004f9357;
  // 0x4f933c: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x4f9341: call 0x4a3230
  esp-=4; W32(esp,0x4f9346u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9346: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9349: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f934b: je 0x4f9357
  if ((fr==0)) goto L_004f9357;
  // 0x4f934d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f934f: je 0x4f9357
  if ((fr==0)) goto L_004f9357;
  // 0x4f9351: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4f9353: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
L_004f9357:;
  // 0x4f9357: movzx eax, word ptr [edi + 0x14e]
  eax=(uint32_t)(R16((uint32_t)(edi+0x14eu)));
  // 0x4f935e: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9361: ja 0x4fa814
  if ((fa>fb)) goto L_004fa814;
  // 0x4f9367: jmp dword ptr [eax*4 + 0x4fa82c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4fa82cu)); switch (t) { case 0x4f936eu: goto L_004f936e; case 0x4f9ddau: goto L_004f9dda; case 0x4f9e1du: goto L_004f9e1d; case 0x4f9f12u: goto L_004f9f12; case 0x4fa031u: goto L_004fa031; case 0x4fa074u: goto L_004fa074; case 0x4fa0cfu: goto L_004fa0cf; case 0x4fa11eu: goto L_004fa11e; case 0x4fa28au: goto L_004fa28a; case 0x4fa2dau: goto L_004fa2da; case 0x4fa422u: goto L_004fa422; case 0x4fa475u: goto L_004fa475; case 0x4fa4d0u: goto L_004fa4d0; case 0x4fa5b3u: goto L_004fa5b3; case 0x4fa687u: goto L_004fa687; case 0x4fa6d6u: goto L_004fa6d6; case 0x4fa7bbu: goto L_004fa7bb; case 0x4fa814u: goto L_004fa814; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f936e:;
  // 0x4f936e: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x4f9371: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9374: ja 0x4fa814
  if ((fa>fb)) goto L_004fa814;
  // 0x4f937a: jmp dword ptr [eax*4 + 0x4fa884]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4fa884u)); switch (t) { case 0x4f9381u: goto L_004f9381; case 0x4f94e8u: goto L_004f94e8; case 0x4f961eu: goto L_004f961e; case 0x4f97c8u: goto L_004f97c8; case 0x4f98e5u: goto L_004f98e5; case 0x4f9a22u: goto L_004f9a22; case 0x4f9b50u: goto L_004f9b50; case 0x4f9c86u: goto L_004f9c86; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f9381:;
  // 0x4f9381: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4f9383: call 0x4f6160
  esp-=4; W32(esp,0x4f9388u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9388: movzx ecx, word ptr [ebp + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4f938c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f938d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f938f: call 0x4f5da0
  esp-=4; W32(esp,0x4f9394u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9394: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9397: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9399: je 0x4f93c6
  if ((fr==0)) goto L_004f93c6;
  // 0x4f939b: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f939d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f939e: call 0x5d2550
  esp-=4; W32(esp,0x4f93a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f93a3: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f93a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f93a6: call 0x5d2530
  esp-=4; W32(esp,0x4f93abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f93ab: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f93ae: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f93b1: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f93bb: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4f93c1: jmp 0x4f94c6
  goto L_004f94c6;
L_004f93c6:;
  // 0x4f93c6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f93c8: call 0x4f51d0
  esp-=4; W32(esp,0x4f93cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f93cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f93cf: je 0x4f9423
  if ((fr==0)) goto L_004f9423;
  // 0x4f93d1: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f93d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f93d4: call 0x5d2550
  esp-=4; W32(esp,0x4f93d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f93d9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4f93db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f93dc: call 0x5d2530
  esp-=4; W32(esp,0x4f93e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f93e1: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f93e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f93e7: call 0x4a3300
  esp-=4; W32(esp,0x4f93ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f93ec: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f93ef: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f93f2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f93f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f93f6: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f93fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f93fc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f9401: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f9406: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f9410: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4f9416: call 0x46cdf0
  esp-=4; W32(esp,0x4f941bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f941b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f941e: jmp 0x4f94bf
  goto L_004f94bf;
L_004f9423:;
  // 0x4f9423: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9425: call 0x4f5210
  esp-=4; W32(esp,0x4f942au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f942a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f942c: je 0x4f949c
  if ((fr==0)) goto L_004f949c;
  // 0x4f942e: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9431: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f9432: call 0x60bae0
  esp-=4; W32(esp,0x4f9437u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9437: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4f943a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f943d: call 0x60baa0
  esp-=4; W32(esp,0x4f9442u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9442: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4f9444: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9447: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f944d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f944f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f9452: jp 0x4f9458
  if (pf) goto L_004f9458;
  // 0x4f9454: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4f9456: jmp 0x4f945a
  goto L_004f945a;
L_004f9458:;
  // 0x4f9458: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
L_004f945a:;
  // 0x4f945a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f945b: call 0x5d2550
  esp-=4; W32(esp,0x4f9460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9460: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9463: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f9465: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9466: call 0x5d2530
  esp-=4; W32(esp,0x4f946bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f946b: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f946e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9470: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9472: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f9477: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9478: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f947d: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f9482: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f948c: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4f9492: call 0x46cdf0
  esp-=4; W32(esp,0x4f9497u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9497: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f949a: jmp 0x4f94bf
  goto L_004f94bf;
L_004f949c:;
  // 0x4f949c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f949e: call 0x4f5280
  esp-=4; W32(esp,0x4f94a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f94a3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f94a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f94a7: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f94ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f94ad: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f94b2: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f94b7: call 0x46cdf0
  esp-=4; W32(esp,0x4f94bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f94bc: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f94bf:;
  // 0x4f94bf: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f94c1: call 0x4f9080
  esp-=4; W32(esp,0x4f94c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004f94c6:;
  // 0x4f94c6: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x4f94ca: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f94ce: jne 0x4fa363
  if ((fa!=fb)) goto L_004fa363;
  // 0x4f94d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f94d6: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f94d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f94da: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f94db: call 0x5b5820
  esp-=4; W32(esp,0x4f94e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f94e0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f94e3: jmp 0x4fa814
  goto L_004fa814;
L_004f94e8:;
  // 0x4f94e8: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4f94ea: call 0x4f6160
  esp-=4; W32(esp,0x4f94efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f94ef: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4f94f3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f94f4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f94f6: call 0x4f5da0
  esp-=4; W32(esp,0x4f94fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f94fb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f94fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9500: je 0x4f9511
  if ((fr==0)) goto L_004f9511;
  // 0x4f9502: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f9504: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9505: call 0x5d2550
  esp-=4; W32(esp,0x4f950au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f950a: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f950c: jmp 0x4f9caa
  goto L_004f9caa;
L_004f9511:;
  // 0x4f9511: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9513: call 0x4f51d0
  esp-=4; W32(esp,0x4f9518u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9518: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f951a: je 0x4f9582
  if ((fr==0)) goto L_004f9582;
  // 0x4f951c: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f951e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f951f: call 0x5d2550
  esp-=4; W32(esp,0x4f9524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9524: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4f9526: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9527: call 0x5d2530
  esp-=4; W32(esp,0x4f952cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f952c: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f9531: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9532: call 0x4a3300
  esp-=4; W32(esp,0x4f9537u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9537: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f953a: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f953d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f953f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9541: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f9546: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9547: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f954c: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f9551: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f955b: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4f9561: call 0x46cdf0
  esp-=4; W32(esp,0x4f9566u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9566: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9568: call 0x4f9080
  esp-=4; W32(esp,0x4f956du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f956d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f956f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9570: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9573: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f9574: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f9575: call 0x4ed1b0
  esp-=4; W32(esp,0x4f957au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f957a: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f957d: jmp 0x4fa814
  goto L_004fa814;
L_004f9582:;
  // 0x4f9582: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9584: call 0x4f5210
  esp-=4; W32(esp,0x4f9589u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9589: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f958b: je 0x4f95d7
  if ((fr==0)) goto L_004f95d7;
  // 0x4f958d: lea esi, [ebp + 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9590: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f9591: call 0x60bae0
  esp-=4; W32(esp,0x4f9596u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9596: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4f9599: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f959c: call 0x60baa0
  esp-=4; W32(esp,0x4f95a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f95a1: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4f95a3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f95a6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f95ac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f95ae: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f95b1: jp 0x4f95c5
  if (pf) goto L_004f95c5;
  // 0x4f95b3: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4f95b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f95b6: call 0x5d2550
  esp-=4; W32(esp,0x4f95bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f95bb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f95be: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f95c0: jmp 0x4f9d8f
  goto L_004f9d8f;
L_004f95c5:;
  // 0x4f95c5: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4f95c7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f95c8: call 0x5d2550
  esp-=4; W32(esp,0x4f95cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f95cd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f95d0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f95d2: jmp 0x4f9d8f
  goto L_004f9d8f;
L_004f95d7:;
  // 0x4f95d7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f95d9: call 0x4f5280
  esp-=4; W32(esp,0x4f95deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f95de: mov eax, dword ptr [edi + 0x74]
  eax=(uint32_t)(R32((uint32_t)(edi+0x74u)));
  // 0x4f95e1: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4f95e5: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f95e7: je 0x4f9612
  if ((fa==fb)) goto L_004f9612;
  // 0x4f95e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f95eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f95ed: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f95f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f95f3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f95f8: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f95fd: call 0x46cdf0
  esp-=4; W32(esp,0x4f9602u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9602: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9604: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9605: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9608: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_004f9609:;
  // 0x4f9609: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f960a: call 0x4ed1b0
  esp-=4; W32(esp,0x4f960fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f960f: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f9612:;
  // 0x4f9612: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9614: call 0x4f9080
  esp-=4; W32(esp,0x4f9619u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9619: jmp 0x4fa814
  goto L_004fa814;
L_004f961e:;
  // 0x4f961e: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4f9620: call 0x4f6160
  esp-=4; W32(esp,0x4f9625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9625: movzx ecx, word ptr [ebp + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4f9629: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f962a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f962c: call 0x4f5da0
  esp-=4; W32(esp,0x4f9631u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9631: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9634: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9636: je 0x4f96ac
  if ((fr==0)) goto L_004f96ac;
  // 0x4f9638: cmp word ptr [edi + 0x152], 7
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9640: jne 0x4f9678
  if ((fa!=fb)) goto L_004f9678;
  // 0x4f9642: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9645: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f9646: call 0x60bae0
  esp-=4; W32(esp,0x4f964bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f964b: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4f964e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f9651: call 0x60baa0
  esp-=4; W32(esp,0x4f9656u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9656: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4f9658: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f965b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f9661: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f9663: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f9666: jp 0x4f9674
  if (pf) goto L_004f9674;
  // 0x4f9668: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4f966a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f966b: call 0x5d2550
  esp-=4; W32(esp,0x4f9670u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9670: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4f9672: jmp 0x4f9682
  goto L_004f9682;
L_004f9674:;
  // 0x4f9674: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4f9676: jmp 0x4f967a
  goto L_004f967a;
L_004f9678:;
  // 0x4f9678: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
L_004f967a:;
  // 0x4f967a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f967b: call 0x5d2550
  esp-=4; W32(esp,0x4f9680u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9680: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_004f9682:;
  // 0x4f9682: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9683: call 0x5d2530
  esp-=4; W32(esp,0x4f9688u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9688: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f968b: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9690: jne 0x4f97f5
  if ((fa!=fb)) goto L_004f97f5;
  // 0x4f9696: mov ecx, dword ptr [ebp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x4f9699: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f969c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f969d: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4f969f: call 0x4f5300
  esp-=4; W32(esp,0x4f96a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f96a4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f96a7: jmp 0x4f97b3
  goto L_004f97b3;
L_004f96ac:;
  // 0x4f96ac: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f96ae: call 0x4f51d0
  esp-=4; W32(esp,0x4f96b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f96b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f96b5: je 0x4f9731
  if ((fr==0)) goto L_004f9731;
  // 0x4f96b7: cmp word ptr [edi + 0x152], 7
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f96bf: jne 0x4f96ef
  if ((fa!=fb)) goto L_004f96ef;
  // 0x4f96c1: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f96c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f96c5: call 0x60bae0
  esp-=4; W32(esp,0x4f96cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f96ca: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4f96cd: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f96d0: call 0x60baa0
  esp-=4; W32(esp,0x4f96d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f96d5: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4f96d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f96da: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f96e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f96e2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f96e5: jp 0x4f96eb
  if (pf) goto L_004f96eb;
  // 0x4f96e7: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4f96e9: jmp 0x4f96f1
  goto L_004f96f1;
L_004f96eb:;
  // 0x4f96eb: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4f96ed: jmp 0x4f96f1
  goto L_004f96f1;
L_004f96ef:;
  // 0x4f96ef: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
L_004f96f1:;
  // 0x4f96f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f96f2: call 0x5d2550
  esp-=4; W32(esp,0x4f96f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f96f7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f96fa: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f96ff: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9700: call 0x4a3300
  esp-=4; W32(esp,0x4f9705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9705: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f9708: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f970b: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9710: jne 0x4f972d
  if ((fa!=fb)) goto L_004f972d;
  // 0x4f9712: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4f9714: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9715: call 0x5d2530
  esp-=4; W32(esp,0x4f971au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f971a: mov ecx, dword ptr [ebp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x4f971d: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9720: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f9721: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4f9723: call 0x4f5300
  esp-=4; W32(esp,0x4f9728u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9728: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f972b: jmp 0x4f9790
  goto L_004f9790;
L_004f972d:;
  // 0x4f972d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4f972f: jmp 0x4f976b
  goto L_004f976b;
L_004f9731:;
  // 0x4f9731: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9733: call 0x4f5210
  esp-=4; W32(esp,0x4f9738u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9738: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f973a: je 0x4f9789
  if ((fr==0)) goto L_004f9789;
  // 0x4f973c: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f973e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f973f: call 0x5d2550
  esp-=4; W32(esp,0x4f9744u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9744: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9747: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f974c: jne 0x4f9769
  if ((fa!=fb)) goto L_004f9769;
  // 0x4f974e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f9750: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9751: call 0x5d2530
  esp-=4; W32(esp,0x4f9756u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9756: mov ecx, dword ptr [ebp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x4f9759: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f975c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f975d: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4f975f: call 0x4f5300
  esp-=4; W32(esp,0x4f9764u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9764: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9767: jmp 0x4f9790
  goto L_004f9790;
L_004f9769:;
  // 0x4f9769: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_004f976b:;
  // 0x4f976b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f976c: call 0x5d2530
  esp-=4; W32(esp,0x4f9771u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9771: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f9774: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9777: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f9781: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4f9787: jmp 0x4f9790
  goto L_004f9790;
L_004f9789:;
  // 0x4f9789: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f978b: call 0x4f5280
  esp-=4; W32(esp,0x4f9790u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004f9790:;
  // 0x4f9790: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9792: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9794: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f9799: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f979a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f979f: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f97a4: call 0x46cdf0
  esp-=4; W32(esp,0x4f97a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f97a9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f97ac:;
  // 0x4f97ac: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f97ae: call 0x4f9080
  esp-=4; W32(esp,0x4f97b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004f97b3:;
  // 0x4f97b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f97b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f97b6: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f97b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f97ba: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f97bb: call 0x4ed1b0
  esp-=4; W32(esp,0x4f97c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f97c0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f97c3: jmp 0x4fa814
  goto L_004fa814;
L_004f97c8:;
  // 0x4f97c8: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4f97ca: call 0x4f6160
  esp-=4; W32(esp,0x4f97cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f97cf: movzx ecx, word ptr [ebp + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4f97d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f97d4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f97d6: call 0x4f5da0
  esp-=4; W32(esp,0x4f97dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f97db: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f97de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f97e0: je 0x4f980a
  if ((fr==0)) goto L_004f980a;
  // 0x4f97e2: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f97e4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f97e5: call 0x5d2550
  esp-=4; W32(esp,0x4f97eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f97ea: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f97ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f97ed: call 0x5d2530
  esp-=4; W32(esp,0x4f97f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f97f2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f97f5:;
  // 0x4f97f5: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f97f8: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f9802: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4f9808: jmp 0x4f97b3
  goto L_004f97b3;
L_004f980a:;
  // 0x4f980a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f980c: call 0x4f51d0
  esp-=4; W32(esp,0x4f9811u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9811: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9813: je 0x4f9867
  if ((fr==0)) goto L_004f9867;
  // 0x4f9815: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f9817: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9818: call 0x5d2550
  esp-=4; W32(esp,0x4f981du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f981d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4f981f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9820: call 0x5d2530
  esp-=4; W32(esp,0x4f9825u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9825: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f982a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f982b: call 0x4a3300
  esp-=4; W32(esp,0x4f9830u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9830: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f9833: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f9836: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9838: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f983a: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f983f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9840: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f9845: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f984a: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f9854: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4f985a: call 0x46cdf0
  esp-=4; W32(esp,0x4f985fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f985f: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9862: jmp 0x4f97ac
  goto L_004f97ac;
L_004f9867:;
  // 0x4f9867: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9869: call 0x4f5210
  esp-=4; W32(esp,0x4f986eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f986e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9870: je 0x4f9789
  if ((fr==0)) goto L_004f9789;
  // 0x4f9876: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9879: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f987a: call 0x60bae0
  esp-=4; W32(esp,0x4f987fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f987f: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4f9882: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f9885: call 0x60baa0
  esp-=4; W32(esp,0x4f988au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f988a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f9890: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9893: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f9895: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f9898: jne 0x4f989e
  if ((fr!=0)) goto L_004f989e;
  // 0x4f989a: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4f989c: jmp 0x4f98a0
  goto L_004f98a0;
L_004f989e:;
  // 0x4f989e: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
L_004f98a0:;
  // 0x4f98a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f98a1: call 0x5d2550
  esp-=4; W32(esp,0x4f98a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f98a6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f98a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f98ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f98ac: call 0x5d2530
  esp-=4; W32(esp,0x4f98b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f98b1: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f98b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f98b6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f98b8: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f98bd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f98be: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f98c3: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f98c8: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f98d2: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4f98d8: call 0x46cdf0
  esp-=4; W32(esp,0x4f98ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f98dd: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f98e0: jmp 0x4f97ac
  goto L_004f97ac;
L_004f98e5:;
  // 0x4f98e5: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4f98e7: call 0x4f6160
  esp-=4; W32(esp,0x4f98ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f98ec: movzx ecx, word ptr [ebp + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4f98f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f98f1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f98f3: call 0x4f5da0
  esp-=4; W32(esp,0x4f98f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f98f8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f98fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f98fd: je 0x4f9924
  if ((fr==0)) goto L_004f9924;
  // 0x4f98ff: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f9901: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9902: call 0x5d2550
  esp-=4; W32(esp,0x4f9907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9907: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f9909: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f990a: call 0x5d2530
  esp-=4; W32(esp,0x4f990fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f990f: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f9912: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9914: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9915: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9918: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4f991e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f991f: jmp 0x4f9cc0
  goto L_004f9cc0;
L_004f9924:;
  // 0x4f9924: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9926: call 0x4f51d0
  esp-=4; W32(esp,0x4f992bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f992b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f992d: je 0x4f9995
  if ((fr==0)) goto L_004f9995;
  // 0x4f992f: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f9931: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9932: call 0x5d2550
  esp-=4; W32(esp,0x4f9937u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9937: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4f9939: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f993a: call 0x5d2530
  esp-=4; W32(esp,0x4f993fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f993f: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f9944: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9945: call 0x4a3300
  esp-=4; W32(esp,0x4f994au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f994a: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f994d: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f9950: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9952: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9954: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f9959: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f995a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f995f: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f9964: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f996e: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x4f9974: call 0x46cdf0
  esp-=4; W32(esp,0x4f9979u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9979: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f997b: call 0x4f9080
  esp-=4; W32(esp,0x4f9980u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9980: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9982: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9983: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9986: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f9987: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f9988: call 0x4ed1b0
  esp-=4; W32(esp,0x4f998du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f998d: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9990: jmp 0x4fa814
  goto L_004fa814;
L_004f9995:;
  // 0x4f9995: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9997: call 0x4f5210
  esp-=4; W32(esp,0x4f999cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f999c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f999e: je 0x4f99e9
  if ((fr==0)) goto L_004f99e9;
  // 0x4f99a0: lea esi, [ebp + 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f99a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f99a4: call 0x60bae0
  esp-=4; W32(esp,0x4f99a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f99a9: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4f99ac: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f99af: call 0x60baa0
  esp-=4; W32(esp,0x4f99b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f99b4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f99ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f99bd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f99bf: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f99c2: jne 0x4f99c8
  if ((fr!=0)) goto L_004f99c8;
  // 0x4f99c4: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4f99c6: jmp 0x4f99ca
  goto L_004f99ca;
L_004f99c8:;
  // 0x4f99c8: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
L_004f99ca:;
  // 0x4f99ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f99cb: call 0x5d2550
  esp-=4; W32(esp,0x4f99d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f99d0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f99d3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f99d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f99d6: call 0x5d2530
  esp-=4; W32(esp,0x4f99dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f99db: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f99de: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4f99e4: jmp 0x4f9d9e
  goto L_004f9d9e;
L_004f99e9:;
  // 0x4f99e9: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f99eb: call 0x4f5280
  esp-=4; W32(esp,0x4f99f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f99f0: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4f99f4: cmp dword ptr [edi + 0x74], ecx
  { uint32_t a=R32((uint32_t)(edi+0x74u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f99f7: je 0x4f9612
  if ((fa==fb)) goto L_004f9612;
  // 0x4f99fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f99ff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9a01: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f9a06: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9a07: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f9a0c: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f9a11: call 0x46cdf0
  esp-=4; W32(esp,0x4f9a16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9a16: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9a18: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9a19: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9a1c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f9a1d: jmp 0x4f9609
  goto L_004f9609;
L_004f9a22:;
  // 0x4f9a22: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4f9a24: call 0x4f6160
  esp-=4; W32(esp,0x4f9a29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9a29: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4f9a2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f9a2e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9a30: call 0x4f5da0
  esp-=4; W32(esp,0x4f9a35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9a35: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9a38: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9a3a: je 0x4f9a67
  if ((fr==0)) goto L_004f9a67;
  // 0x4f9a3c: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x4f9a3e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9a3f: call 0x5d2550
  esp-=4; W32(esp,0x4f9a44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9a44: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f9a46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9a47: call 0x5d2530
  esp-=4; W32(esp,0x4f9a4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9a4c: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f9a4f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9a52: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f9a5c: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x4f9a62: jmp 0x4fa36d
  goto L_004fa36d;
L_004f9a67:;
  // 0x4f9a67: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9a69: call 0x4f51d0
  esp-=4; W32(esp,0x4f9a6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9a6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9a70: je 0x4f9acb
  if ((fr==0)) goto L_004f9acb;
  // 0x4f9a72: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x4f9a74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9a75: call 0x5d2550
  esp-=4; W32(esp,0x4f9a7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9a7a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4f9a7c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9a7d: call 0x5d2530
  esp-=4; W32(esp,0x4f9a82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9a82: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f9a87: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9a88: call 0x4a3300
  esp-=4; W32(esp,0x4f9a8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9a8d: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f9a90: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f9a93: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9a95: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9a97: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f9a9c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9a9d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f9aa2: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f9aa7: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f9ab1: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4f9ab7: call 0x46cdf0
  esp-=4; W32(esp,0x4f9abcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9abc: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9abf: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9ac1: call 0x4f9080
  esp-=4; W32(esp,0x4f9ac6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9ac6: jmp 0x4fa36d
  goto L_004fa36d;
L_004f9acb:;
  // 0x4f9acb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9acd: call 0x4f5210
  esp-=4; W32(esp,0x4f9ad2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9ad2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9ad4: je 0x4f9b21
  if ((fr==0)) goto L_004f9b21;
  // 0x4f9ad6: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4f9ad8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9ad9: call 0x5d2550
  esp-=4; W32(esp,0x4f9adeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9ade: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f9ae0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9ae1: call 0x5d2530
  esp-=4; W32(esp,0x4f9ae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9ae6: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f9ae9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9aeb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9aed: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f9af2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9af3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f9af8: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f9afd: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f9b07: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4f9b0d: call 0x46cdf0
  esp-=4; W32(esp,0x4f9b12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9b12: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9b15: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9b17: call 0x4f9080
  esp-=4; W32(esp,0x4f9b1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9b1c: jmp 0x4fa36d
  goto L_004fa36d;
L_004f9b21:;
  // 0x4f9b21: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9b23: call 0x4f5280
  esp-=4; W32(esp,0x4f9b28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9b28: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9b2a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9b2c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f9b31: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9b32: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f9b37: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f9b3c: call 0x46cdf0
  esp-=4; W32(esp,0x4f9b41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9b41: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9b44: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9b46: call 0x4f9080
  esp-=4; W32(esp,0x4f9b4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9b4b: jmp 0x4fa36d
  goto L_004fa36d;
L_004f9b50:;
  // 0x4f9b50: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4f9b52: call 0x4f6160
  esp-=4; W32(esp,0x4f9b57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9b57: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4f9b5b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f9b5c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9b5e: call 0x4f5da0
  esp-=4; W32(esp,0x4f9b63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9b63: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9b66: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9b68: je 0x4f9b79
  if ((fr==0)) goto L_004f9b79;
  // 0x4f9b6a: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x4f9b6c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9b6d: call 0x5d2550
  esp-=4; W32(esp,0x4f9b72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9b72: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f9b74: jmp 0x4f9caa
  goto L_004f9caa;
L_004f9b79:;
  // 0x4f9b79: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9b7b: call 0x4f51d0
  esp-=4; W32(esp,0x4f9b80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9b80: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9b82: je 0x4f9bea
  if ((fr==0)) goto L_004f9bea;
  // 0x4f9b84: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x4f9b86: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9b87: call 0x5d2550
  esp-=4; W32(esp,0x4f9b8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9b8c: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4f9b8e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9b8f: call 0x5d2530
  esp-=4; W32(esp,0x4f9b94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9b94: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f9b99: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9b9a: call 0x4a3300
  esp-=4; W32(esp,0x4f9b9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9b9f: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f9ba2: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f9ba5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9ba7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9ba9: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f9bae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9baf: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f9bb4: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f9bb9: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f9bc3: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4f9bc9: call 0x46cdf0
  esp-=4; W32(esp,0x4f9bceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9bce: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9bd0: call 0x4f9080
  esp-=4; W32(esp,0x4f9bd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9bd5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9bd7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9bd8: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9bdb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f9bdc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f9bdd: call 0x4ed1b0
  esp-=4; W32(esp,0x4f9be2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9be2: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9be5: jmp 0x4fa814
  goto L_004fa814;
L_004f9bea:;
  // 0x4f9bea: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9bec: call 0x4f5210
  esp-=4; W32(esp,0x4f9bf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9bf1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9bf3: je 0x4f9c4d
  if ((fr==0)) goto L_004f9c4d;
  // 0x4f9bf5: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4f9bf7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9bf8: call 0x5d2550
  esp-=4; W32(esp,0x4f9bfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9bfd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f9bff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9c00: call 0x5d2530
  esp-=4; W32(esp,0x4f9c05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9c05: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f9c08: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9c0a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9c0c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f9c11: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9c12: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f9c17: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f9c1c: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f9c26: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x4f9c2c: call 0x46cdf0
  esp-=4; W32(esp,0x4f9c31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9c31: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9c33: call 0x4f9080
  esp-=4; W32(esp,0x4f9c38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9c38: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9c3a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9c3b: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9c3e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f9c3f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f9c40: call 0x4ed1b0
  esp-=4; W32(esp,0x4f9c45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9c45: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9c48: jmp 0x4fa814
  goto L_004fa814;
L_004f9c4d:;
  // 0x4f9c4d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9c4f: call 0x4f5280
  esp-=4; W32(esp,0x4f9c54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9c54: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4f9c58: cmp dword ptr [edi + 0x74], eax
  { uint32_t a=R32((uint32_t)(edi+0x74u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9c5b: je 0x4f9612
  if ((fa==fb)) goto L_004f9612;
  // 0x4f9c61: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9c63: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9c65: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f9c6a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9c6b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f9c70: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f9c75: call 0x46cdf0
  esp-=4; W32(esp,0x4f9c7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9c7a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9c7c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9c7d: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9c80: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f9c81: jmp 0x4f9609
  goto L_004f9609;
L_004f9c86:;
  // 0x4f9c86: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4f9c88: call 0x4f6160
  esp-=4; W32(esp,0x4f9c8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9c8d: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4f9c91: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f9c92: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9c94: call 0x4f5da0
  esp-=4; W32(esp,0x4f9c99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9c99: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9c9c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9c9e: je 0x4f9cd8
  if ((fr==0)) goto L_004f9cd8;
  // 0x4f9ca0: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f9ca2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9ca3: call 0x5d2550
  esp-=4; W32(esp,0x4f9ca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9ca8: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
L_004f9caa:;
  // 0x4f9caa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9cab: call 0x5d2530
  esp-=4; W32(esp,0x4f9cb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9cb0: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f9cb3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9cb5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9cb6: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9cb9: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4f9cbf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_004f9cc0:;
  // 0x4f9cc0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f9cc1: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f9ccb: call 0x4ed1b0
  esp-=4; W32(esp,0x4f9cd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9cd0: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9cd3: jmp 0x4fa814
  goto L_004fa814;
L_004f9cd8:;
  // 0x4f9cd8: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9cda: call 0x4f51d0
  esp-=4; W32(esp,0x4f9cdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9cdf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9ce1: je 0x4f9d49
  if ((fr==0)) goto L_004f9d49;
  // 0x4f9ce3: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f9ce5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9ce6: call 0x5d2550
  esp-=4; W32(esp,0x4f9cebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9ceb: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f9ced: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9cee: call 0x5d2530
  esp-=4; W32(esp,0x4f9cf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9cf3: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f9cf8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9cf9: call 0x4a3300
  esp-=4; W32(esp,0x4f9cfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9cfe: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f9d01: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f9d04: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9d06: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9d08: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f9d0d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9d0e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f9d13: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f9d18: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f9d22: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4f9d28: call 0x46cdf0
  esp-=4; W32(esp,0x4f9d2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9d2d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9d2f: call 0x4f9080
  esp-=4; W32(esp,0x4f9d34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9d34: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9d36: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9d37: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9d3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f9d3b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f9d3c: call 0x4ed1b0
  esp-=4; W32(esp,0x4f9d41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9d41: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9d44: jmp 0x4fa814
  goto L_004fa814;
L_004f9d49:;
  // 0x4f9d49: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9d4b: call 0x4f5210
  esp-=4; W32(esp,0x4f9d50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9d50: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9d52: je 0x4f95d7
  if ((fr==0)) goto L_004f95d7;
  // 0x4f9d58: lea esi, [ebp + 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9d5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f9d5c: call 0x60bae0
  esp-=4; W32(esp,0x4f9d61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9d61: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4f9d64: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f9d67: call 0x60baa0
  esp-=4; W32(esp,0x4f9d6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9d6c: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4f9d6e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9d71: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f9d77: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f9d79: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f9d7c: jp 0x4f9d82
  if (pf) goto L_004f9d82;
  // 0x4f9d7e: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4f9d80: jmp 0x4f9d84
  goto L_004f9d84;
L_004f9d82:;
  // 0x4f9d82: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
L_004f9d84:;
  // 0x4f9d84: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9d85: call 0x5d2550
  esp-=4; W32(esp,0x4f9d8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9d8a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9d8d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
L_004f9d8f:;
  // 0x4f9d8f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9d90: call 0x5d2530
  esp-=4; W32(esp,0x4f9d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9d95: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f9d98: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
L_004f9d9e:;
  // 0x4f9d9e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9da0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9da2: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f9da7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9da8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f9dad: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4f9db2: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4f9dbc: call 0x46cdf0
  esp-=4; W32(esp,0x4f9dc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9dc1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9dc3: call 0x4f9080
  esp-=4; W32(esp,0x4f9dc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9dc8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9dca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9dcb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f9dcc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f9dcd: call 0x4ed1b0
  esp-=4; W32(esp,0x4f9dd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9dd2: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9dd5: jmp 0x4fa814
  goto L_004fa814;
L_004f9dda:;
  // 0x4f9dda: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4f9ddd: je 0x4f9ded
  if ((fa==fb)) goto L_004f9ded;
  // 0x4f9ddf: sub esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4f9de2: je 0x4f9ded
  if ((fa==fb)) goto L_004f9ded;
  // 0x4f9de4: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4f9de7: jne 0x4fa814
  if ((fa!=fb)) goto L_004fa814;
L_004f9ded:;
  // 0x4f9ded: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4f9df0: movzx ecx, word ptr [ebp + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4f9df4: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4f9df7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f9df8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9dfa: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f9dfd: call 0x4f5da0
  esp-=4; W32(esp,0x4f9e02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9e02: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9e05: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9e07: je 0x4fa814
  if ((fr==0)) goto L_004fa814;
  // 0x4f9e0d: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f9e0f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9e10: call 0x5d2530
  esp-=4; W32(esp,0x4f9e15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9e15: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9e18: jmp 0x4fa814
  goto L_004fa814;
L_004f9e1d:;
  // 0x4f9e1d: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9e22: jne 0x4fa814
  if ((fa!=fb)) goto L_004fa814;
  // 0x4f9e28: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4f9e2a: call 0x4f6160
  esp-=4; W32(esp,0x4f9e2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9e2f: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4f9e33: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f9e34: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9e36: call 0x4f5da0
  esp-=4; W32(esp,0x4f9e3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9e3b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9e3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9e40: je 0x4f9e96
  if ((fr==0)) goto L_004f9e96;
  // 0x4f9e42: cmp word ptr [edi + 0x152], 7
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9e4a: jne 0x4f9e8a
  if ((fa!=fb)) goto L_004f9e8a;
  // 0x4f9e4c: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9e4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f9e50: call 0x60bae0
  esp-=4; W32(esp,0x4f9e55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9e55: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4f9e58: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f9e5b: call 0x60baa0
  esp-=4; W32(esp,0x4f9e60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9e60: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4f9e62: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9e65: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f9e6b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f9e6d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f9e70: jp 0x4f9e7e
  if (pf) goto L_004f9e7e;
  // 0x4f9e72: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4f9e74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9e75: call 0x5d2550
  esp-=4; W32(esp,0x4f9e7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9e7a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4f9e7c: jmp 0x4f9ef4
  goto L_004f9ef4;
L_004f9e7e:;
  // 0x4f9e7e: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4f9e80: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9e81: call 0x5d2550
  esp-=4; W32(esp,0x4f9e86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9e86: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f9e88: jmp 0x4f9ef4
  goto L_004f9ef4;
L_004f9e8a:;
  // 0x4f9e8a: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x4f9e8c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9e8d: call 0x5d2550
  esp-=4; W32(esp,0x4f9e92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9e92: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f9e94: jmp 0x4f9ef4
  goto L_004f9ef4;
L_004f9e96:;
  // 0x4f9e96: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9e98: call 0x4f51d0
  esp-=4; W32(esp,0x4f9e9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9e9d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9e9f: je 0x4f9efd
  if ((fr==0)) goto L_004f9efd;
  // 0x4f9ea1: cmp word ptr [edi + 0x152], 7
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9ea9: jne 0x4f9ed9
  if ((fa!=fb)) goto L_004f9ed9;
  // 0x4f9eab: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9eae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f9eaf: call 0x60bae0
  esp-=4; W32(esp,0x4f9eb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9eb4: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4f9eb7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f9eba: call 0x60baa0
  esp-=4; W32(esp,0x4f9ebfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9ebf: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4f9ec1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9ec4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f9eca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f9ecc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f9ecf: jp 0x4f9ed5
  if (pf) goto L_004f9ed5;
  // 0x4f9ed1: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4f9ed3: jmp 0x4f9edb
  goto L_004f9edb;
L_004f9ed5:;
  // 0x4f9ed5: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4f9ed7: jmp 0x4f9edb
  goto L_004f9edb;
L_004f9ed9:;
  // 0x4f9ed9: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
L_004f9edb:;
  // 0x4f9edb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9edc: call 0x5d2550
  esp-=4; W32(esp,0x4f9ee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9ee1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9ee4: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f9ee9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9eea: call 0x4a3300
  esp-=4; W32(esp,0x4f9eefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9eef: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f9ef2: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
L_004f9ef4:;
  // 0x4f9ef4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9ef5: call 0x5d2530
  esp-=4; W32(esp,0x4f9efau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9efa: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f9efd:;
  // 0x4f9efd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9eff: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9f00: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9f03: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f9f04: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f9f05: call 0x4ed1b0
  esp-=4; W32(esp,0x4f9f0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9f0a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9f0d: jmp 0x4fa814
  goto L_004fa814;
L_004f9f12:;
  // 0x4f9f12: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9f15: jne 0x4fa814
  if ((fa!=fb)) goto L_004fa814;
  // 0x4f9f1b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9f1d: call 0x4f52b0
  esp-=4; W32(esp,0x4f9f22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9f22: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4f9f25: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4f9f28: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f9f2b: fld dword ptr [ebp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x4f9f2e: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4f9f32: fadd dword ptr [edi + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x98u))); y1=y1+v; }
  // 0x4f9f38: mov ax, word ptr [edi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x60u)))&0xffffu);
  // 0x4f9f3c: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9f40: fstp dword ptr [edi + 0x98]
  W32((uint32_t)(edi+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x4f9f46: jbe 0x4f9f4e
  if ((fa<=fb)) goto L_004f9f4e;
  // 0x4f9f48: mov word ptr [edi + 0x60], 0x1e
  W16((uint32_t)(edi+0x60u),0x1eu);
L_004f9f4e:;
  // 0x4f9f4e: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4f9f52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f9f53: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f9f55: call 0x4f5da0
  esp-=4; W32(esp,0x4f9f5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9f5a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9f5d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9f5f: je 0x4f9f86
  if ((fr==0)) goto L_004f9f86;
  // 0x4f9f61: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4f9f63: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9f64: call 0x5d2550
  esp-=4; W32(esp,0x4f9f69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9f69: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4f9f6b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9f6c: call 0x5d2530
  esp-=4; W32(esp,0x4f9f71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9f71: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9f73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9f74: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9f77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f9f78: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f9f79: call 0x4ed1b0
  esp-=4; W32(esp,0x4f9f7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9f7e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9f81: jmp 0x4fa019
  goto L_004fa019;
L_004f9f86:;
  // 0x4f9f86: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f9f88: call 0x4f51d0
  esp-=4; W32(esp,0x4f9f8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9f8d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f9f8f: je 0x4f9fc1
  if ((fr==0)) goto L_004f9fc1;
  // 0x4f9f91: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4f9f93: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9f94: call 0x5d2550
  esp-=4; W32(esp,0x4f9f99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9f99: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f9f9b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9f9c: call 0x5d2530
  esp-=4; W32(esp,0x4f9fa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9fa1: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f9fa6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9fa7: call 0x4a3300
  esp-=4; W32(esp,0x4f9facu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9fac: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f9faf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9fb1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f9fb2: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9fb5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f9fb6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f9fb7: call 0x4ed1b0
  esp-=4; W32(esp,0x4f9fbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9fbc: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9fbf: jmp 0x4fa019
  goto L_004fa019;
L_004f9fc1:;
  // 0x4f9fc1: cmp word ptr [edi + 0x60], 3
  { uint32_t a=R16((uint32_t)(edi+0x60u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f9fc6: jb 0x4fa019
  if ((fa<fb)) goto L_004fa019;
  // 0x4f9fc8: lea esi, [ebp + 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4f9fcb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f9fcc: mov word ptr [edi + 0x60], 0
  W16((uint32_t)(edi+0x60u),0x0u);
  // 0x4f9fd2: call 0x60bae0
  esp-=4; W32(esp,0x4f9fd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9fd7: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4f9fda: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f9fdd: call 0x60baa0
  esp-=4; W32(esp,0x4f9fe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f9fe2: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4f9fe4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9fe7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f9fed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f9fef: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f9ff2: jp 0x4f9ff8
  if (pf) goto L_004f9ff8;
  // 0x4f9ff4: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f9ff6: jmp 0x4f9ffa
  goto L_004f9ffa;
L_004f9ff8:;
  // 0x4f9ff8: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
L_004f9ffa:;
  // 0x4f9ffa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9ffb: call 0x5d2550
  esp-=4; W32(esp,0x4fa000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa000: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fa003: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa006: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa007: call 0x472fe0
  esp-=4; W32(esp,0x4fa00cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa00c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa00e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa00f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fa010: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa011: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa016u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa016: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fa019:;
  // 0x4fa019: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fa01c: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fa026: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x4fa02c: jmp 0x4fa814
  goto L_004fa814;
L_004fa031:;
  // 0x4fa031: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4fa034: je 0x4fa044
  if ((fa==fb)) goto L_004fa044;
  // 0x4fa036: sub esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4fa039: je 0x4fa044
  if ((fa==fb)) goto L_004fa044;
  // 0x4fa03b: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4fa03e: jne 0x4fa814
  if ((fa!=fb)) goto L_004fa814;
L_004fa044:;
  // 0x4fa044: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa047: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fa04b: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fa04e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa04f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fa051: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fa054: call 0x4f5da0
  esp-=4; W32(esp,0x4fa059u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa059: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa05c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa05e: je 0x4fa814
  if ((fr==0)) goto L_004fa814;
  // 0x4fa064: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fa066: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa067: call 0x5d2530
  esp-=4; W32(esp,0x4fa06cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa06c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa06f: jmp 0x4fa814
  goto L_004fa814;
L_004fa074:;
  // 0x4fa074: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa079: jne 0x4fa814
  if ((fa!=fb)) goto L_004fa814;
  // 0x4fa07f: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa082: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fa084: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fa087: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fa089: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fa08c: call 0x4f5da0
  esp-=4; W32(esp,0x4fa091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa091: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa094: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa096: je 0x4fa0b1
  if ((fr==0)) goto L_004fa0b1;
  // 0x4fa098: cmp word ptr [edi + 0x152], 0x17
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa0a0: jne 0x4fa0a6
  if ((fa!=fb)) goto L_004fa0a6;
  // 0x4fa0a2: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4fa0a4: jmp 0x4fa0a8
  goto L_004fa0a8;
L_004fa0a6:;
  // 0x4fa0a6: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_004fa0a8:;
  // 0x4fa0a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa0a9: call 0x5d2530
  esp-=4; W32(esp,0x4fa0aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa0ae: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fa0b1:;
  // 0x4fa0b1: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fa0b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa0b5: call 0x472fe0
  esp-=4; W32(esp,0x4fa0bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa0ba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa0bc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa0bd: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa0c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fa0c1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa0c2: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa0c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa0c7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa0ca: jmp 0x4fa814
  goto L_004fa814;
L_004fa0cf:;
  // 0x4fa0cf: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa0d2: jne 0x4fa814
  if ((fa!=fb)) goto L_004fa814;
  // 0x4fa0d8: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa0da: call 0x4f52b0
  esp-=4; W32(esp,0x4fa0dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa0df: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa0e2: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fa0e6: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fa0e9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa0ea: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fa0ec: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fa0ef: call 0x4f5da0
  esp-=4; W32(esp,0x4fa0f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa0f4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa0f7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa0f9: je 0x4fa106
  if ((fr==0)) goto L_004fa106;
  // 0x4fa0fb: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4fa0fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa0fe: call 0x5d2530
  esp-=4; W32(esp,0x4fa103u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa103: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fa106:;
  // 0x4fa106: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fa109: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fa113: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4fa119: jmp 0x4fa814
  goto L_004fa814;
L_004fa11e:;
  // 0x4fa11e: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x4fa121: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa124: ja 0x4fa814
  if ((fa>fb)) goto L_004fa814;
  // 0x4fa12a: movzx ecx, byte ptr [eax + 0x4fa8b4]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4fa8b4u)));
  // 0x4fa131: jmp dword ptr [ecx*4 + 0x4fa8a8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4fa8a8u)); switch (t) { case 0x4fa138u: goto L_004fa138; case 0x4fa1c6u: goto L_004fa1c6; case 0x4fa21eu: goto L_004fa21e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fa138:;
  // 0x4fa138: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa13a: call 0x4f52b0
  esp-=4; W32(esp,0x4fa13fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa13f: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa142: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fa146: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fa149: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa14a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fa14c: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fa14f: call 0x4f5da0
  esp-=4; W32(esp,0x4fa154u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa154: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa157: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa159: je 0x4fa15f
  if ((fr==0)) goto L_004fa15f;
  // 0x4fa15b: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4fa15d: jmp 0x4fa16c
  goto L_004fa16c;
L_004fa15f:;
  // 0x4fa15f: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa164: jne 0x4fa16a
  if ((fa!=fb)) goto L_004fa16a;
  // 0x4fa166: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4fa168: jmp 0x4fa16c
  goto L_004fa16c;
L_004fa16a:;
  // 0x4fa16a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_004fa16c:;
  // 0x4fa16c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa16d: call 0x5d2530
  esp-=4; W32(esp,0x4fa172u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa172: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa175: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4fa177: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa178: call 0x5d2550
  esp-=4; W32(esp,0x4fa17du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa17d: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fa180: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa181: call 0x472fe0
  esp-=4; W32(esp,0x4fa186u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa186: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x4fa18a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa18d: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa191: jne 0x4fa1a7
  if ((fa!=fb)) goto L_004fa1a7;
  // 0x4fa193: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa195: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa198: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fa199: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa19a: call 0x5b5820
  esp-=4; W32(esp,0x4fa19fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa19f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa1a2: jmp 0x4fa814
  goto L_004fa814;
L_004fa1a7:;
  // 0x4fa1a7: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa1ab: je 0x4fa814
  if ((fa==fb)) goto L_004fa814;
  // 0x4fa1b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa1b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa1b4: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa1b7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa1b8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa1b9: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa1beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa1be: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa1c1: jmp 0x4fa814
  goto L_004fa814;
L_004fa1c6:;
  // 0x4fa1c6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa1c8: call 0x4f52b0
  esp-=4; W32(esp,0x4fa1cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa1cd: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa1d0: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fa1d4: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fa1d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa1d8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fa1da: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fa1dd: call 0x4f5da0
  esp-=4; W32(esp,0x4fa1e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa1e2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa1e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa1e7: je 0x4fa1ed
  if ((fr==0)) goto L_004fa1ed;
  // 0x4fa1e9: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4fa1eb: jmp 0x4fa1ef
  goto L_004fa1ef;
L_004fa1ed:;
  // 0x4fa1ed: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_004fa1ef:;
  // 0x4fa1ef: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa1f0: call 0x5d2530
  esp-=4; W32(esp,0x4fa1f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa1f5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa1f8: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4fa1fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa1fb: call 0x5d2550
  esp-=4; W32(esp,0x4fa200u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa200: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fa203: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fa204: call 0x472fe0
  esp-=4; W32(esp,0x4fa209u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa209: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa20b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa20c: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa20f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa210: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa211: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa216u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa216: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa219: jmp 0x4fa814
  goto L_004fa814;
L_004fa21e:;
  // 0x4fa21e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa220: call 0x4f52b0
  esp-=4; W32(esp,0x4fa225u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa225: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa228: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fa22b: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fa22e: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fa232: mov ax, word ptr [edi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x60u)))&0xffffu);
  // 0x4fa236: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa23a: jbe 0x4fa242
  if ((fa<=fb)) goto L_004fa242;
  // 0x4fa23c: mov word ptr [edi + 0x60], 0x1e
  W16((uint32_t)(edi+0x60u),0x1eu);
L_004fa242:;
  // 0x4fa242: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fa246: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa247: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fa249: call 0x4f5da0
  esp-=4; W32(esp,0x4fa24eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa24e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa251: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa253: je 0x4fa259
  if ((fr==0)) goto L_004fa259;
  // 0x4fa255: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4fa257: jmp 0x4fa25b
  goto L_004fa25b;
L_004fa259:;
  // 0x4fa259: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
L_004fa25b:;
  // 0x4fa25b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa25c: call 0x5d2530
  esp-=4; W32(esp,0x4fa261u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa261: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa264: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
L_004fa266:;
  // 0x4fa266: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa267: call 0x5d2550
  esp-=4; W32(esp,0x4fa26cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa26c: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fa26f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fa270: call 0x472fe0
  esp-=4; W32(esp,0x4fa275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa275: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa277: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa278: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa27b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa27c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa27d: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa282u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa282: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa285: jmp 0x4fa814
  goto L_004fa814;
L_004fa28a:;
  // 0x4fa28a: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa28d: jne 0x4fa814
  if ((fa!=fb)) goto L_004fa814;
  // 0x4fa293: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa295: call 0x4f52b0
  esp-=4; W32(esp,0x4fa29au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa29a: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa29d: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fa2a1: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fa2a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa2a5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fa2a7: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fa2aa: call 0x4f5da0
  esp-=4; W32(esp,0x4fa2afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa2af: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa2b2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa2b4: je 0x4fa2c1
  if ((fr==0)) goto L_004fa2c1;
  // 0x4fa2b6: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4fa2b8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa2b9: call 0x5d2530
  esp-=4; W32(esp,0x4fa2beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa2be: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fa2c1:;
  // 0x4fa2c1: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fa2c5: cmp word ptr [edi + 0x60], 3
  { uint32_t a=R16((uint32_t)(edi+0x60u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa2ca: jb 0x4fa814
  if ((fa<fb)) goto L_004fa814;
  // 0x4fa2d0: mov word ptr [edi + 0x60], 0
  W16((uint32_t)(edi+0x60u),0x0u);
  // 0x4fa2d6: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x4fa2d8: jmp 0x4fa266
  goto L_004fa266;
L_004fa2da:;
  // 0x4fa2da: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x4fa2dd: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa2e0: ja 0x4fa814
  if ((fa>fb)) goto L_004fa814;
  // 0x4fa2e6: movzx eax, byte ptr [eax + 0x4fa8cc]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4fa8ccu)));
  // 0x4fa2ed: jmp dword ptr [eax*4 + 0x4fa8c0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4fa8c0u)); switch (t) { case 0x4fa2f4u: goto L_004fa2f4; case 0x4fa382u: goto L_004fa382; case 0x4fa3dau: goto L_004fa3da; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fa2f4:;
  // 0x4fa2f4: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa2f6: call 0x4f52b0
  esp-=4; W32(esp,0x4fa2fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa2fb: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa2fe: movzx ecx, word ptr [ebp + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fa302: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fa305: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fa306: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fa308: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fa30b: call 0x4f5da0
  esp-=4; W32(esp,0x4fa310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa310: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa313: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa315: je 0x4fa31b
  if ((fr==0)) goto L_004fa31b;
  // 0x4fa317: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fa319: jmp 0x4fa328
  goto L_004fa328;
L_004fa31b:;
  // 0x4fa31b: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa320: jne 0x4fa326
  if ((fa!=fb)) goto L_004fa326;
  // 0x4fa322: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4fa324: jmp 0x4fa328
  goto L_004fa328;
L_004fa326:;
  // 0x4fa326: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_004fa328:;
  // 0x4fa328: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa329: call 0x5d2530
  esp-=4; W32(esp,0x4fa32eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa32e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa331: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4fa333: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa334: call 0x5d2550
  esp-=4; W32(esp,0x4fa339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa339: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fa33c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa33d: call 0x472fe0
  esp-=4; W32(esp,0x4fa342u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa342: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x4fa346: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa349: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa34d: jne 0x4fa363
  if ((fa!=fb)) goto L_004fa363;
  // 0x4fa34f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa351: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa354: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa355: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa356: call 0x5b5820
  esp-=4; W32(esp,0x4fa35bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa35b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa35e: jmp 0x4fa814
  goto L_004fa814;
L_004fa363:;
  // 0x4fa363: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa367: je 0x4fa814
  if ((fa==fb)) goto L_004fa814;
L_004fa36d:;
  // 0x4fa36d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa36f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa370: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa373: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fa374: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa375: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa37au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa37a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa37d: jmp 0x4fa814
  goto L_004fa814;
L_004fa382:;
  // 0x4fa382: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa384: call 0x4f52b0
  esp-=4; W32(esp,0x4fa389u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa389: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa38c: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fa390: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fa393: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa394: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fa396: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fa399: call 0x4f5da0
  esp-=4; W32(esp,0x4fa39eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa39e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa3a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa3a3: je 0x4fa3a9
  if ((fr==0)) goto L_004fa3a9;
  // 0x4fa3a5: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fa3a7: jmp 0x4fa3ab
  goto L_004fa3ab;
L_004fa3a9:;
  // 0x4fa3a9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_004fa3ab:;
  // 0x4fa3ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa3ac: call 0x5d2530
  esp-=4; W32(esp,0x4fa3b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa3b1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fa3b4:;
  // 0x4fa3b4: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
L_004fa3b6:;
  // 0x4fa3b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa3b7: call 0x5d2550
  esp-=4; W32(esp,0x4fa3bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa3bc: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fa3bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa3c0: call 0x472fe0
  esp-=4; W32(esp,0x4fa3c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa3c5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa3c7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa3c8: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa3cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fa3cc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa3cd: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa3d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa3d2: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa3d5: jmp 0x4fa814
  goto L_004fa814;
L_004fa3da:;
  // 0x4fa3da: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa3dc: call 0x4f52b0
  esp-=4; W32(esp,0x4fa3e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa3e1: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa3e4: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fa3e8: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fa3eb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa3ec: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fa3ee: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fa3f1: call 0x4f5da0
  esp-=4; W32(esp,0x4fa3f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa3f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa3f9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa3fb: je 0x4fa401
  if ((fr==0)) goto L_004fa401;
  // 0x4fa3fd: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4fa3ff: jmp 0x4fa403
  goto L_004fa403;
L_004fa401:;
  // 0x4fa401: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
L_004fa403:;
  // 0x4fa403: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa404: call 0x5d2530
  esp-=4; W32(esp,0x4fa409u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa409: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa40c: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fa410: mov ax, word ptr [edi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x60u)))&0xffffu);
  // 0x4fa414: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa418: jbe 0x4fa3b4
  if ((fa<=fb)) goto L_004fa3b4;
  // 0x4fa41a: mov word ptr [edi + 0x60], 0x1e
  W16((uint32_t)(edi+0x60u),0x1eu);
  // 0x4fa420: jmp 0x4fa3b4
  goto L_004fa3b4;
L_004fa422:;
  // 0x4fa422: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa425: jne 0x4fa814
  if ((fa!=fb)) goto L_004fa814;
  // 0x4fa42b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa42d: call 0x4f52b0
  esp-=4; W32(esp,0x4fa432u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa432: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa435: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fa439: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fa43c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa43d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fa43f: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fa442: call 0x4f5da0
  esp-=4; W32(esp,0x4fa447u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa447: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa44a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa44c: je 0x4fa459
  if ((fr==0)) goto L_004fa459;
  // 0x4fa44e: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4fa450: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa451: call 0x5d2530
  esp-=4; W32(esp,0x4fa456u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa456: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fa459:;
  // 0x4fa459: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fa45d: cmp word ptr [edi + 0x60], 3
  { uint32_t a=R16((uint32_t)(edi+0x60u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa462: jb 0x4fa814
  if ((fa<fb)) goto L_004fa814;
  // 0x4fa468: mov word ptr [edi + 0x60], 0
  W16((uint32_t)(edi+0x60u),0x0u);
  // 0x4fa46e: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x4fa470: jmp 0x4fa3b6
  goto L_004fa3b6;
L_004fa475:;
  // 0x4fa475: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa47a: jne 0x4fa814
  if ((fa!=fb)) goto L_004fa814;
  // 0x4fa480: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa483: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fa485: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fa488: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fa48a: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fa48d: call 0x4f5da0
  esp-=4; W32(esp,0x4fa492u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa492: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa495: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa497: je 0x4fa4b2
  if ((fr==0)) goto L_004fa4b2;
  // 0x4fa499: cmp word ptr [edi + 0x152], 0x20
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa4a1: jne 0x4fa4a7
  if ((fa!=fb)) goto L_004fa4a7;
  // 0x4fa4a3: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4fa4a5: jmp 0x4fa4a9
  goto L_004fa4a9;
L_004fa4a7:;
  // 0x4fa4a7: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_004fa4a9:;
  // 0x4fa4a9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa4aa: call 0x5d2530
  esp-=4; W32(esp,0x4fa4afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa4af: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fa4b2:;
  // 0x4fa4b2: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fa4b5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa4b6: call 0x472fe0
  esp-=4; W32(esp,0x4fa4bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa4bb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa4bd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa4be: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa4c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa4c2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa4c3: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa4c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa4c8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa4cb: jmp 0x4fa814
  goto L_004fa814;
L_004fa4d0:;
  // 0x4fa4d0: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x4fa4d3: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa4d6: ja 0x4fa814
  if ((fa>fb)) goto L_004fa814;
  // 0x4fa4dc: movzx ecx, byte ptr [eax + 0x4fa8e0]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4fa8e0u)));
  // 0x4fa4e3: jmp dword ptr [ecx*4 + 0x4fa8d8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4fa8d8u)); switch (t) { case 0x4fa4eau: goto L_004fa4ea; case 0x4fa55cu: goto L_004fa55c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fa4ea:;
  // 0x4fa4ea: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa4ed: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fa4f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fa4f5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fa4f8: jp 0x4fa501
  if (pf) goto L_004fa501;
  // 0x4fa4fa: mov dword ptr [ebp + 0x4c], 0x3f800000
  W32((uint32_t)(ebp+0x4cu),0x3f800000u);
L_004fa501:;
  // 0x4fa501: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fa504: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa505: call 0x472fe0
  esp-=4; W32(esp,0x4fa50au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa50a: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x4fa50e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa511: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa515: jne 0x4fa528
  if ((fa!=fb)) goto L_004fa528;
  // 0x4fa517: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa519: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa51c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa51d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa51e: call 0x5b5820
  esp-=4; W32(esp,0x4fa523u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa523: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa526: jmp 0x4fa53e
  goto L_004fa53e;
L_004fa528:;
  // 0x4fa528: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa52c: je 0x4fa53e
  if ((fa==fb)) goto L_004fa53e;
  // 0x4fa52e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa530: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa531: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa534: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fa535: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa536: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa53bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa53b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fa53e:;
  // 0x4fa53e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa540: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa542: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fa547: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa548: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fa54d: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fa552: call 0x46cdf0
  esp-=4; W32(esp,0x4fa557u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa557: jmp 0x4fa811
  goto L_004fa811;
L_004fa55c:;
  // 0x4fa55c: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fa55f: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fa565: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fa567: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fa56a: jp 0x4fa573
  if (pf) goto L_004fa573;
  // 0x4fa56c: mov dword ptr [ebp + 0x4c], 0x3f800000
  W32((uint32_t)(ebp+0x4cu),0x3f800000u);
L_004fa573:;
  // 0x4fa573: cmp dword ptr [edi + 0x74], esi
  { uint32_t a=R32((uint32_t)(edi+0x74u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa576: je 0x4fa814
  if ((fa==fb)) goto L_004fa814;
  // 0x4fa57c: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fa57f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa580: call 0x472fe0
  esp-=4; W32(esp,0x4fa585u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa585: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa587: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa588: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa58b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa58c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa58d: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa592u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa592: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa594: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa596: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fa59b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa59c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fa5a1: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fa5a6: call 0x46cdf0
  esp-=4; W32(esp,0x4fa5abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa5ab: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa5ae: jmp 0x4fa814
  goto L_004fa814;
L_004fa5b3:;
  // 0x4fa5b3: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x4fa5b6: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa5b9: ja 0x4fa814
  if ((fa>fb)) goto L_004fa814;
  // 0x4fa5bf: movzx ecx, byte ptr [eax + 0x4fa8f4]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4fa8f4u)));
  // 0x4fa5c6: jmp dword ptr [ecx*4 + 0x4fa8ec]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4fa8ecu)); switch (t) { case 0x4fa5cdu: goto L_004fa5cd; case 0x4fa631u: goto L_004fa631; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fa5cd:;
  // 0x4fa5cd: call 0x60d8e0
  esp-=4; W32(esp,0x4fa5d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fa5d2: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fa5d8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fa5da: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fa5dd: jp 0x4fa814
  if (pf) goto L_004fa814;
  // 0x4fa5e3: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa5e5: call 0x4f52b0
  esp-=4; W32(esp,0x4fa5eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa5ea: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x4fa5ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa5ed: call 0x5d2550
  esp-=4; W32(esp,0x4fa5f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa5f2: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4fa5f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa5f5: call 0x5d2530
  esp-=4; W32(esp,0x4fa5fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa5fa: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x4fa5fe: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa601: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa605: jne 0x4fa61b
  if ((fa!=fb)) goto L_004fa61b;
  // 0x4fa607: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa609: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa60c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa60d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa60e: call 0x5b5820
  esp-=4; W32(esp,0x4fa613u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa613: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa616: jmp 0x4fa751
  goto L_004fa751;
L_004fa61b:;
  // 0x4fa61b: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa61f: je 0x4fa751
  if ((fa==fb)) goto L_004fa751;
  // 0x4fa625: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa627: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa628: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa62b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa62c: jmp 0x4fa748
  goto L_004fa748;
L_004fa631:;
  // 0x4fa631: call 0x60d8e0
  esp-=4; W32(esp,0x4fa636u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fa636: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fa63c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fa63e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fa641: jp 0x4fa814
  if (pf) goto L_004fa814;
  // 0x4fa647: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa649: call 0x4f52b0
  esp-=4; W32(esp,0x4fa64eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa64e: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fa652: mov ax, word ptr [edi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x60u)))&0xffffu);
  // 0x4fa656: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa65a: jbe 0x4fa662
  if ((fa<=fb)) goto L_004fa662;
  // 0x4fa65c: mov word ptr [edi + 0x60], 0x1e
  W16((uint32_t)(edi+0x60u),0x1eu);
L_004fa662:;
  // 0x4fa662: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x4fa664: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa665: call 0x5d2550
  esp-=4; W32(esp,0x4fa66au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa66a: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4fa66c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa66d: call 0x5d2530
  esp-=4; W32(esp,0x4fa672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa672: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa674: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa675: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa678: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fa679: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa67a: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa67fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa67f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa682: jmp 0x4fa751
  goto L_004fa751;
L_004fa687:;
  // 0x4fa687: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa68a: jne 0x4fa814
  if ((fa!=fb)) goto L_004fa814;
  // 0x4fa690: call 0x60d8e0
  esp-=4; W32(esp,0x4fa695u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fa695: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fa69b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fa69d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fa6a0: jp 0x4fa814
  if (pf) goto L_004fa814;
  // 0x4fa6a6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa6a8: call 0x4f52b0
  esp-=4; W32(esp,0x4fa6adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa6ad: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fa6b1: cmp word ptr [edi + 0x60], 3
  { uint32_t a=R16((uint32_t)(edi+0x60u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa6b6: jb 0x4fa814
  if ((fa<fb)) goto L_004fa814;
  // 0x4fa6bc: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x4fa6be: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa6bf: mov word ptr [edi + 0x60], 0
  W16((uint32_t)(edi+0x60u),0x0u);
  // 0x4fa6c5: call 0x5d2550
  esp-=4; W32(esp,0x4fa6cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa6ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa6cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa6cd: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa6d0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fa6d1: jmp 0x4fa7f9
  goto L_004fa7f9;
L_004fa6d6:;
  // 0x4fa6d6: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x4fa6d9: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa6dc: ja 0x4fa814
  if ((fa>fb)) goto L_004fa814;
  // 0x4fa6e2: movzx eax, byte ptr [eax + 0x4fa908]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4fa908u)));
  // 0x4fa6e9: jmp dword ptr [eax*4 + 0x4fa900]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4fa900u)); switch (t) { case 0x4fa6f0u: goto L_004fa6f0; case 0x4fa768u: goto L_004fa768; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fa6f0:;
  // 0x4fa6f0: call 0x60d8e0
  esp-=4; W32(esp,0x4fa6f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fa6f5: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fa6fb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fa6fd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fa700: jp 0x4fa814
  if (pf) goto L_004fa814;
  // 0x4fa706: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa708: call 0x4f52b0
  esp-=4; W32(esp,0x4fa70du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa70d: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x4fa70f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa710: call 0x5d2550
  esp-=4; W32(esp,0x4fa715u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa715: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fa717: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa718: call 0x5d2530
  esp-=4; W32(esp,0x4fa71du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa71d: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x4fa721: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa724: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa728: jne 0x4fa73b
  if ((fa!=fb)) goto L_004fa73b;
  // 0x4fa72a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa72c: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa72f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fa730: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa731: call 0x5b5820
  esp-=4; W32(esp,0x4fa736u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa736: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa739: jmp 0x4fa751
  goto L_004fa751;
L_004fa73b:;
  // 0x4fa73b: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa73f: je 0x4fa751
  if ((fa==fb)) goto L_004fa751;
  // 0x4fa741: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa743: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa744: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa747: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004fa748:;
  // 0x4fa748: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa749: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa74eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa74e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fa751:;
  // 0x4fa751: fld dword ptr [edi + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x148u))));
  // 0x4fa757: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4fa75d: fstp dword ptr [edi + 0x148]
  W32((uint32_t)(edi+0x148u), rt_u32f((float)y1)); (void)0;
  // 0x4fa763: jmp 0x4fa814
  goto L_004fa814;
L_004fa768:;
  // 0x4fa768: call 0x60d8e0
  esp-=4; W32(esp,0x4fa76du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fa76d: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fa773: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fa775: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fa778: jp 0x4fa814
  if (pf) goto L_004fa814;
  // 0x4fa77e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa780: call 0x4f52b0
  esp-=4; W32(esp,0x4fa785u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa785: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fa789: mov ax, word ptr [edi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x60u)))&0xffffu);
  // 0x4fa78d: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa791: jbe 0x4fa799
  if ((fa<=fb)) goto L_004fa799;
  // 0x4fa793: mov word ptr [edi + 0x60], 0x1e
  W16((uint32_t)(edi+0x60u),0x1eu);
L_004fa799:;
  // 0x4fa799: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x4fa79b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa79c: call 0x5d2550
  esp-=4; W32(esp,0x4fa7a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa7a1: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4fa7a3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa7a4: call 0x5d2530
  esp-=4; W32(esp,0x4fa7a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa7a9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa7ab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa7ac: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa7af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa7b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa7b1: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa7b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa7b6: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa7b9: jmp 0x4fa751
  goto L_004fa751;
L_004fa7bb:;
  // 0x4fa7bb: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa7be: jne 0x4fa814
  if ((fa!=fb)) goto L_004fa814;
  // 0x4fa7c0: call 0x60d8e0
  esp-=4; W32(esp,0x4fa7c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fa7c5: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fa7cb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fa7cd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fa7d0: jp 0x4fa814
  if (pf) goto L_004fa814;
  // 0x4fa7d2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa7d4: call 0x4f52b0
  esp-=4; W32(esp,0x4fa7d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa7d9: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fa7dd: cmp word ptr [edi + 0x60], 3
  { uint32_t a=R16((uint32_t)(edi+0x60u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa7e2: jb 0x4fa814
  if ((fa<fb)) goto L_004fa814;
  // 0x4fa7e4: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4fa7e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa7e7: mov word ptr [edi + 0x60], 0
  W16((uint32_t)(edi+0x60u),0x0u);
  // 0x4fa7ed: call 0x5d2550
  esp-=4; W32(esp,0x4fa7f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa7f2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fa7f4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa7f5: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fa7f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_004fa7f9:;
  // 0x4fa7f9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa7fa: call 0x4ed1b0
  esp-=4; W32(esp,0x4fa7ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa7ff: fld dword ptr [edi + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x148u))));
  // 0x4fa805: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4fa80b: fstp dword ptr [edi + 0x148]
  W32((uint32_t)(edi+0x148u), rt_u32f((float)y1)); (void)0;
L_004fa811:;
  // 0x4fa811: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fa814:;
  // 0x4fa814: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4fa818: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa819: mov dword ptr [edi + 0x74], edx
  W32((uint32_t)(edi+0x74u),edx);
  // 0x4fa81c: call 0x5d21f0
  esp-=4; W32(esp,0x4fa821u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d21f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa821: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa824: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fa825: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4fa826: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4fa827: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4fa828: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004fa920(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4fa920: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fa921: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa922: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fa925: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fa926: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fa927: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fa928: call 0x4b6810
  esp-=4; W32(esp,0x4fa92du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa92d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fa92f: mov ax, word ptr [ebx + 0x154]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x154u)))&0xffffu);
  // 0x4fa936: lea ebp, [ebx + 0x134]
  ebp=(uint32_t)((uint32_t)(ebx+0x134u));
  // 0x4fa93c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fa93d: call 0x46e4f0
  esp-=4; W32(esp,0x4fa942u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa942: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fa944: mov ax, word ptr [edi + 0x152]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x152u)))&0xffffu);
  // 0x4fa94b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa94e: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa952: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x4fa956: je 0x4fa95e
  if ((fa==fb)) goto L_004fa95e;
  // 0x4fa958: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa95c: jne 0x4fa987
  if ((fa!=fb)) goto L_004fa987;
L_004fa95e:;
  // 0x4fa95e: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4fa960: call 0x4a3230
  esp-=4; W32(esp,0x4fa965u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa965: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa968: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa96a: je 0x4fa987
  if ((fr==0)) goto L_004fa987;
  // 0x4fa96c: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x4fa971: call 0x4a3230
  esp-=4; W32(esp,0x4fa976u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa976: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa979: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa97b: je 0x4fa987
  if ((fr==0)) goto L_004fa987;
  // 0x4fa97d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa97f: je 0x4fa987
  if ((fr==0)) goto L_004fa987;
  // 0x4fa981: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4fa983: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
L_004fa987:;
  // 0x4fa987: movzx eax, word ptr [edi + 0x14e]
  eax=(uint32_t)(R16((uint32_t)(edi+0x14eu)));
  // 0x4fa98e: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa991: ja 0x4fbfe8
  if ((fa>fb)) goto L_004fbfe8;
  // 0x4fa997: jmp dword ptr [eax*4 + 0x4fc000]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4fc000u)); switch (t) { case 0x4fa99eu: goto L_004fa99e; case 0x4fb475u: goto L_004fb475; case 0x4fb4b8u: goto L_004fb4b8; case 0x4fb5adu: goto L_004fb5ad; case 0x4fb6e6u: goto L_004fb6e6; case 0x4fb729u: goto L_004fb729; case 0x4fb784u: goto L_004fb784; case 0x4fb7c4u: goto L_004fb7c4; case 0x4fb956u: goto L_004fb956; case 0x4fb9d4u: goto L_004fb9d4; case 0x4fbba9u: goto L_004fbba9; case 0x4fbc49u: goto L_004fbc49; case 0x4fbca4u: goto L_004fbca4; case 0x4fbd87u: goto L_004fbd87; case 0x4fbe5bu: goto L_004fbe5b; case 0x4fbeaau: goto L_004fbeaa; case 0x4fbf8fu: goto L_004fbf8f; case 0x4fbfe8u: goto L_004fbfe8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fa99e:;
  // 0x4fa99e: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x4fa9a1: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fa9a4: ja 0x4fbfe8
  if ((fa>fb)) goto L_004fbfe8;
  // 0x4fa9aa: jmp dword ptr [eax*4 + 0x4fc058]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4fc058u)); switch (t) { case 0x4fa9b1u: goto L_004fa9b1; case 0x4fab18u: goto L_004fab18; case 0x4faca4u: goto L_004faca4; case 0x4fae86u: goto L_004fae86; case 0x4fafa3u: goto L_004fafa3; case 0x4fb084u: goto L_004fb084; case 0x4fb1b2u: goto L_004fb1b2; case 0x4fb2e8u: goto L_004fb2e8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fa9b1:;
  // 0x4fa9b1: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4fa9b3: call 0x4f6160
  esp-=4; W32(esp,0x4fa9b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa9b8: movzx ecx, word ptr [ebp + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fa9bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fa9bd: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fa9bf: call 0x4f61e0
  esp-=4; W32(esp,0x4fa9c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa9c4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa9c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa9c9: je 0x4fa9f6
  if ((fr==0)) goto L_004fa9f6;
  // 0x4fa9cb: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4fa9cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa9ce: call 0x5d2550
  esp-=4; W32(esp,0x4fa9d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa9d3: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fa9d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fa9d6: call 0x5d2530
  esp-=4; W32(esp,0x4fa9dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa9db: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fa9de: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fa9e1: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fa9eb: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4fa9f1: jmp 0x4faaf6
  goto L_004faaf6;
L_004fa9f6:;
  // 0x4fa9f6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fa9f8: call 0x4f51d0
  esp-=4; W32(esp,0x4fa9fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fa9fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fa9ff: je 0x4faa53
  if ((fr==0)) goto L_004faa53;
  // 0x4faa01: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4faa03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4faa04: call 0x5d2550
  esp-=4; W32(esp,0x4faa09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faa09: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4faa0b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4faa0c: call 0x5d2530
  esp-=4; W32(esp,0x4faa11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faa11: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4faa16: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4faa17: call 0x4a3300
  esp-=4; W32(esp,0x4faa1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4faa1c: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4faa1f: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4faa22: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4faa24: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4faa26: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4faa2b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4faa2c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4faa31: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4faa36: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4faa40: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4faa46: call 0x46cdf0
  esp-=4; W32(esp,0x4faa4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faa4b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4faa4e: jmp 0x4faaef
  goto L_004faaef;
L_004faa53:;
  // 0x4faa53: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4faa55: call 0x4f5210
  esp-=4; W32(esp,0x4faa5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faa5a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4faa5c: je 0x4faacc
  if ((fr==0)) goto L_004faacc;
  // 0x4faa5e: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4faa61: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4faa62: call 0x60bae0
  esp-=4; W32(esp,0x4faa67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4faa67: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4faa6a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4faa6d: call 0x60baa0
  esp-=4; W32(esp,0x4faa72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4faa72: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4faa74: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4faa77: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4faa7d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4faa7f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4faa82: jp 0x4faa88
  if (pf) goto L_004faa88;
  // 0x4faa84: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4faa86: jmp 0x4faa8a
  goto L_004faa8a;
L_004faa88:;
  // 0x4faa88: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
L_004faa8a:;
  // 0x4faa8a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4faa8b: call 0x5d2550
  esp-=4; W32(esp,0x4faa90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faa90: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4faa93: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4faa95: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4faa96: call 0x5d2530
  esp-=4; W32(esp,0x4faa9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faa9b: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4faa9e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4faaa0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4faaa2: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4faaa7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4faaa8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4faaad: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4faab2: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4faabc: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4faac2: call 0x46cdf0
  esp-=4; W32(esp,0x4faac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faac7: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4faaca: jmp 0x4faaef
  goto L_004faaef;
L_004faacc:;
  // 0x4faacc: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4faace: call 0x4f5280
  esp-=4; W32(esp,0x4faad3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faad3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4faad5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4faad7: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4faadc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4faadd: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4faae2: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4faae7: call 0x46cdf0
  esp-=4; W32(esp,0x4faaecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faaec: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004faaef:;
  // 0x4faaef: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4faaf1: call 0x4f9080
  esp-=4; W32(esp,0x4faaf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004faaf6:;
  // 0x4faaf6: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x4faafa: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4faafe: jne 0x4fba82
  if ((fa!=fb)) goto L_004fba82;
  // 0x4fab04: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fab06: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fab09: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fab0a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fab0b: call 0x5b5820
  esp-=4; W32(esp,0x4fab10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fab10: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fab13: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fab18:;
  // 0x4fab18: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4fab1a: call 0x4f6160
  esp-=4; W32(esp,0x4fab1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fab1f: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fab23: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fab24: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fab26: call 0x4f61e0
  esp-=4; W32(esp,0x4fab2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fab2b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fab2e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fab30: je 0x4fab5d
  if ((fr==0)) goto L_004fab5d;
  // 0x4fab32: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4fab34: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fab35: call 0x5d2550
  esp-=4; W32(esp,0x4fab3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fab3a: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fab3c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fab3d: call 0x5d2530
  esp-=4; W32(esp,0x4fab42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fab42: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fab45:;
  // 0x4fab45: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fab48: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fab52: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4fab58: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fab5d:;
  // 0x4fab5d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fab5f: call 0x4f51d0
  esp-=4; W32(esp,0x4fab64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fab64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fab66: je 0x4fabce
  if ((fr==0)) goto L_004fabce;
L_004fab68:;
  // 0x4fab68: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4fab6a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fab6b: call 0x5d2550
  esp-=4; W32(esp,0x4fab70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fab70: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4fab72: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fab73: call 0x5d2530
  esp-=4; W32(esp,0x4fab78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fab78: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4fab7d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fab7e: call 0x4a3300
  esp-=4; W32(esp,0x4fab83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fab83: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4fab86: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fab89: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fab8b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fab8d: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fab92: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fab93: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fab98: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fab9d: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4faba7: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x4fabad: call 0x46cdf0
  esp-=4; W32(esp,0x4fabb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fabb2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fabb4: call 0x4f9080
  esp-=4; W32(esp,0x4fabb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fabb9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fabbb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fabbc: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fabbf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fabc0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fabc1: call 0x4ed1b0
  esp-=4; W32(esp,0x4fabc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fabc6: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fabc9: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fabce:;
  // 0x4fabce: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fabd0: call 0x4f5210
  esp-=4; W32(esp,0x4fabd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fabd5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fabd7: je 0x4fac5f
  if ((fr==0)) goto L_004fac5f;
  // 0x4fabdd: lea esi, [ebp + 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fabe0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fabe1: call 0x60bae0
  esp-=4; W32(esp,0x4fabe6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fabe6: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4fabe9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4fabec: call 0x60baa0
  esp-=4; W32(esp,0x4fabf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fabf1: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4fabf3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fabf6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fabfc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fabfe: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fac01: jp 0x4fac07
  if (pf) goto L_004fac07;
  // 0x4fac03: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4fac05: jmp 0x4fac09
  goto L_004fac09;
L_004fac07:;
  // 0x4fac07: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
L_004fac09:;
  // 0x4fac09: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fac0a: call 0x5d2550
  esp-=4; W32(esp,0x4fac0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fac0f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fac12: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fac14: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fac15: call 0x5d2530
  esp-=4; W32(esp,0x4fac1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fac1a: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fac1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fac1f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fac21: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fac26: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fac27: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fac2c: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fac31: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fac3b: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4fac41: call 0x46cdf0
  esp-=4; W32(esp,0x4fac46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fac46: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fac48: call 0x4f9080
  esp-=4; W32(esp,0x4fac4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fac4d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fac4f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fac50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fac51: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fac52: call 0x4ed1b0
  esp-=4; W32(esp,0x4fac57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fac57: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fac5a: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fac5f:;
  // 0x4fac5f: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fac61: call 0x4f5280
  esp-=4; W32(esp,0x4fac66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fac66: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4fac6a: cmp dword ptr [edi + 0x74], ecx
  { uint32_t a=R32((uint32_t)(edi+0x74u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fac6d: je 0x4fac98
  if ((fa==fb)) goto L_004fac98;
  // 0x4fac6f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fac71: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fac73: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fac78: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fac79: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fac7e: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fac83: call 0x46cdf0
  esp-=4; W32(esp,0x4fac88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fac88: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fac8a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fac8b: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fac8e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004fac8f:;
  // 0x4fac8f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fac90: call 0x4ed1b0
  esp-=4; W32(esp,0x4fac95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fac95: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fac98:;
  // 0x4fac98: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fac9a: call 0x4f9080
  esp-=4; W32(esp,0x4fac9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fac9f: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004faca4:;
  // 0x4faca4: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4faca6: call 0x4f6160
  esp-=4; W32(esp,0x4facabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4facab: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4facaf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4facb0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4facb2: call 0x4f61e0
  esp-=4; W32(esp,0x4facb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4facb7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4facba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4facbc: je 0x4fad4a
  if ((fr==0)) goto L_004fad4a;
  // 0x4facc2: cmp word ptr [edi + 0x152], 7
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4facca: jne 0x4fad02
  if ((fa!=fb)) goto L_004fad02;
  // 0x4faccc: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4faccf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4facd0: call 0x60bae0
  esp-=4; W32(esp,0x4facd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4facd5: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4facd8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4facdb: call 0x60baa0
  esp-=4; W32(esp,0x4face0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4face0: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4face2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4face5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4faceb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4faced: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4facf0: jp 0x4facfe
  if (pf) goto L_004facfe;
  // 0x4facf2: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4facf4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4facf5: call 0x5d2550
  esp-=4; W32(esp,0x4facfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4facfa: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4facfc: jmp 0x4fad0c
  goto L_004fad0c;
L_004facfe:;
  // 0x4facfe: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4fad00: jmp 0x4fad04
  goto L_004fad04;
L_004fad02:;
  // 0x4fad02: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
L_004fad04:;
  // 0x4fad04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fad05: call 0x5d2550
  esp-=4; W32(esp,0x4fad0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fad0a: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_004fad0c:;
  // 0x4fad0c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fad0d: call 0x5d2530
  esp-=4; W32(esp,0x4fad12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fad12: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fad15: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fad1a: jne 0x4fad32
  if ((fa!=fb)) goto L_004fad32;
  // 0x4fad1c: mov edx, dword ptr [ebp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x4fad1f: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fad22: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fad23: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4fad25: call 0x4f5300
  esp-=4; W32(esp,0x4fad2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fad2a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fad2d: jmp 0x4fae71
  goto L_004fae71;
L_004fad32:;
  // 0x4fad32: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fad35: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fad3f: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4fad45: jmp 0x4fae71
  goto L_004fae71;
L_004fad4a:;
  // 0x4fad4a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fad4c: call 0x4f51d0
  esp-=4; W32(esp,0x4fad51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fad51: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fad53: je 0x4fadef
  if ((fr==0)) goto L_004fadef;
  // 0x4fad59: cmp word ptr [edi + 0x152], 7
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fad61: jne 0x4fad91
  if ((fa!=fb)) goto L_004fad91;
  // 0x4fad63: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fad66: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fad67: call 0x60bae0
  esp-=4; W32(esp,0x4fad6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fad6c: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4fad6f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4fad72: call 0x60baa0
  esp-=4; W32(esp,0x4fad77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fad77: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4fad79: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fad7c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fad82: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fad84: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fad87: jp 0x4fad8d
  if (pf) goto L_004fad8d;
  // 0x4fad89: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4fad8b: jmp 0x4fad93
  goto L_004fad93;
L_004fad8d:;
  // 0x4fad8d: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4fad8f: jmp 0x4fad93
  goto L_004fad93;
L_004fad91:;
  // 0x4fad91: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
L_004fad93:;
  // 0x4fad93: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fad94: call 0x5d2550
  esp-=4; W32(esp,0x4fad99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fad99: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fad9c: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4fada1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fada2: call 0x4a3300
  esp-=4; W32(esp,0x4fada7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fada7: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4fadaa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fadad: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fadb2: jne 0x4fadcf
  if ((fa!=fb)) goto L_004fadcf;
  // 0x4fadb4: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4fadb6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fadb7: call 0x5d2530
  esp-=4; W32(esp,0x4fadbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fadbc: mov edx, dword ptr [ebp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x4fadbf: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fadc2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fadc3: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4fadc5: call 0x4f5300
  esp-=4; W32(esp,0x4fadcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fadca: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fadcd: jmp 0x4fae4e
  goto L_004fae4e;
L_004fadcf:;
  // 0x4fadcf: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4fadd1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fadd2: call 0x5d2530
  esp-=4; W32(esp,0x4fadd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fadd7: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fadda: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4faddd: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fade7: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4faded: jmp 0x4fae4e
  goto L_004fae4e;
L_004fadef:;
  // 0x4fadef: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fadf1: call 0x4f5210
  esp-=4; W32(esp,0x4fadf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fadf6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fadf8: je 0x4fae47
  if ((fr==0)) goto L_004fae47;
  // 0x4fadfa: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fadfc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fadfd: call 0x5d2550
  esp-=4; W32(esp,0x4fae02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fae02: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fae05: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fae0a: jne 0x4fae27
  if ((fa!=fb)) goto L_004fae27;
  // 0x4fae0c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4fae0e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fae0f: call 0x5d2530
  esp-=4; W32(esp,0x4fae14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fae14: mov ecx, dword ptr [ebp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x4fae17: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fae1a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fae1b: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4fae1d: call 0x4f5300
  esp-=4; W32(esp,0x4fae22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fae22: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fae25: jmp 0x4fae4e
  goto L_004fae4e;
L_004fae27:;
  // 0x4fae27: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4fae29: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fae2a: call 0x5d2530
  esp-=4; W32(esp,0x4fae2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fae2f: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fae32: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fae35: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fae3f: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4fae45: jmp 0x4fae4e
  goto L_004fae4e;
L_004fae47:;
  // 0x4fae47: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fae49: call 0x4f5280
  esp-=4; W32(esp,0x4fae4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004fae4e:;
  // 0x4fae4e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fae50: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fae52: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fae57: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fae58: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fae5d: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fae62: call 0x46cdf0
  esp-=4; W32(esp,0x4fae67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fae67: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fae6a:;
  // 0x4fae6a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fae6c: call 0x4f9080
  esp-=4; W32(esp,0x4fae71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004fae71:;
  // 0x4fae71: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fae73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fae74: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fae77: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fae78: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fae79: call 0x4ed1b0
  esp-=4; W32(esp,0x4fae7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fae7e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fae81: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fae86:;
  // 0x4fae86: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4fae88: call 0x4f6160
  esp-=4; W32(esp,0x4fae8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fae8d: movzx ecx, word ptr [ebp + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fae91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fae92: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fae94: call 0x4f61e0
  esp-=4; W32(esp,0x4fae99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fae99: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fae9c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fae9e: je 0x4faec8
  if ((fr==0)) goto L_004faec8;
  // 0x4faea0: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4faea2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4faea3: call 0x5d2550
  esp-=4; W32(esp,0x4faea8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faea8: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4faeaa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4faeab: call 0x5d2530
  esp-=4; W32(esp,0x4faeb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faeb0: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4faeb3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4faeb6: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4faec0: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4faec6: jmp 0x4fae71
  goto L_004fae71;
L_004faec8:;
  // 0x4faec8: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4faeca: call 0x4f51d0
  esp-=4; W32(esp,0x4faecfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faecf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4faed1: je 0x4faf25
  if ((fr==0)) goto L_004faf25;
  // 0x4faed3: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4faed5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4faed6: call 0x5d2550
  esp-=4; W32(esp,0x4faedbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faedb: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4faedd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4faede: call 0x5d2530
  esp-=4; W32(esp,0x4faee3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faee3: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4faee8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4faee9: call 0x4a3300
  esp-=4; W32(esp,0x4faeeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4faeee: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4faef1: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4faef4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4faef6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4faef8: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4faefd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4faefe: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4faf03: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4faf08: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4faf12: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4faf18: call 0x46cdf0
  esp-=4; W32(esp,0x4faf1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faf1d: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4faf20: jmp 0x4fae6a
  goto L_004fae6a;
L_004faf25:;
  // 0x4faf25: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4faf27: call 0x4f5210
  esp-=4; W32(esp,0x4faf2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faf2c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4faf2e: je 0x4fae47
  if ((fr==0)) goto L_004fae47;
  // 0x4faf34: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4faf37: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4faf38: call 0x60bae0
  esp-=4; W32(esp,0x4faf3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4faf3d: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4faf40: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4faf43: call 0x60baa0
  esp-=4; W32(esp,0x4faf48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4faf48: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4faf4e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4faf51: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4faf53: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4faf56: jne 0x4faf5c
  if ((fr!=0)) goto L_004faf5c;
  // 0x4faf58: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4faf5a: jmp 0x4faf5e
  goto L_004faf5e;
L_004faf5c:;
  // 0x4faf5c: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
L_004faf5e:;
  // 0x4faf5e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4faf5f: call 0x5d2550
  esp-=4; W32(esp,0x4faf64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faf64: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4faf67: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4faf69: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4faf6a: call 0x5d2530
  esp-=4; W32(esp,0x4faf6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faf6f: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4faf72: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4faf74: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4faf76: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4faf7b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4faf7c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4faf81: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4faf86: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4faf90: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4faf96: call 0x46cdf0
  esp-=4; W32(esp,0x4faf9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faf9b: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4faf9e: jmp 0x4fae6a
  goto L_004fae6a;
L_004fafa3:;
  // 0x4fafa3: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4fafa5: call 0x4f6160
  esp-=4; W32(esp,0x4fafaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fafaa: movzx ecx, word ptr [ebp + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fafae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fafaf: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fafb1: call 0x4f61e0
  esp-=4; W32(esp,0x4fafb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fafb6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fafb9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fafbb: je 0x4faff5
  if ((fr==0)) goto L_004faff5;
  // 0x4fafbd: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4fafbf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fafc0: call 0x5d2550
  esp-=4; W32(esp,0x4fafc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fafc5: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fafc7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fafc8: call 0x5d2530
  esp-=4; W32(esp,0x4fafcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fafcd: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fafd0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fafd2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fafd3: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fafd6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fafd7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fafd8: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fafe2: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4fafe8: call 0x4ed1b0
  esp-=4; W32(esp,0x4fafedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fafed: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4faff0: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004faff5:;
  // 0x4faff5: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4faff7: call 0x4f51d0
  esp-=4; W32(esp,0x4faffcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4faffc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4faffe: jne 0x4fab68
  if ((fr!=0)) goto L_004fab68;
  // 0x4fb004: call 0x4f5210
  esp-=4; W32(esp,0x4fb009u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb009: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb00b: je 0x4fb03f
  if ((fr==0)) goto L_004fb03f;
  // 0x4fb00d: lea esi, [ebp + 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb010: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fb011: call 0x60bae0
  esp-=4; W32(esp,0x4fb016u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb016: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4fb019: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4fb01c: call 0x60baa0
  esp-=4; W32(esp,0x4fb021u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb021: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fb027: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb02a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fb02c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fb02f: jne 0x4fb038
  if ((fr!=0)) goto L_004fb038;
  // 0x4fb031: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4fb033: jmp 0x4fac09
  goto L_004fac09;
L_004fb038:;
  // 0x4fb038: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4fb03a: jmp 0x4fac09
  goto L_004fac09;
L_004fb03f:;
  // 0x4fb03f: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb041: call 0x4f5280
  esp-=4; W32(esp,0x4fb046u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb046: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4fb04a: cmp dword ptr [edi + 0x74], ecx
  { uint32_t a=R32((uint32_t)(edi+0x74u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb04d: je 0x4fb078
  if ((fa==fb)) goto L_004fb078;
  // 0x4fb04f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb051: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb053: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb058: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb059: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb05e: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb063: call 0x46cdf0
  esp-=4; W32(esp,0x4fb068u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb068: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb06a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb06b: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb06e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fb06f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb070: call 0x4ed1b0
  esp-=4; W32(esp,0x4fb075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb075: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fb078:;
  // 0x4fb078: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb07a: call 0x4f9080
  esp-=4; W32(esp,0x4fb07fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb07f: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb084:;
  // 0x4fb084: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4fb086: call 0x4f6160
  esp-=4; W32(esp,0x4fb08bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb08b: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fb08f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fb090: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb092: call 0x4f61e0
  esp-=4; W32(esp,0x4fb097u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb097: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb09a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb09c: je 0x4fb0c9
  if ((fr==0)) goto L_004fb0c9;
  // 0x4fb09e: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x4fb0a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb0a1: call 0x5d2550
  esp-=4; W32(esp,0x4fb0a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb0a6: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fb0a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb0a9: call 0x5d2530
  esp-=4; W32(esp,0x4fb0aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb0ae: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fb0b1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb0b4: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fb0be: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x4fb0c4: jmp 0x4fba8c
  goto L_004fba8c;
L_004fb0c9:;
  // 0x4fb0c9: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb0cb: call 0x4f51d0
  esp-=4; W32(esp,0x4fb0d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb0d0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb0d2: je 0x4fb12d
  if ((fr==0)) goto L_004fb12d;
  // 0x4fb0d4: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x4fb0d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb0d7: call 0x5d2550
  esp-=4; W32(esp,0x4fb0dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb0dc: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4fb0de: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb0df: call 0x5d2530
  esp-=4; W32(esp,0x4fb0e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb0e4: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4fb0e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb0ea: call 0x4a3300
  esp-=4; W32(esp,0x4fb0efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb0ef: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4fb0f2: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fb0f5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb0f7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb0f9: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb0fe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb0ff: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb104: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb109: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fb113: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4fb119: call 0x46cdf0
  esp-=4; W32(esp,0x4fb11eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb11e: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb121: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb123: call 0x4f9080
  esp-=4; W32(esp,0x4fb128u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb128: jmp 0x4fba8c
  goto L_004fba8c;
L_004fb12d:;
  // 0x4fb12d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb12f: call 0x4f5210
  esp-=4; W32(esp,0x4fb134u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb134: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb136: je 0x4fb183
  if ((fr==0)) goto L_004fb183;
  // 0x4fb138: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4fb13a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb13b: call 0x5d2550
  esp-=4; W32(esp,0x4fb140u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb140: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4fb142: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb143: call 0x5d2530
  esp-=4; W32(esp,0x4fb148u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb148: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fb14b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb14d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb14f: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb154: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb155: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb15a: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb15f: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fb169: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4fb16f: call 0x46cdf0
  esp-=4; W32(esp,0x4fb174u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb174: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb177: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb179: call 0x4f9080
  esp-=4; W32(esp,0x4fb17eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb17e: jmp 0x4fba8c
  goto L_004fba8c;
L_004fb183:;
  // 0x4fb183: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb185: call 0x4f5280
  esp-=4; W32(esp,0x4fb18au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb18a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb18c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb18e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb193: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb194: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb199: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb19e: call 0x46cdf0
  esp-=4; W32(esp,0x4fb1a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb1a3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb1a6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb1a8: call 0x4f9080
  esp-=4; W32(esp,0x4fb1adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb1ad: jmp 0x4fba8c
  goto L_004fba8c;
L_004fb1b2:;
  // 0x4fb1b2: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4fb1b4: call 0x4f6160
  esp-=4; W32(esp,0x4fb1b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb1b9: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fb1bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fb1be: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb1c0: call 0x4f61e0
  esp-=4; W32(esp,0x4fb1c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb1c5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb1c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb1ca: je 0x4fb1db
  if ((fr==0)) goto L_004fb1db;
  // 0x4fb1cc: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x4fb1ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb1cf: call 0x5d2550
  esp-=4; W32(esp,0x4fb1d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb1d4: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fb1d6: jmp 0x4fb30c
  goto L_004fb30c;
L_004fb1db:;
  // 0x4fb1db: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb1dd: call 0x4f51d0
  esp-=4; W32(esp,0x4fb1e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb1e2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb1e4: je 0x4fb24c
  if ((fr==0)) goto L_004fb24c;
  // 0x4fb1e6: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x4fb1e8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb1e9: call 0x5d2550
  esp-=4; W32(esp,0x4fb1eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb1ee: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4fb1f0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb1f1: call 0x5d2530
  esp-=4; W32(esp,0x4fb1f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb1f6: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4fb1fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb1fc: call 0x4a3300
  esp-=4; W32(esp,0x4fb201u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb201: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4fb204: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fb207: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb209: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb20b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb210: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb211: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb216: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb21b: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fb225: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4fb22b: call 0x46cdf0
  esp-=4; W32(esp,0x4fb230u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb230: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb232: call 0x4f9080
  esp-=4; W32(esp,0x4fb237u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb237: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb239: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb23a: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb23d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fb23e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb23f: call 0x4ed1b0
  esp-=4; W32(esp,0x4fb244u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb244: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb247: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb24c:;
  // 0x4fb24c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb24e: call 0x4f5210
  esp-=4; W32(esp,0x4fb253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb253: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb255: je 0x4fb2af
  if ((fr==0)) goto L_004fb2af;
  // 0x4fb257: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4fb259: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb25a: call 0x5d2550
  esp-=4; W32(esp,0x4fb25fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb25f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fb261: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb262: call 0x5d2530
  esp-=4; W32(esp,0x4fb267u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb267: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fb26a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb26c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb26e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb273: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb274: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb279: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb27e: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fb288: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x4fb28e: call 0x46cdf0
  esp-=4; W32(esp,0x4fb293u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb293: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb295: call 0x4f9080
  esp-=4; W32(esp,0x4fb29au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb29a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb29c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb29d: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb2a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fb2a1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb2a2: call 0x4ed1b0
  esp-=4; W32(esp,0x4fb2a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb2a7: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb2aa: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb2af:;
  // 0x4fb2af: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb2b1: call 0x4f5280
  esp-=4; W32(esp,0x4fb2b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb2b6: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4fb2ba: cmp dword ptr [edi + 0x74], eax
  { uint32_t a=R32((uint32_t)(edi+0x74u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb2bd: je 0x4fac98
  if ((fa==fb)) goto L_004fac98;
  // 0x4fb2c3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb2c5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb2c7: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb2cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb2cd: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb2d2: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb2d7: call 0x46cdf0
  esp-=4; W32(esp,0x4fb2dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb2dc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb2de: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb2df: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb2e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fb2e3: jmp 0x4fac8f
  goto L_004fac8f;
L_004fb2e8:;
  // 0x4fb2e8: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4fb2ea: call 0x4f6160
  esp-=4; W32(esp,0x4fb2efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb2ef: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fb2f3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fb2f4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb2f6: call 0x4f61e0
  esp-=4; W32(esp,0x4fb2fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb2fb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb2fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb300: je 0x4fb33a
  if ((fr==0)) goto L_004fb33a;
  // 0x4fb302: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4fb304: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb305: call 0x5d2550
  esp-=4; W32(esp,0x4fb30au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb30a: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
L_004fb30c:;
  // 0x4fb30c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb30d: call 0x5d2530
  esp-=4; W32(esp,0x4fb312u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb312: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fb315: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb317: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb318: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb31b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fb31c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb31d: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fb327: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4fb32d: call 0x4ed1b0
  esp-=4; W32(esp,0x4fb332u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb332: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb335: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb33a:;
  // 0x4fb33a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb33c: call 0x4f51d0
  esp-=4; W32(esp,0x4fb341u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb341: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb343: je 0x4fb3ab
  if ((fr==0)) goto L_004fb3ab;
  // 0x4fb345: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4fb347: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb348: call 0x5d2550
  esp-=4; W32(esp,0x4fb34du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb34d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fb34f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb350: call 0x5d2530
  esp-=4; W32(esp,0x4fb355u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb355: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4fb35a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb35b: call 0x4a3300
  esp-=4; W32(esp,0x4fb360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb360: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4fb363: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fb366: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb368: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb36a: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb36f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb370: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb375: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb37a: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fb384: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x4fb38a: call 0x46cdf0
  esp-=4; W32(esp,0x4fb38fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb38f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb391: call 0x4f9080
  esp-=4; W32(esp,0x4fb396u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb396: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb398: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb399: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb39c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fb39d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb39e: call 0x4ed1b0
  esp-=4; W32(esp,0x4fb3a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb3a3: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb3a6: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb3ab:;
  // 0x4fb3ab: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb3ad: call 0x4f5210
  esp-=4; W32(esp,0x4fb3b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb3b2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb3b4: je 0x4fb43c
  if ((fr==0)) goto L_004fb43c;
  // 0x4fb3ba: lea esi, [ebp + 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb3bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fb3be: call 0x60bae0
  esp-=4; W32(esp,0x4fb3c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb3c3: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4fb3c6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4fb3c9: call 0x60baa0
  esp-=4; W32(esp,0x4fb3ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb3ce: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4fb3d0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb3d3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fb3d9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fb3db: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fb3de: jp 0x4fb3e4
  if (pf) goto L_004fb3e4;
  // 0x4fb3e0: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4fb3e2: jmp 0x4fb3e6
  goto L_004fb3e6;
L_004fb3e4:;
  // 0x4fb3e4: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
L_004fb3e6:;
  // 0x4fb3e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb3e7: call 0x5d2550
  esp-=4; W32(esp,0x4fb3ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb3ec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb3ef: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fb3f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb3f2: call 0x5d2530
  esp-=4; W32(esp,0x4fb3f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb3f7: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fb3fa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb3fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb3fe: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb403: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb404: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb409: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb40e: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fb418: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x4fb41e: call 0x46cdf0
  esp-=4; W32(esp,0x4fb423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb423: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb425: call 0x4f9080
  esp-=4; W32(esp,0x4fb42au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb42a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb42c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb42d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fb42e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb42f: call 0x4ed1b0
  esp-=4; W32(esp,0x4fb434u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb434: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb437: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb43c:;
  // 0x4fb43c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb43e: call 0x4f5280
  esp-=4; W32(esp,0x4fb443u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb443: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4fb447: cmp dword ptr [edi + 0x74], edx
  { uint32_t a=R32((uint32_t)(edi+0x74u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb44a: je 0x4fac98
  if ((fa==fb)) goto L_004fac98;
  // 0x4fb450: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb452: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb454: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb459: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb45a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb45f: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb464: call 0x46cdf0
  esp-=4; W32(esp,0x4fb469u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb469: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb46b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb46c: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb46f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fb470: jmp 0x4fac8f
  goto L_004fac8f;
L_004fb475:;
  // 0x4fb475: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4fb478: je 0x4fb488
  if ((fa==fb)) goto L_004fb488;
  // 0x4fb47a: sub esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4fb47d: je 0x4fb488
  if ((fa==fb)) goto L_004fb488;
  // 0x4fb47f: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4fb482: jne 0x4fbfe8
  if ((fa!=fb)) goto L_004fbfe8;
L_004fb488:;
  // 0x4fb488: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fb48b: movzx ecx, word ptr [ebp + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fb48f: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fb492: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fb493: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb495: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fb498: call 0x4f61e0
  esp-=4; W32(esp,0x4fb49du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb49d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb4a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb4a2: je 0x4fbfe8
  if ((fr==0)) goto L_004fbfe8;
  // 0x4fb4a8: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fb4aa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb4ab: call 0x5d2530
  esp-=4; W32(esp,0x4fb4b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb4b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb4b3: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb4b8:;
  // 0x4fb4b8: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb4bd: jne 0x4fbfe8
  if ((fa!=fb)) goto L_004fbfe8;
  // 0x4fb4c3: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4fb4c5: call 0x4f6160
  esp-=4; W32(esp,0x4fb4cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb4ca: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fb4ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fb4cf: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb4d1: call 0x4f61e0
  esp-=4; W32(esp,0x4fb4d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb4d6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb4d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb4db: je 0x4fb531
  if ((fr==0)) goto L_004fb531;
  // 0x4fb4dd: cmp word ptr [edi + 0x152], 7
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb4e5: jne 0x4fb525
  if ((fa!=fb)) goto L_004fb525;
  // 0x4fb4e7: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb4ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fb4eb: call 0x60bae0
  esp-=4; W32(esp,0x4fb4f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb4f0: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4fb4f3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4fb4f6: call 0x60baa0
  esp-=4; W32(esp,0x4fb4fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb4fb: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4fb4fd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb500: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fb506: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fb508: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fb50b: jp 0x4fb519
  if (pf) goto L_004fb519;
  // 0x4fb50d: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4fb50f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb510: call 0x5d2550
  esp-=4; W32(esp,0x4fb515u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb515: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4fb517: jmp 0x4fb58f
  goto L_004fb58f;
L_004fb519:;
  // 0x4fb519: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4fb51b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb51c: call 0x5d2550
  esp-=4; W32(esp,0x4fb521u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb521: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fb523: jmp 0x4fb58f
  goto L_004fb58f;
L_004fb525:;
  // 0x4fb525: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x4fb527: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb528: call 0x5d2550
  esp-=4; W32(esp,0x4fb52du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb52d: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fb52f: jmp 0x4fb58f
  goto L_004fb58f;
L_004fb531:;
  // 0x4fb531: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb533: call 0x4f51d0
  esp-=4; W32(esp,0x4fb538u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb538: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb53a: je 0x4fb598
  if ((fr==0)) goto L_004fb598;
  // 0x4fb53c: cmp word ptr [edi + 0x152], 7
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb544: jne 0x4fb574
  if ((fa!=fb)) goto L_004fb574;
  // 0x4fb546: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb549: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fb54a: call 0x60bae0
  esp-=4; W32(esp,0x4fb54fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb54f: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4fb552: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4fb555: call 0x60baa0
  esp-=4; W32(esp,0x4fb55au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb55a: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4fb55c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb55f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fb565: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fb567: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fb56a: jp 0x4fb570
  if (pf) goto L_004fb570;
  // 0x4fb56c: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4fb56e: jmp 0x4fb576
  goto L_004fb576;
L_004fb570:;
  // 0x4fb570: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4fb572: jmp 0x4fb576
  goto L_004fb576;
L_004fb574:;
  // 0x4fb574: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
L_004fb576:;
  // 0x4fb576: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb577: call 0x5d2550
  esp-=4; W32(esp,0x4fb57cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb57c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb57f: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4fb584: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb585: call 0x4a3300
  esp-=4; W32(esp,0x4fb58au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb58a: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4fb58d: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
L_004fb58f:;
  // 0x4fb58f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb590: call 0x5d2530
  esp-=4; W32(esp,0x4fb595u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb595: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fb598:;
  // 0x4fb598: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb59a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb59b: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb59e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fb59f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb5a0: call 0x4ed1b0
  esp-=4; W32(esp,0x4fb5a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb5a5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb5a8: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb5ad:;
  // 0x4fb5ad: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb5b0: jne 0x4fbfe8
  if ((fa!=fb)) goto L_004fbfe8;
  // 0x4fb5b6: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4fb5b8: call 0x4f6160
  esp-=4; W32(esp,0x4fb5bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb5bd: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fb5c1: mov ax, word ptr [edi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x60u)))&0xffffu);
  // 0x4fb5c5: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb5c9: jbe 0x4fb5d1
  if ((fa<=fb)) goto L_004fb5d1;
  // 0x4fb5cb: mov word ptr [edi + 0x60], 0x1e
  W16((uint32_t)(edi+0x60u),0x1eu);
L_004fb5d1:;
  // 0x4fb5d1: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fb5d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fb5d6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb5d8: call 0x4f61e0
  esp-=4; W32(esp,0x4fb5ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb5dd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb5e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb5e2: je 0x4fb609
  if ((fr==0)) goto L_004fb609;
  // 0x4fb5e4: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4fb5e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb5e7: call 0x5d2550
  esp-=4; W32(esp,0x4fb5ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb5ec: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4fb5ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb5ef: call 0x5d2530
  esp-=4; W32(esp,0x4fb5f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb5f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb5f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb5f7: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb5fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fb5fb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb5fc: call 0x4ed1b0
  esp-=4; W32(esp,0x4fb601u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb601: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb604: jmp 0x4fb6ce
  goto L_004fb6ce;
L_004fb609:;
  // 0x4fb609: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb60b: call 0x4f51d0
  esp-=4; W32(esp,0x4fb610u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb610: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb612: je 0x4fb65d
  if ((fr==0)) goto L_004fb65d;
  // 0x4fb614: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4fb616: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb617: call 0x5d2550
  esp-=4; W32(esp,0x4fb61cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb61c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fb61e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb61f: call 0x5d2530
  esp-=4; W32(esp,0x4fb624u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb624: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4fb629: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb62a: call 0x4a3300
  esp-=4; W32(esp,0x4fb62fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb62f: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4fb632: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb634: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb635: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb638: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fb639: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb63a: call 0x4ed1b0
  esp-=4; W32(esp,0x4fb63fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb63f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb641: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb643: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb648: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb649: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb64e: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb653: call 0x46cdf0
  esp-=4; W32(esp,0x4fb658u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb658: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb65b: jmp 0x4fb6ce
  goto L_004fb6ce;
L_004fb65d:;
  // 0x4fb65d: cmp word ptr [edi + 0x60], 3
  { uint32_t a=R16((uint32_t)(edi+0x60u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb662: jb 0x4fb6ce
  if ((fa<fb)) goto L_004fb6ce;
  // 0x4fb664: lea esi, [ebp + 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb667: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fb668: mov word ptr [edi + 0x60], 0
  W16((uint32_t)(edi+0x60u),0x0u);
  // 0x4fb66e: call 0x60bae0
  esp-=4; W32(esp,0x4fb673u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb673: fsub dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y1=y1-v; }
  // 0x4fb676: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4fb679: call 0x60baa0
  esp-=4; W32(esp,0x4fb67eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fb67e: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4fb680: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb683: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fb689: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fb68b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fb68e: jp 0x4fb694
  if (pf) goto L_004fb694;
  // 0x4fb690: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4fb692: jmp 0x4fb696
  goto L_004fb696;
L_004fb694:;
  // 0x4fb694: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
L_004fb696:;
  // 0x4fb696: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb697: call 0x5d2550
  esp-=4; W32(esp,0x4fb69cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb69c: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fb69f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb6a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fb6a3: call 0x472fe0
  esp-=4; W32(esp,0x4fb6a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb6a8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb6aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb6ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fb6ac: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb6ad: call 0x4ed1b0
  esp-=4; W32(esp,0x4fb6b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb6b2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb6b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb6b6: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb6bb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb6bc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb6c1: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb6c6: call 0x46cdf0
  esp-=4; W32(esp,0x4fb6cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb6cb: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fb6ce:;
  // 0x4fb6ce: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fb6d1: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x4fb6db: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x4fb6e1: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb6e6:;
  // 0x4fb6e6: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4fb6e9: je 0x4fb6f9
  if ((fa==fb)) goto L_004fb6f9;
  // 0x4fb6eb: sub esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4fb6ee: je 0x4fb6f9
  if ((fa==fb)) goto L_004fb6f9;
  // 0x4fb6f0: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4fb6f3: jne 0x4fbfe8
  if ((fa!=fb)) goto L_004fbfe8;
L_004fb6f9:;
  // 0x4fb6f9: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fb6fc: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fb700: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fb703: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fb704: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb706: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fb709: call 0x4f61e0
  esp-=4; W32(esp,0x4fb70eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb70e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb711: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb713: je 0x4fbfe8
  if ((fr==0)) goto L_004fbfe8;
  // 0x4fb719: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fb71b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb71c: call 0x5d2530
  esp-=4; W32(esp,0x4fb721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb721: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb724: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb729:;
  // 0x4fb729: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb72e: jne 0x4fbfe8
  if ((fa!=fb)) goto L_004fbfe8;
  // 0x4fb734: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fb737: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fb739: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fb73c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb73e: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fb741: call 0x4f61e0
  esp-=4; W32(esp,0x4fb746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb746: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb749: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb74b: je 0x4fb766
  if ((fr==0)) goto L_004fb766;
  // 0x4fb74d: cmp word ptr [edi + 0x152], 0x17
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb755: jne 0x4fb75b
  if ((fa!=fb)) goto L_004fb75b;
  // 0x4fb757: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4fb759: jmp 0x4fb75d
  goto L_004fb75d;
L_004fb75b:;
  // 0x4fb75b: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_004fb75d:;
  // 0x4fb75d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb75e: call 0x5d2530
  esp-=4; W32(esp,0x4fb763u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb763: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fb766:;
  // 0x4fb766: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fb769: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fb76a: call 0x472fe0
  esp-=4; W32(esp,0x4fb76fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb76f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb771: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb772: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb775: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fb776: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb777: call 0x4ed1b0
  esp-=4; W32(esp,0x4fb77cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb77c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb77f: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb784:;
  // 0x4fb784: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb787: jne 0x4fbfe8
  if ((fa!=fb)) goto L_004fbfe8;
  // 0x4fb78d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb78f: call 0x4f52b0
  esp-=4; W32(esp,0x4fb794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb794: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fb797: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fb79b: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fb79e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fb79f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb7a1: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fb7a4: call 0x4f61e0
  esp-=4; W32(esp,0x4fb7a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb7a9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb7ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb7ae: je 0x4fab45
  if ((fr==0)) goto L_004fab45;
  // 0x4fb7b4: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4fb7b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb7b7: call 0x5d2530
  esp-=4; W32(esp,0x4fb7bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb7bc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb7bf: jmp 0x4fab45
  goto L_004fab45;
L_004fb7c4:;
  // 0x4fb7c4: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x4fb7c7: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb7ca: ja 0x4fbfe8
  if ((fa>fb)) goto L_004fbfe8;
  // 0x4fb7d0: movzx ecx, byte ptr [eax + 0x4fc088]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4fc088u)));
  // 0x4fb7d7: jmp dword ptr [ecx*4 + 0x4fc07c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4fc07cu)); switch (t) { case 0x4fb7deu: goto L_004fb7de; case 0x4fb891u: goto L_004fb891; case 0x4fb90bu: goto L_004fb90b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fb7de:;
  // 0x4fb7de: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb7e0: call 0x4f52b0
  esp-=4; W32(esp,0x4fb7e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb7e5: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fb7e8: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fb7ec: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fb7ef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fb7f0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb7f2: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fb7f5: call 0x4f61e0
  esp-=4; W32(esp,0x4fb7fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb7fa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb7fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb7ff: je 0x4fb80e
  if ((fr==0)) goto L_004fb80e;
  // 0x4fb801: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4fb803: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb804: call 0x5d2530
  esp-=4; W32(esp,0x4fb809u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb809: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb80c: jmp 0x4fb840
  goto L_004fb840;
L_004fb80e:;
  // 0x4fb80e: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb813: jne 0x4fb819
  if ((fa!=fb)) goto L_004fb819;
  // 0x4fb815: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4fb817: jmp 0x4fb81b
  goto L_004fb81b;
L_004fb819:;
  // 0x4fb819: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_004fb81b:;
  // 0x4fb81b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb81c: call 0x5d2530
  esp-=4; W32(esp,0x4fb821u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb821: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb824: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb826: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb828: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb82d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb82e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb833: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb838: call 0x46cdf0
  esp-=4; W32(esp,0x4fb83du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb83d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fb840:;
  // 0x4fb840: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4fb842: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb843: call 0x5d2550
  esp-=4; W32(esp,0x4fb848u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb848: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fb84b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fb84c: call 0x472fe0
  esp-=4; W32(esp,0x4fb851u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb851: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x4fb855: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb858: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb85c: jne 0x4fb872
  if ((fa!=fb)) goto L_004fb872;
  // 0x4fb85e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb860: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb863: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fb864: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb865: call 0x5b5820
  esp-=4; W32(esp,0x4fb86au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb86a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb86d: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb872:;
  // 0x4fb872: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb876: je 0x4fbfe8
  if ((fa==fb)) goto L_004fbfe8;
  // 0x4fb87c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb87e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb87f: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb882: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fb883: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb884: call 0x4ed1b0
  esp-=4; W32(esp,0x4fb889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb889: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb88c: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb891:;
  // 0x4fb891: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb893: call 0x4f52b0
  esp-=4; W32(esp,0x4fb898u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb898: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fb89b: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fb89f: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fb8a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fb8a3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb8a5: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fb8a8: call 0x4f61e0
  esp-=4; W32(esp,0x4fb8adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb8ad: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb8b0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb8b2: je 0x4fb8c1
  if ((fr==0)) goto L_004fb8c1;
  // 0x4fb8b4: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4fb8b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb8b7: call 0x5d2530
  esp-=4; W32(esp,0x4fb8bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb8bc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb8bf: jmp 0x4fb8e5
  goto L_004fb8e5;
L_004fb8c1:;
  // 0x4fb8c1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_004fb8c3:;
  // 0x4fb8c3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb8c4: call 0x5d2530
  esp-=4; W32(esp,0x4fb8c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb8c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb8cb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb8cd: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fb8d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb8d3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fb8d8: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fb8dd: call 0x46cdf0
  esp-=4; W32(esp,0x4fb8e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb8e2: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fb8e5:;
  // 0x4fb8e5: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4fb8e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb8e8: call 0x5d2550
  esp-=4; W32(esp,0x4fb8edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb8ed: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fb8f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fb8f1: call 0x472fe0
  esp-=4; W32(esp,0x4fb8f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb8f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb8f8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb8f9: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb8fc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fb8fd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fb8fe: call 0x4ed1b0
  esp-=4; W32(esp,0x4fb903u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb903: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb906: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb90b:;
  // 0x4fb90b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb90d: call 0x4f52b0
  esp-=4; W32(esp,0x4fb912u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb912: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fb915: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fb918: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fb91b: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fb91f: mov ax, word ptr [edi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x60u)))&0xffffu);
  // 0x4fb923: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb927: jbe 0x4fb92f
  if ((fa<=fb)) goto L_004fb92f;
  // 0x4fb929: mov word ptr [edi + 0x60], 0x1e
  W16((uint32_t)(edi+0x60u),0x1eu);
L_004fb92f:;
  // 0x4fb92f: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fb933: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fb934: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb936: call 0x4f61e0
  esp-=4; W32(esp,0x4fb93bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb93b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb93e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb940: je 0x4fb94f
  if ((fr==0)) goto L_004fb94f;
  // 0x4fb942: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4fb944: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb945: call 0x5d2530
  esp-=4; W32(esp,0x4fb94au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb94a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb94d: jmp 0x4fb8e5
  goto L_004fb8e5;
L_004fb94f:;
  // 0x4fb94f: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4fb951: jmp 0x4fb8c3
  goto L_004fb8c3;
L_004fb956:;
  // 0x4fb956: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb959: jne 0x4fbfe8
  if ((fa!=fb)) goto L_004fbfe8;
  // 0x4fb95f: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb961: call 0x4f52b0
  esp-=4; W32(esp,0x4fb966u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb966: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fb969: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fb96c: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fb96f: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fb973: mov ax, word ptr [edi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x60u)))&0xffffu);
  // 0x4fb977: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb97b: jbe 0x4fb983
  if ((fa<=fb)) goto L_004fb983;
  // 0x4fb97d: mov word ptr [edi + 0x60], 0x1e
  W16((uint32_t)(edi+0x60u),0x1eu);
L_004fb983:;
  // 0x4fb983: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fb987: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fb988: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fb98a: call 0x4f61e0
  esp-=4; W32(esp,0x4fb98fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb98f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb992: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fb994: je 0x4fb9a6
  if ((fr==0)) goto L_004fb9a6;
  // 0x4fb996: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4fb998: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb999: call 0x5d2530
  esp-=4; W32(esp,0x4fb99eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb99e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fb9a1: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fb9a6:;
  // 0x4fb9a6: cmp word ptr [edi + 0x60], 3
  { uint32_t a=R16((uint32_t)(edi+0x60u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb9ab: jb 0x4fbfe8
  if ((fa<fb)) goto L_004fbfe8;
  // 0x4fb9b1: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x4fb9b3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fb9b4: mov word ptr [edi + 0x60], 0
  W16((uint32_t)(edi+0x60u),0x0u);
  // 0x4fb9ba: call 0x5d2550
  esp-=4; W32(esp,0x4fb9bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb9bf: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fb9c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fb9c3: call 0x472fe0
  esp-=4; W32(esp,0x4fb9c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb9c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fb9ca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fb9cb: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fb9ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fb9cf: jmp 0x4fbc22
  goto L_004fbc22;
L_004fb9d4:;
  // 0x4fb9d4: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x4fb9d7: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fb9da: ja 0x4fbfe8
  if ((fa>fb)) goto L_004fbfe8;
  // 0x4fb9e0: movzx eax, byte ptr [eax + 0x4fc0a0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4fc0a0u)));
  // 0x4fb9e7: jmp dword ptr [eax*4 + 0x4fc094]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4fc094u)); switch (t) { case 0x4fb9eeu: goto L_004fb9ee; case 0x4fbaa1u: goto L_004fbaa1; case 0x4fbb1bu: goto L_004fbb1b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fb9ee:;
  // 0x4fb9ee: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fb9f0: call 0x4f52b0
  esp-=4; W32(esp,0x4fb9f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fb9f5: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fb9f8: movzx ecx, word ptr [ebp + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fb9fc: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fb9ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fba00: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fba02: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fba05: call 0x4f61e0
  esp-=4; W32(esp,0x4fba0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fba0a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fba0d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fba0f: je 0x4fba1e
  if ((fr==0)) goto L_004fba1e;
  // 0x4fba11: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fba13: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fba14: call 0x5d2530
  esp-=4; W32(esp,0x4fba19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fba19: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fba1c: jmp 0x4fba50
  goto L_004fba50;
L_004fba1e:;
  // 0x4fba1e: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fba23: jne 0x4fba29
  if ((fa!=fb)) goto L_004fba29;
  // 0x4fba25: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4fba27: jmp 0x4fba2b
  goto L_004fba2b;
L_004fba29:;
  // 0x4fba29: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_004fba2b:;
  // 0x4fba2b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fba2c: call 0x5d2530
  esp-=4; W32(esp,0x4fba31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fba31: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fba34: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fba36: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fba38: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fba3d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fba3e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fba43: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fba48: call 0x46cdf0
  esp-=4; W32(esp,0x4fba4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fba4d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fba50:;
  // 0x4fba50: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4fba52: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fba53: call 0x5d2550
  esp-=4; W32(esp,0x4fba58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fba58: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fba5b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fba5c: call 0x472fe0
  esp-=4; W32(esp,0x4fba61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fba61: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x4fba65: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fba68: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fba6c: jne 0x4fba82
  if ((fa!=fb)) goto L_004fba82;
  // 0x4fba6e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fba70: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fba73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fba74: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fba75: call 0x5b5820
  esp-=4; W32(esp,0x4fba7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fba7a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fba7d: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fba82:;
  // 0x4fba82: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fba86: je 0x4fbfe8
  if ((fa==fb)) goto L_004fbfe8;
L_004fba8c:;
  // 0x4fba8c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fba8e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fba8f: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fba92: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fba93: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fba94: call 0x4ed1b0
  esp-=4; W32(esp,0x4fba99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fba99: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fba9c: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fbaa1:;
  // 0x4fbaa1: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fbaa3: call 0x4f52b0
  esp-=4; W32(esp,0x4fbaa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbaa8: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fbaab: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fbaaf: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fbab2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fbab3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fbab5: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fbab8: call 0x4f61e0
  esp-=4; W32(esp,0x4fbabdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbabd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbac0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fbac2: je 0x4fbad1
  if ((fr==0)) goto L_004fbad1;
  // 0x4fbac4: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fbac6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbac7: call 0x5d2530
  esp-=4; W32(esp,0x4fbaccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbacc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbacf: jmp 0x4fbaf5
  goto L_004fbaf5;
L_004fbad1:;
  // 0x4fbad1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fbad3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbad4: call 0x5d2530
  esp-=4; W32(esp,0x4fbad9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbad9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbadb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbadd: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fbae2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbae3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fbae8: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fbaed: call 0x46cdf0
  esp-=4; W32(esp,0x4fbaf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbaf2: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fbaf5:;
  // 0x4fbaf5: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4fbaf7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbaf8: call 0x5d2550
  esp-=4; W32(esp,0x4fbafdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbafd: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fbb00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fbb01: call 0x472fe0
  esp-=4; W32(esp,0x4fbb06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbb06: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbb08: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbb09: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbb0c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fbb0d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbb0e: call 0x4ed1b0
  esp-=4; W32(esp,0x4fbb13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbb13: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbb16: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fbb1b:;
  // 0x4fbb1b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fbb1d: call 0x4f52b0
  esp-=4; W32(esp,0x4fbb22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbb22: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fbb25: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fbb29: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fbb2c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fbb2d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fbb2f: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fbb32: call 0x4f61e0
  esp-=4; W32(esp,0x4fbb37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbb37: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbb3a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fbb3c: je 0x4fbb4b
  if ((fr==0)) goto L_004fbb4b;
  // 0x4fbb3e: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4fbb40: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbb41: call 0x5d2530
  esp-=4; W32(esp,0x4fbb46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbb46: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbb49: jmp 0x4fbb6f
  goto L_004fbb6f;
L_004fbb4b:;
  // 0x4fbb4b: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4fbb4d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbb4e: call 0x5d2530
  esp-=4; W32(esp,0x4fbb53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbb53: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbb55: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbb57: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fbb5c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbb5d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fbb62: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fbb67: call 0x46cdf0
  esp-=4; W32(esp,0x4fbb6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbb6c: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fbb6f:;
  // 0x4fbb6f: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fbb73: mov ax, word ptr [edi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x60u)))&0xffffu);
  // 0x4fbb77: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbb7b: jbe 0x4fbb83
  if ((fa<=fb)) goto L_004fbb83;
  // 0x4fbb7d: mov word ptr [edi + 0x60], 0x1e
  W16((uint32_t)(edi+0x60u),0x1eu);
L_004fbb83:;
  // 0x4fbb83: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4fbb85: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbb86: call 0x5d2550
  esp-=4; W32(esp,0x4fbb8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbb8b: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fbb8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fbb8f: call 0x472fe0
  esp-=4; W32(esp,0x4fbb94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbb94: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbb96: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbb97: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbb9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fbb9b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbb9c: call 0x4ed1b0
  esp-=4; W32(esp,0x4fbba1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbba1: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbba4: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fbba9:;
  // 0x4fbba9: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbbac: jne 0x4fbfe8
  if ((fa!=fb)) goto L_004fbfe8;
  // 0x4fbbb2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fbbb4: call 0x4f52b0
  esp-=4; W32(esp,0x4fbbb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbbb9: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fbbbc: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fbbbf: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fbbc2: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fbbc6: mov ax, word ptr [edi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x60u)))&0xffffu);
  // 0x4fbbca: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbbce: jbe 0x4fbbd6
  if ((fa<=fb)) goto L_004fbbd6;
  // 0x4fbbd0: mov word ptr [edi + 0x60], 0x1e
  W16((uint32_t)(edi+0x60u),0x1eu);
L_004fbbd6:;
  // 0x4fbbd6: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x4fbbda: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fbbdb: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fbbdd: call 0x4f61e0
  esp-=4; W32(esp,0x4fbbe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbbe2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbbe5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fbbe7: je 0x4fbbf9
  if ((fr==0)) goto L_004fbbf9;
  // 0x4fbbe9: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4fbbeb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbbec: call 0x5d2530
  esp-=4; W32(esp,0x4fbbf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbbf1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbbf4: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fbbf9:;
  // 0x4fbbf9: cmp word ptr [edi + 0x60], 3
  { uint32_t a=R16((uint32_t)(edi+0x60u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbbfe: jb 0x4fbfe8
  if ((fa<fb)) goto L_004fbfe8;
  // 0x4fbc04: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x4fbc06: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbc07: mov word ptr [edi + 0x60], 0
  W16((uint32_t)(edi+0x60u),0x0u);
  // 0x4fbc0d: call 0x5d2550
  esp-=4; W32(esp,0x4fbc12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbc12: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fbc15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fbc16: call 0x472fe0
  esp-=4; W32(esp,0x4fbc1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbc1b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbc1d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbc1e: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbc21: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_004fbc22:;
  // 0x4fbc22: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbc23: call 0x4ed1b0
  esp-=4; W32(esp,0x4fbc28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbc28: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbc2a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbc2c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fbc31: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbc32: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fbc37: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fbc3c: call 0x46cdf0
  esp-=4; W32(esp,0x4fbc41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbc41: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbc44: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fbc49:;
  // 0x4fbc49: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbc4e: jne 0x4fbfe8
  if ((fa!=fb)) goto L_004fbfe8;
  // 0x4fbc54: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fbc57: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fbc59: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x4fbc5c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fbc5e: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fbc61: call 0x4f61e0
  esp-=4; W32(esp,0x4fbc66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f61e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbc66: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbc69: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fbc6b: je 0x4fbc86
  if ((fr==0)) goto L_004fbc86;
  // 0x4fbc6d: cmp word ptr [edi + 0x152], 0x20
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbc75: jne 0x4fbc7b
  if ((fa!=fb)) goto L_004fbc7b;
  // 0x4fbc77: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4fbc79: jmp 0x4fbc7d
  goto L_004fbc7d;
L_004fbc7b:;
  // 0x4fbc7b: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_004fbc7d:;
  // 0x4fbc7d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbc7e: call 0x5d2530
  esp-=4; W32(esp,0x4fbc83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbc83: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fbc86:;
  // 0x4fbc86: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fbc89: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fbc8a: call 0x472fe0
  esp-=4; W32(esp,0x4fbc8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbc8f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbc91: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbc92: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbc95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fbc96: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbc97: call 0x4ed1b0
  esp-=4; W32(esp,0x4fbc9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbc9c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbc9f: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fbca4:;
  // 0x4fbca4: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x4fbca7: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbcaa: ja 0x4fbfe8
  if ((fa>fb)) goto L_004fbfe8;
  // 0x4fbcb0: movzx ecx, byte ptr [eax + 0x4fc0b4]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4fc0b4u)));
  // 0x4fbcb7: jmp dword ptr [ecx*4 + 0x4fc0ac]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4fc0acu)); switch (t) { case 0x4fbcbeu: goto L_004fbcbe; case 0x4fbd30u: goto L_004fbd30; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fbcbe:;
  // 0x4fbcbe: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fbcc1: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fbcc7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fbcc9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fbccc: jp 0x4fbcd5
  if (pf) goto L_004fbcd5;
  // 0x4fbcce: mov dword ptr [ebp + 0x4c], 0x3f800000
  W32((uint32_t)(ebp+0x4cu),0x3f800000u);
L_004fbcd5:;
  // 0x4fbcd5: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fbcd8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fbcd9: call 0x472fe0
  esp-=4; W32(esp,0x4fbcdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbcde: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x4fbce2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbce5: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbce9: jne 0x4fbcfc
  if ((fa!=fb)) goto L_004fbcfc;
  // 0x4fbceb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbced: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbcf0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fbcf1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbcf2: call 0x5b5820
  esp-=4; W32(esp,0x4fbcf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbcf7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbcfa: jmp 0x4fbd12
  goto L_004fbd12;
L_004fbcfc:;
  // 0x4fbcfc: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbd00: je 0x4fbd12
  if ((fa==fb)) goto L_004fbd12;
  // 0x4fbd02: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbd04: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbd05: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbd08: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fbd09: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbd0a: call 0x4ed1b0
  esp-=4; W32(esp,0x4fbd0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbd0f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fbd12:;
  // 0x4fbd12: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbd14: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbd16: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fbd1b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbd1c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fbd21: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fbd26: call 0x46cdf0
  esp-=4; W32(esp,0x4fbd2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbd2b: jmp 0x4fbfe5
  goto L_004fbfe5;
L_004fbd30:;
  // 0x4fbd30: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x4fbd33: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fbd39: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fbd3b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fbd3e: jp 0x4fbd47
  if (pf) goto L_004fbd47;
  // 0x4fbd40: mov dword ptr [ebp + 0x4c], 0x3f800000
  W32((uint32_t)(ebp+0x4cu),0x3f800000u);
L_004fbd47:;
  // 0x4fbd47: cmp dword ptr [edi + 0x74], esi
  { uint32_t a=R32((uint32_t)(edi+0x74u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbd4a: je 0x4fbfe8
  if ((fa==fb)) goto L_004fbfe8;
  // 0x4fbd50: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4fbd53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fbd54: call 0x472fe0
  esp-=4; W32(esp,0x4fbd59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbd59: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbd5b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbd5c: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbd5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fbd60: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbd61: call 0x4ed1b0
  esp-=4; W32(esp,0x4fbd66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbd66: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbd68: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbd6a: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4fbd6f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbd70: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4fbd75: push 0x117
  { uint32_t v=0x117u; esp-=4; W32(esp,v); }
  // 0x4fbd7a: call 0x46cdf0
  esp-=4; W32(esp,0x4fbd7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbd7f: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbd82: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fbd87:;
  // 0x4fbd87: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x4fbd8a: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbd8d: ja 0x4fbfe8
  if ((fa>fb)) goto L_004fbfe8;
  // 0x4fbd93: movzx ecx, byte ptr [eax + 0x4fc0c8]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4fc0c8u)));
  // 0x4fbd9a: jmp dword ptr [ecx*4 + 0x4fc0c0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4fc0c0u)); switch (t) { case 0x4fbda1u: goto L_004fbda1; case 0x4fbe05u: goto L_004fbe05; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fbda1:;
  // 0x4fbda1: call 0x60d8e0
  esp-=4; W32(esp,0x4fbda6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fbda6: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fbdac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fbdae: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fbdb1: jp 0x4fbfe8
  if (pf) goto L_004fbfe8;
  // 0x4fbdb7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fbdb9: call 0x4f52b0
  esp-=4; W32(esp,0x4fbdbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbdbe: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x4fbdc0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbdc1: call 0x5d2550
  esp-=4; W32(esp,0x4fbdc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbdc6: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4fbdc8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbdc9: call 0x5d2530
  esp-=4; W32(esp,0x4fbdceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbdce: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x4fbdd2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbdd5: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbdd9: jne 0x4fbdef
  if ((fa!=fb)) goto L_004fbdef;
  // 0x4fbddb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbddd: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbde0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fbde1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbde2: call 0x5b5820
  esp-=4; W32(esp,0x4fbde7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbde7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbdea: jmp 0x4fbf25
  goto L_004fbf25;
L_004fbdef:;
  // 0x4fbdef: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbdf3: je 0x4fbf25
  if ((fa==fb)) goto L_004fbf25;
  // 0x4fbdf9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbdfb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbdfc: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbdff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fbe00: jmp 0x4fbf1c
  goto L_004fbf1c;
L_004fbe05:;
  // 0x4fbe05: call 0x60d8e0
  esp-=4; W32(esp,0x4fbe0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fbe0a: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fbe10: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fbe12: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fbe15: jp 0x4fbfe8
  if (pf) goto L_004fbfe8;
  // 0x4fbe1b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fbe1d: call 0x4f52b0
  esp-=4; W32(esp,0x4fbe22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbe22: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fbe26: mov ax, word ptr [edi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x60u)))&0xffffu);
  // 0x4fbe2a: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbe2e: jbe 0x4fbe36
  if ((fa<=fb)) goto L_004fbe36;
  // 0x4fbe30: mov word ptr [edi + 0x60], 0x1e
  W16((uint32_t)(edi+0x60u),0x1eu);
L_004fbe36:;
  // 0x4fbe36: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x4fbe38: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbe39: call 0x5d2550
  esp-=4; W32(esp,0x4fbe3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbe3e: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4fbe40: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbe41: call 0x5d2530
  esp-=4; W32(esp,0x4fbe46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbe46: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbe48: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbe49: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbe4c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fbe4d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbe4e: call 0x4ed1b0
  esp-=4; W32(esp,0x4fbe53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbe53: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbe56: jmp 0x4fbf25
  goto L_004fbf25;
L_004fbe5b:;
  // 0x4fbe5b: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbe5e: jne 0x4fbfe8
  if ((fa!=fb)) goto L_004fbfe8;
  // 0x4fbe64: call 0x60d8e0
  esp-=4; W32(esp,0x4fbe69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fbe69: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fbe6f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fbe71: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fbe74: jp 0x4fbfe8
  if (pf) goto L_004fbfe8;
  // 0x4fbe7a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fbe7c: call 0x4f52b0
  esp-=4; W32(esp,0x4fbe81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbe81: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fbe85: cmp word ptr [edi + 0x60], 3
  { uint32_t a=R16((uint32_t)(edi+0x60u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbe8a: jb 0x4fbfe8
  if ((fa<fb)) goto L_004fbfe8;
  // 0x4fbe90: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x4fbe92: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbe93: mov word ptr [edi + 0x60], 0
  W16((uint32_t)(edi+0x60u),0x0u);
  // 0x4fbe99: call 0x5d2550
  esp-=4; W32(esp,0x4fbe9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbe9e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbea0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbea1: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbea4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fbea5: jmp 0x4fbfcd
  goto L_004fbfcd;
L_004fbeaa:;
  // 0x4fbeaa: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x4fbead: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbeb0: ja 0x4fbfe8
  if ((fa>fb)) goto L_004fbfe8;
  // 0x4fbeb6: movzx eax, byte ptr [eax + 0x4fc0dc]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4fc0dcu)));
  // 0x4fbebd: jmp dword ptr [eax*4 + 0x4fc0d4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4fc0d4u)); switch (t) { case 0x4fbec4u: goto L_004fbec4; case 0x4fbf3cu: goto L_004fbf3c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fbec4:;
  // 0x4fbec4: call 0x60d8e0
  esp-=4; W32(esp,0x4fbec9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fbec9: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fbecf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fbed1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fbed4: jp 0x4fbfe8
  if (pf) goto L_004fbfe8;
  // 0x4fbeda: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fbedc: call 0x4f52b0
  esp-=4; W32(esp,0x4fbee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbee1: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x4fbee3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbee4: call 0x5d2550
  esp-=4; W32(esp,0x4fbee9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbee9: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4fbeeb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbeec: call 0x5d2530
  esp-=4; W32(esp,0x4fbef1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbef1: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x4fbef5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbef8: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbefc: jne 0x4fbf0f
  if ((fa!=fb)) goto L_004fbf0f;
  // 0x4fbefe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbf00: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbf03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fbf04: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbf05: call 0x5b5820
  esp-=4; W32(esp,0x4fbf0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbf0a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbf0d: jmp 0x4fbf25
  goto L_004fbf25;
L_004fbf0f:;
  // 0x4fbf0f: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbf13: je 0x4fbf25
  if ((fa==fb)) goto L_004fbf25;
  // 0x4fbf15: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbf17: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbf18: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbf1b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004fbf1c:;
  // 0x4fbf1c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbf1d: call 0x4ed1b0
  esp-=4; W32(esp,0x4fbf22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbf22: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fbf25:;
  // 0x4fbf25: fld dword ptr [edi + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x148u))));
  // 0x4fbf2b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4fbf31: fstp dword ptr [edi + 0x148]
  W32((uint32_t)(edi+0x148u), rt_u32f((float)y1)); (void)0;
  // 0x4fbf37: jmp 0x4fbfe8
  goto L_004fbfe8;
L_004fbf3c:;
  // 0x4fbf3c: call 0x60d8e0
  esp-=4; W32(esp,0x4fbf41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fbf41: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fbf47: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fbf49: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fbf4c: jp 0x4fbfe8
  if (pf) goto L_004fbfe8;
  // 0x4fbf52: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fbf54: call 0x4f52b0
  esp-=4; W32(esp,0x4fbf59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbf59: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fbf5d: mov ax, word ptr [edi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x60u)))&0xffffu);
  // 0x4fbf61: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbf65: jbe 0x4fbf6d
  if ((fa<=fb)) goto L_004fbf6d;
  // 0x4fbf67: mov word ptr [edi + 0x60], 0x1e
  W16((uint32_t)(edi+0x60u),0x1eu);
L_004fbf6d:;
  // 0x4fbf6d: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x4fbf6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbf70: call 0x5d2550
  esp-=4; W32(esp,0x4fbf75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbf75: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4fbf77: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbf78: call 0x5d2530
  esp-=4; W32(esp,0x4fbf7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbf7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbf7f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbf80: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbf83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fbf84: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbf85: call 0x4ed1b0
  esp-=4; W32(esp,0x4fbf8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbf8a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbf8d: jmp 0x4fbf25
  goto L_004fbf25;
L_004fbf8f:;
  // 0x4fbf8f: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbf92: jne 0x4fbfe8
  if ((fa!=fb)) goto L_004fbfe8;
  // 0x4fbf94: call 0x60d8e0
  esp-=4; W32(esp,0x4fbf99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fbf99: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fbf9f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fbfa1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fbfa4: jp 0x4fbfe8
  if (pf) goto L_004fbfe8;
  // 0x4fbfa6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fbfa8: call 0x4f52b0
  esp-=4; W32(esp,0x4fbfadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f52b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbfad: inc word ptr [edi + 0x60]
  { uint32_t r=(R16((uint32_t)(edi+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x60u),r); }
  // 0x4fbfb1: cmp word ptr [edi + 0x60], 3
  { uint32_t a=R16((uint32_t)(edi+0x60u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fbfb6: jb 0x4fbfe8
  if ((fa<fb)) goto L_004fbfe8;
  // 0x4fbfb8: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4fbfba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fbfbb: mov word ptr [edi + 0x60], 0
  W16((uint32_t)(edi+0x60u),0x0u);
  // 0x4fbfc1: call 0x5d2550
  esp-=4; W32(esp,0x4fbfc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbfc6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fbfc8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fbfc9: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4fbfcc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_004fbfcd:;
  // 0x4fbfcd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbfce: call 0x4ed1b0
  esp-=4; W32(esp,0x4fbfd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbfd3: fld dword ptr [edi + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x148u))));
  // 0x4fbfd9: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4fbfdf: fstp dword ptr [edi + 0x148]
  W32((uint32_t)(edi+0x148u), rt_u32f((float)y1)); (void)0;
L_004fbfe5:;
  // 0x4fbfe5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fbfe8:;
  // 0x4fbfe8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4fbfec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fbfed: mov dword ptr [edi + 0x74], edx
  W32((uint32_t)(edi+0x74u),edx);
  // 0x4fbff0: call 0x5d21f0
  esp-=4; W32(esp,0x4fbff5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d21f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fbff5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fbff8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fbff9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4fbffa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4fbffb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4fbffc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
