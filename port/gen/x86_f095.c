#include "x86rt.h"
#include "x86_funcs.h"

void F_005355d0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5355d0: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5355d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5355d4: mov ebx, dword ptr [esp + 0x60]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5355d8: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x5355df: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5355e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5355e3: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5355e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5355e7: mov edi, dword ptr [esp + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5355eb: je 0x535784
  if ((fa==fb)) goto L_00535784;
  // 0x5355f1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5355f2: je 0x535659
  if (zf) goto L_00535659;
  // 0x5355f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5355f5: jne 0x5357f1
  if (!zf) goto L_005357f1;
  // 0x5355fb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5355fc: call 0x475250
  esp-=4; W32(esp,0x535601u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535601: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535604: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x535606: je 0x5357f1
  if ((fr==0)) goto L_005357f1;
  // 0x53560c: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x535611: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535612: call 0x5d2230
  esp-=4; W32(esp,0x535617u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535617: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x53561d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x535623: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535626: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x535628: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53562b: jp 0x53563c
  if (pf) goto L_0053563c;
  // 0x53562d: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x53562f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x535630: call 0x5d2550
  esp-=4; W32(esp,0x535635u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535635: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x535637: jmp 0x5357e8
  goto L_005357e8;
L_0053563c:;
  // 0x53563c: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x53563f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535640: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535641: call 0x4a3300
  esp-=4; W32(esp,0x535646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x535646: fstp dword ptr [ebx + 0xc4]
  W32((uint32_t)(ebx+0xc4u), rt_u32f((float)y1)); (void)0;
  // 0x53564c: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x53564e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53564f: call 0x5d2550
  esp-=4; W32(esp,0x535654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535654: jmp 0x5357ee
  goto L_005357ee;
L_00535659:;
  // 0x535659: call 0x60d8e0
  esp-=4; W32(esp,0x53565eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53565e: fmul dword ptr [0x694c64]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c64u))); y1=y1*v; }
  // 0x535664: lea ecx, [ebx + 0x18]
  ecx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x535667: fmul dword ptr [0x6db724]
  { double v=(double)rt_f32(R32((uint32_t)(0x6db724u))); y1=y1*v; }
  // 0x53566d: fadd dword ptr [ebx + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x78u))); y1=y1+v; }
  // 0x535670: fstp dword ptr [ebx + 0x78]
  W32((uint32_t)(ebx+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x535673: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x535675: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x535678: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x53567c: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x53567f: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x535683: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x535686: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x53568a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x53568e: call 0x60d8e0
  esp-=4; W32(esp,0x535693u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x535693: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x535699: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x53569d: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5356a0: push 0x108
  { uint32_t v=0x108u; esp-=4; W32(esp,v); }
  // 0x5356a5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5356a7: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5356ab: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5356af: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5356b1: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5356b5: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5356b9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5356bb: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5356bf: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5356c3: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5356c7: fadd dword ptr [ebx + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x78u))); y2=y2+v; }
  // 0x5356ca: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5356ce: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3+v; }
  // 0x5356d0: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x5356d2: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5356d4: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y3=y3+v; }
  // 0x5356d7: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x5356da: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5356de: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3+v; }
  // 0x5356e1: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x5356e4: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5356e6: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y2=y2+v; }
  // 0x5356e9: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5356ec: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5356ef: fstp dword ptr [ecx + 0x110]
  W32((uint32_t)(ecx+0x110u), rt_u32f((float)y1)); (void)0;
  // 0x5356f5: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5356f8: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5356fa: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5356fc: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x535700: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x535703: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x535707: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x53570b: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x53570e: fsub dword ptr [0x6db728]
  { double v=(double)rt_f32(R32((uint32_t)(0x6db728u))); y1=y1-v; }
  // 0x535714: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x535718: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x53571b: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x53571f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x535721: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x535725: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x535728: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x53572c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x53572f: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x535733: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x535736: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x53573a: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x53573e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53573f: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x535743: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x535744: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x535748: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x53574c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53574e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53574f: call 0x4b1a10
  esp-=4; W32(esp,0x535754u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535754: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x535758: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53575b: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53575e: jne 0x5357f1
  if ((fa!=fb)) goto L_005357f1;
  // 0x535764: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x535767: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x53576b: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x535772: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x535775: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x535778: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x53577c: mov dword ptr [edx + 0x110], eax
  W32((uint32_t)(edx+0x110u),eax);
  // 0x535782: jmp 0x5357f1
  goto L_005357f1;
L_00535784:;
  // 0x535784: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535785: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x535787: call 0x52fbd0
  esp-=4; W32(esp,0x53578cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fbd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53578c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53578f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x535791: je 0x5357de
  if ((fr==0)) goto L_005357de;
  // 0x535793: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535794: call 0x52fc80
  esp-=4; W32(esp,0x535799u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535799: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53579c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53579e: je 0x5357de
  if ((fr==0)) goto L_005357de;
  // 0x5357a0: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5357a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5357a4: call 0x473b20
  esp-=4; W32(esp,0x5357a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5357a9: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5357ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5357ad: push 0x71ccec
  { uint32_t v=0x71ccecu; esp-=4; W32(esp,v); }
  // 0x5357b2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5357b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5357b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5357b7: call 0x474260
  esp-=4; W32(esp,0x5357bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5357bc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5357be: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5357bf: mov dword ptr [ebx + 0x58], 0x143b
  W32((uint32_t)(ebx+0x58u),0x143bu);
  // 0x5357c6: call 0x5d2530
  esp-=4; W32(esp,0x5357cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5357cb: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5357ce: mov dword ptr [ebx + 0x78], 0
  W32((uint32_t)(ebx+0x78u),0x0u);
  // 0x5357d5: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5357dc: jmp 0x5357f1
  goto L_005357f1;
L_005357de:;
  // 0x5357de: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5357e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5357e1: call 0x5d2550
  esp-=4; W32(esp,0x5357e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5357e6: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
L_005357e8:;
  // 0x5357e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5357e9: call 0x5d2530
  esp-=4; W32(esp,0x5357eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005357ee:;
  // 0x5357ee: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005357f1:;
  // 0x5357f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5357f2: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5357f4: call 0x52fac0
  esp-=4; W32(esp,0x5357f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5357f9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5357fc: call 0x5318a0
  esp-=4; W32(esp,0x535801u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535801: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x535802: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x535803: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x535804: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535807: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00535810(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x535810: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x535811: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x535813: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x535816: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535819: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53581a: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x53581d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53581e: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x535821: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x535828: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53582b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53582c: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53582f: je 0x53592d
  if ((fa==fb)) goto L_0053592d;
  // 0x535835: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535836: je 0x535862
  if (zf) goto L_00535862;
  // 0x535838: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535839: jne 0x53598d
  if (!zf) goto L_0053598d;
  // 0x53583f: push 0x2d
  { uint32_t v=0x2du; esp-=4; W32(esp,v); }
  // 0x535841: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535842: call 0x5d2550
  esp-=4; W32(esp,0x535847u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535847: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x535849: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53584a: call 0x5d2530
  esp-=4; W32(esp,0x53584fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53584f: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x535854: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535855: call 0x5d2230
  esp-=4; W32(esp,0x53585au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53585a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53585d: jmp 0x53598d
  goto L_0053598d;
L_00535862:;
  // 0x535862: call 0x60d8e0
  esp-=4; W32(esp,0x535867u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x535867: fmul dword ptr [0x694c64]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c64u))); y1=y1*v; }
  // 0x53586d: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x535870: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535871: fmul dword ptr [0x6db72c]
  { double v=(double)rt_f32(R32((uint32_t)(0x6db72cu))); y1=y1*v; }
  // 0x535877: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53587b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53587c: fadd dword ptr [esi + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x78u))); y1=y1+v; }
  // 0x53587f: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x535882: call 0x678050
  esp-=4; W32(esp,0x535887u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535887: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53588a: call 0x60d8e0
  esp-=4; W32(esp,0x53588fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53588f: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x535895: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x535899: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53589b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x53589f: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5358a3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5358a5: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5358a9: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5358ab: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x5358af: fld dword ptr [esp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5358b3: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5358b5: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x5358b9: fadd dword ptr [esi + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x78u))); y2=y2+v; }
  // 0x5358bc: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5358c0: fstp st(0)
  y1=y1; (void)0;
  // 0x5358c2: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5358c6: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5358c8: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5358ca: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5358ce: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x5358d1: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5358d4: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5358d8: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1+v; }
  // 0x5358db: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5358de: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5358e2: fadd dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1+v; }
  // 0x5358e5: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5358e8: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5358ec: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5358ef: mov dword ptr [edx + 0x110], eax
  W32((uint32_t)(edx+0x110u),eax);
  // 0x5358f5: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5358f7: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x5358fa: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5358fd: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y2=y2-v; }
  // 0x535900: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x535903: fsub dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y3=y3-v; }
  // 0x535906: fld st(0)
  { double v=y3; y4=(v); }
  // 0x535908: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x53590a: fld st(3)
  { double v=y1; y5=(v); }
  // 0x53590c: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x53590e: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x535910: fld st(2)
  { double v=y2; y5=(v); }
  // 0x535912: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x535914: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x535916: fsqrt 
  y4=sqrt(y4);
  // 0x535918: fstp st(3)
  y1=y4; (void)0;
  // 0x53591a: fstp st(0)
  y3=y3; (void)0;
  // 0x53591c: fstp st(0)
  y2=y2; (void)0;
  // 0x53591e: fcomp dword ptr [ebx + 0xcc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x535924: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x535926: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x535929: jne 0x53598d
  if ((fr!=0)) goto L_0053598d;
  // 0x53592b: jmp 0x535986
  goto L_00535986;
L_0053592d:;
  // 0x53592d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53592e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x535930: call 0x52fbd0
  esp-=4; W32(esp,0x535935u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fbd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535935: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535938: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53593a: je 0x535949
  if ((fr==0)) goto L_00535949;
  // 0x53593c: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53593e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53593f: call 0x5d2550
  esp-=4; W32(esp,0x535944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535944: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535947: jmp 0x53598d
  goto L_0053598d;
L_00535949:;
  // 0x535949: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53594c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53594d: call 0x473b20
  esp-=4; W32(esp,0x535952u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535952: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535955: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535956: push 0x71ccec
  { uint32_t v=0x71ccecu; esp-=4; W32(esp,v); }
  // 0x53595b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53595d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53595f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x535960: call 0x474260
  esp-=4; W32(esp,0x535965u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535965: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x535967: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535968: mov dword ptr [esi + 0x58], 0x143b
  W32((uint32_t)(esi+0x58u),0x143bu);
  // 0x53596f: call 0x5d2530
  esp-=4; W32(esp,0x535974u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535974: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535976: mov ax, word ptr [0x6db730]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x6db730u)))&0xffffu);
  // 0x53597c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53597d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53597e: call 0x4751c0
  esp-=4; W32(esp,0x535983u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535983: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00535986:;
  // 0x535986: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053598d:;
  // 0x53598d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53598e: call 0x52fac0
  esp-=4; W32(esp,0x535993u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535993: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535996: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x535998: call 0x5318a0
  esp-=4; W32(esp,0x53599du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53599d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53599e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53599f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5359a0: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5359a2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5359a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00535953(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x535953: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535954: add al, 0x50
  { uint32_t a=(eax&0xffu), b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x535956: push 0x71ccec
  { uint32_t v=0x71ccecu; esp-=4; W32(esp,v); }
  // 0x53595b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53595d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53595f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x535960: call 0x474260
  esp-=4; W32(esp,0x535965u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x535965: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x535967: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535968: mov dword ptr [esi + 0x58], 0x143b
  W32((uint32_t)(esi+0x58u),0x143bu);
  // 0x53596f: call 0x5d2530
  esp-=4; W32(esp,0x535974u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x535974: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535976: mov ax, word ptr [0x6db730]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x6db730u)))&0xffffu);
  // 0x53597c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53597d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53597e: call 0x4751c0
  esp-=4; W32(esp,0x535983u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x535983: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535986: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53598d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53598e: call 0x52fac0
  esp-=4; W32(esp,0x535993u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x535993: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535996: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x535998: call 0x5318a0
  esp-=4; W32(esp,0x53599du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53599d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53599e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53599f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5359a0: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5359a2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5359a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005359b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5359b0: sub esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5359b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5359b7: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5359ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5359bb: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5359bf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5359c0: call 0x678070
  esp-=4; W32(esp,0x5359c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5359c5: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x5359c8: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5359cb: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5359ce: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5359d1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5359d4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5359d7: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5359da: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5359dd: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5359e0: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5359e3: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5359e6: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x5359e9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5359ea: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5359ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5359ef: call 0x678070
  esp-=4; W32(esp,0x5359f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5359f4: add edi, 0x38
  { uint32_t a=edi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5359f7: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5359f9: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5359fd: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x535a00: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x535a04: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x535a07: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535a0a: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x535a0e: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x535a11: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x535a15: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x535a16: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x535a1a: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x535a1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535a1f: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x535a23: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x535a24: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x535a2c: mov dword ptr [esp + 0x64], 0
  W32((uint32_t)(esp+0x64u),0x0u);
  // 0x535a34: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x535a3c: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x535a44: call 0x62ade0
  esp-=4; W32(esp,0x535a49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535a49: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x535a4d: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x535a4f: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x535a53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x535a54: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x535a58: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x535a5c: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x535a5f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x535a63: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x535a67: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x535a6a: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x535a6e: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x535a72: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x535a75: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x535a79: call 0x60bae0
  esp-=4; W32(esp,0x535a7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x535a7e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535a81: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x535a82: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535a88: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00535a90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x535a90: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x535a91: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535a92: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x535a96: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535a97: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535a9a: call 0x60d8e0
  esp-=4; W32(esp,0x535a9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x535a9f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x535aa3: call 0x60d8e0
  esp-=4; W32(esp,0x535aa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x535aa8: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x535aac: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x535ab3: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x535ab5: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x535ab7: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x535abd: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x535ac1: je 0x535b28
  if ((fa==fb)) goto L_00535b28;
  // 0x535ac3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535ac4: je 0x535b67
  if (zf) goto L_00535b67;
  // 0x535aca: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535acb: jne 0x535ba1
  if (!zf) goto L_00535ba1;
  // 0x535ad1: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x535ad7: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x535adb: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x535ae1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x535ae7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x535ae9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x535aec: jp 0x535af4
  if (pf) goto L_00535af4;
  // 0x535aee: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
L_00535af4:;
  // 0x535af4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535af6: mov ax, word ptr [esi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x60u)))&0xffffu);
  // 0x535afa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535afb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535afc: call 0x4751c0
  esp-=4; W32(esp,0x535b01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535b01: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535b02: call 0x475250
  esp-=4; W32(esp,0x535b07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535b07: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535b0a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x535b0c: je 0x535ba1
  if ((fr==0)) goto L_00535ba1;
  // 0x535b12: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x535b14: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535b15: call 0x5d2550
  esp-=4; W32(esp,0x535b1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535b1a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535b1d: mov dword ptr [esi + 0x50], ebx
  W32((uint32_t)(esi+0x50u),ebx);
  // 0x535b20: mov dword ptr [esi + 0x5c], ebx
  W32((uint32_t)(esi+0x5cu),ebx);
  // 0x535b23: mov dword ptr [esi + 0x60], ebx
  W32((uint32_t)(esi+0x60u),ebx);
  // 0x535b26: jmp 0x535ba1
  goto L_00535ba1;
L_00535b28:;
  // 0x535b28: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535b2b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x535b2c: call 0x473b20
  esp-=4; W32(esp,0x535b31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535b31: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535b34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535b35: push 0x71ccf8
  { uint32_t v=0x71ccf8u; esp-=4; W32(esp,v); }
  // 0x535b3a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x535b3c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x535b3d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x535b3e: call 0x474260
  esp-=4; W32(esp,0x535b43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535b43: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x535b45: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535b46: mov dword ptr [esi + 0x58], 0x143c
  W32((uint32_t)(esi+0x58u),0x143cu);
  // 0x535b4d: call 0x5d2530
  esp-=4; W32(esp,0x535b52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535b52: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x535b57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535b58: call 0x5d2230
  esp-=4; W32(esp,0x535b5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535b5d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535b60: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00535b67:;
  // 0x535b67: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x535b6d: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x535b71: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x535b77: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x535b7d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x535b7f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x535b82: jp 0x535b8a
  if (pf) goto L_00535b8a;
  // 0x535b84: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
L_00535b8a:;
  // 0x535b8a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535b8c: mov ax, word ptr [esi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x60u)))&0xffffu);
  // 0x535b90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535b91: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535b92: call 0x4751c0
  esp-=4; W32(esp,0x535b97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535b97: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535b9a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00535ba1:;
  // 0x535ba1: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x535ba5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x535ba6: call 0x52fac0
  esp-=4; W32(esp,0x535babu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535bab: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535bae: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x535bb0: call 0x5318a0
  esp-=4; W32(esp,0x535bb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535bb5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x535bb6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x535bb7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x535bb8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00535bc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x535bc0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x535bc1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535bc2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x535bc6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535bc7: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535bca: call 0x60d8e0
  esp-=4; W32(esp,0x535bcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x535bcf: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x535bd3: call 0x60d8e0
  esp-=4; W32(esp,0x535bd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x535bd8: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x535bdc: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x535be3: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x535be5: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x535be7: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x535bed: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x535bf1: je 0x535c58
  if ((fa==fb)) goto L_00535c58;
  // 0x535bf3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535bf4: je 0x535c97
  if (zf) goto L_00535c97;
  // 0x535bfa: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535bfb: jne 0x535cd1
  if (!zf) goto L_00535cd1;
  // 0x535c01: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x535c07: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x535c0b: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x535c11: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x535c17: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x535c19: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x535c1c: jp 0x535c24
  if (pf) goto L_00535c24;
  // 0x535c1e: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
L_00535c24:;
  // 0x535c24: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535c26: mov ax, word ptr [esi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x60u)))&0xffffu);
  // 0x535c2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535c2b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535c2c: call 0x4751c0
  esp-=4; W32(esp,0x535c31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535c31: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535c32: call 0x475250
  esp-=4; W32(esp,0x535c37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535c37: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535c3a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x535c3c: je 0x535cd1
  if ((fr==0)) goto L_00535cd1;
  // 0x535c42: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x535c44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535c45: call 0x5d2550
  esp-=4; W32(esp,0x535c4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535c4a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535c4d: mov dword ptr [esi + 0x50], ebx
  W32((uint32_t)(esi+0x50u),ebx);
  // 0x535c50: mov dword ptr [esi + 0x5c], ebx
  W32((uint32_t)(esi+0x5cu),ebx);
  // 0x535c53: mov dword ptr [esi + 0x60], ebx
  W32((uint32_t)(esi+0x60u),ebx);
  // 0x535c56: jmp 0x535cd1
  goto L_00535cd1;
L_00535c58:;
  // 0x535c58: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535c5b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x535c5c: call 0x473b20
  esp-=4; W32(esp,0x535c61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535c61: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535c64: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535c65: push 0x71cd04
  { uint32_t v=0x71cd04u; esp-=4; W32(esp,v); }
  // 0x535c6a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x535c6c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x535c6d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x535c6e: call 0x474260
  esp-=4; W32(esp,0x535c73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535c73: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x535c75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535c76: mov dword ptr [esi + 0x58], 0x143d
  W32((uint32_t)(esi+0x58u),0x143du);
  // 0x535c7d: call 0x5d2530
  esp-=4; W32(esp,0x535c82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535c82: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x535c87: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535c88: call 0x5d2230
  esp-=4; W32(esp,0x535c8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535c8d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535c90: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00535c97:;
  // 0x535c97: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x535c9d: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x535ca1: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x535ca7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x535cad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x535caf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x535cb2: jp 0x535cba
  if (pf) goto L_00535cba;
  // 0x535cb4: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
L_00535cba:;
  // 0x535cba: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535cbc: mov ax, word ptr [esi + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x60u)))&0xffffu);
  // 0x535cc0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535cc1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535cc2: call 0x4751c0
  esp-=4; W32(esp,0x535cc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535cc7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535cca: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00535cd1:;
  // 0x535cd1: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x535cd5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x535cd6: call 0x52fac0
  esp-=4; W32(esp,0x535cdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535cdb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535cde: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x535ce0: call 0x5318a0
  esp-=4; W32(esp,0x535ce5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535ce5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x535ce6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x535ce7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x535ce8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00535cf0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x535cf0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x535cf1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535cf2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x535cf6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x535cfd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x535d00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535d01: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535d04: je 0x535d4e
  if ((fa==fb)) goto L_00535d4e;
  // 0x535d06: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535d07: je 0x535d80
  if (zf) goto L_00535d80;
  // 0x535d09: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535d0a: jne 0x535d87
  if (!zf) goto L_00535d87;
  // 0x535d0c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535d0d: call 0x475250
  esp-=4; W32(esp,0x535d12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535d12: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535d15: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x535d17: je 0x535d87
  if ((fr==0)) goto L_00535d87;
  // 0x535d19: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x535d1f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x535d25: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x535d27: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x535d2a: jp 0x535d41
  if (pf) goto L_00535d41;
  // 0x535d2c: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x535d2e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535d2f: call 0x5d2550
  esp-=4; W32(esp,0x535d34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535d34: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x535d36: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535d37: call 0x5d2530
  esp-=4; W32(esp,0x535d3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535d3c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535d3f: jmp 0x535d87
  goto L_00535d87;
L_00535d41:;
  // 0x535d41: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x535d43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535d44: call 0x5d2550
  esp-=4; W32(esp,0x535d49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535d49: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535d4c: jmp 0x535d87
  goto L_00535d87;
L_00535d4e:;
  // 0x535d4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535d4f: call 0x473b20
  esp-=4; W32(esp,0x535d54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535d54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535d55: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535d58: push 0x71cd28
  { uint32_t v=0x71cd28u; esp-=4; W32(esp,v); }
  // 0x535d5d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x535d5f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x535d61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535d62: call 0x474260
  esp-=4; W32(esp,0x535d67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535d67: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x535d69: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535d6a: mov dword ptr [esi + 0x58], 0x1440
  W32((uint32_t)(esi+0x58u),0x1440u);
  // 0x535d71: call 0x5d2530
  esp-=4; W32(esp,0x535d76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535d76: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535d79: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00535d80:;
  // 0x535d80: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00535d87:;
  // 0x535d87: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x535d8b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x535d8c: call 0x52fac0
  esp-=4; W32(esp,0x535d91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535d91: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535d94: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x535d96: call 0x5318a0
  esp-=4; W32(esp,0x535d9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535d9b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x535d9c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x535d9d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x535d9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00535da0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x535da0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x535da1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535da2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x535da6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535da7: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535daa: call 0x60d8e0
  esp-=4; W32(esp,0x535dafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x535daf: fadd dword ptr [esi + 0x90]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x90u))); y1=y1+v; }
  // 0x535db5: fst dword ptr [esi + 0x90]
  W32((uint32_t)(esi+0x90u), rt_u32f((float)y1));
  // 0x535dbb: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x535dc2: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x535dc5: je 0x535e33
  if ((fa==fb)) goto L_00535e33;
  // 0x535dc7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535dc8: je 0x535e19
  if (zf) goto L_00535e19;
  // 0x535dca: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535dcb: fstp st(0)
  y1=y1; (void)0;
  // 0x535dcd: jne 0x535e74
  if (!zf) goto L_00535e74;
  // 0x535dd3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535dd4: call 0x475250
  esp-=4; W32(esp,0x535dd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535dd9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535ddc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x535dde: je 0x535e74
  if ((fr==0)) goto L_00535e74;
  // 0x535de4: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x535dea: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x535df0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x535df2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x535df5: jp 0x535e0c
  if (pf) goto L_00535e0c;
  // 0x535df7: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x535df9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535dfa: call 0x5d2550
  esp-=4; W32(esp,0x535dffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535dff: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x535e01: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535e02: call 0x5d2530
  esp-=4; W32(esp,0x535e07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535e07: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535e0a: jmp 0x535e74
  goto L_00535e74;
L_00535e0c:;
  // 0x535e0c: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x535e0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535e0f: call 0x5d2550
  esp-=4; W32(esp,0x535e14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535e14: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535e17: jmp 0x535e74
  goto L_00535e74;
L_00535e19:;
  // 0x535e19: fcomp dword ptr [0x68ebfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebfcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x535e1f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x535e21: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x535e24: jne 0x535e74
  if ((fr!=0)) goto L_00535e74;
  // 0x535e26: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x535e28: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535e29: call 0x5d2530
  esp-=4; W32(esp,0x535e2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535e2e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535e31: jmp 0x535e6d
  goto L_00535e6d;
L_00535e33:;
  // 0x535e33: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535e36: fstp st(0)
  y1=y1; (void)0;
  // 0x535e38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535e39: call 0x473b20
  esp-=4; W32(esp,0x535e3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535e3e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535e41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535e42: push 0x71cd28
  { uint32_t v=0x71cd28u; esp-=4; W32(esp,v); }
  // 0x535e47: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x535e49: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x535e4b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x535e4c: call 0x474260
  esp-=4; W32(esp,0x535e51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535e51: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x535e53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535e54: mov dword ptr [esi + 0x58], 0x1440
  W32((uint32_t)(esi+0x58u),0x1440u);
  // 0x535e5b: call 0x5d2530
  esp-=4; W32(esp,0x535e60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535e60: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535e63: mov dword ptr [esi + 0x90], 0
  W32((uint32_t)(esi+0x90u),0x0u);
L_00535e6d:;
  // 0x535e6d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00535e74:;
  // 0x535e74: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x535e78: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x535e79: call 0x52fac0
  esp-=4; W32(esp,0x535e7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535e7e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535e81: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x535e83: call 0x5318a0
  esp-=4; W32(esp,0x535e88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535e88: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x535e89: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x535e8a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x535e8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00535e90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x535e90: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x535e91: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535e92: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x535e96: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x535e9d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x535ea0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535ea1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535ea4: je 0x535eeb
  if ((fa==fb)) goto L_00535eeb;
  // 0x535ea6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535ea7: jne 0x535f1d
  if (!zf) goto L_00535f1d;
  // 0x535ea9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535eaa: call 0x475250
  esp-=4; W32(esp,0x535eafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535eaf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535eb2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x535eb4: je 0x535f1d
  if ((fr==0)) goto L_00535f1d;
  // 0x535eb6: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x535ebc: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x535ec2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x535ec4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x535ec7: jp 0x535ede
  if (pf) goto L_00535ede;
  // 0x535ec9: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x535ecb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535ecc: call 0x5d2550
  esp-=4; W32(esp,0x535ed1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535ed1: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x535ed3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535ed4: call 0x5d2530
  esp-=4; W32(esp,0x535ed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535ed9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535edc: jmp 0x535f1d
  goto L_00535f1d;
L_00535ede:;
  // 0x535ede: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x535ee0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535ee1: call 0x5d2550
  esp-=4; W32(esp,0x535ee6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535ee6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535ee9: jmp 0x535f1d
  goto L_00535f1d;
L_00535eeb:;
  // 0x535eeb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535eec: call 0x473b20
  esp-=4; W32(esp,0x535ef1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535ef1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535ef2: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535ef5: push 0x71cd34
  { uint32_t v=0x71cd34u; esp-=4; W32(esp,v); }
  // 0x535efa: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x535efc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x535efe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535eff: call 0x474260
  esp-=4; W32(esp,0x535f04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535f04: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x535f06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535f07: mov dword ptr [esi + 0x58], 0x1441
  W32((uint32_t)(esi+0x58u),0x1441u);
  // 0x535f0e: call 0x5d2530
  esp-=4; W32(esp,0x535f13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535f13: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535f16: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00535f1d:;
  // 0x535f1d: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x535f21: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x535f22: call 0x52fac0
  esp-=4; W32(esp,0x535f27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535f27: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535f2a: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x535f2c: call 0x5318a0
  esp-=4; W32(esp,0x535f31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535f31: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x535f32: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x535f33: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x535f34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00535f40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x535f40: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x535f41: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535f42: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x535f46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535f47: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535f4a: call 0x60d8e0
  esp-=4; W32(esp,0x535f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x535f4f: fadd dword ptr [esi + 0x90]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x90u))); y1=y1+v; }
  // 0x535f55: fst dword ptr [esi + 0x90]
  W32((uint32_t)(esi+0x90u), rt_u32f((float)y1));
  // 0x535f5b: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x535f62: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x535f65: je 0x535fd3
  if ((fa==fb)) goto L_00535fd3;
  // 0x535f67: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535f68: je 0x535fb9
  if (zf) goto L_00535fb9;
  // 0x535f6a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x535f6b: fstp st(0)
  y1=y1; (void)0;
  // 0x535f6d: jne 0x536014
  if (!zf) goto L_00536014;
  // 0x535f73: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x535f74: call 0x475250
  esp-=4; W32(esp,0x535f79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535f79: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535f7c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x535f7e: je 0x536014
  if ((fr==0)) goto L_00536014;
  // 0x535f84: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x535f8a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x535f90: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x535f92: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x535f95: jp 0x535fac
  if (pf) goto L_00535fac;
  // 0x535f97: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x535f99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535f9a: call 0x5d2550
  esp-=4; W32(esp,0x535f9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535f9f: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x535fa1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535fa2: call 0x5d2530
  esp-=4; W32(esp,0x535fa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535fa7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535faa: jmp 0x536014
  goto L_00536014;
L_00535fac:;
  // 0x535fac: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x535fae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535faf: call 0x5d2550
  esp-=4; W32(esp,0x535fb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535fb4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535fb7: jmp 0x536014
  goto L_00536014;
L_00535fb9:;
  // 0x535fb9: fcomp dword ptr [0x68ebfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebfcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x535fbf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x535fc1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x535fc4: jne 0x536014
  if ((fr!=0)) goto L_00536014;
  // 0x535fc6: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x535fc8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535fc9: call 0x5d2530
  esp-=4; W32(esp,0x535fceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535fce: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x535fd1: jmp 0x53600d
  goto L_0053600d;
L_00535fd3:;
  // 0x535fd3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535fd6: fstp st(0)
  y1=y1; (void)0;
  // 0x535fd8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535fd9: call 0x473b20
  esp-=4; W32(esp,0x535fdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535fde: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x535fe1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x535fe2: push 0x71cd34
  { uint32_t v=0x71cd34u; esp-=4; W32(esp,v); }
  // 0x535fe7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x535fe9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x535feb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x535fec: call 0x474260
  esp-=4; W32(esp,0x535ff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x535ff1: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x535ff3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x535ff4: mov dword ptr [esi + 0x58], 0x1441
  W32((uint32_t)(esi+0x58u),0x1441u);
  // 0x535ffb: call 0x5d2530
  esp-=4; W32(esp,0x536000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536000: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536003: mov dword ptr [esi + 0x90], 0
  W32((uint32_t)(esi+0x90u),0x0u);
L_0053600d:;
  // 0x53600d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00536014:;
  // 0x536014: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x536018: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536019: call 0x52fac0
  esp-=4; W32(esp,0x53601eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53601e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536021: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x536023: call 0x5318a0
  esp-=4; W32(esp,0x536028u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536028: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x536029: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53602a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53602b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00536030(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x536030: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x536031: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x536032: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x536036: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53603d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x53603f: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x536041: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536042: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x536045: je 0x536057
  if ((fa==fb)) goto L_00536057;
  // 0x536047: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x536048: je 0x5360ff
  if (zf) goto L_005360ff;
  // 0x53604e: call 0x52fa40
  esp-=4; W32(esp,0x536053u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536053: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x536054: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x536055: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x536056: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00536057:;
  // 0x536057: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x53605a: add eax, 0xffffebc7
  { uint32_t a=eax, b=0xffffebc7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53605f: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x536062: ja 0x536093
  if ((fa>fb)) goto L_00536093;
  // 0x536064: movzx eax, byte ptr [eax + 0x536178]
  eax=(uint32_t)(R8((uint32_t)(eax+0x536178u)));
  // 0x53606b: jmp dword ptr [eax*4 + 0x53616c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53616cu)); switch (t) { case 0x536072u: goto L_00536072; case 0x536093u: goto L_00536093; case 0x5360b5u: goto L_005360b5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00536072:;
  // 0x536072: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536073: call 0x473b20
  esp-=4; W32(esp,0x536078u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536078: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53607b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53607c: push 0x71cd28
  { uint32_t v=0x71cd28u; esp-=4; W32(esp,v); }
  // 0x536081: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x536083: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x536084: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536085: call 0x474260
  esp-=4; W32(esp,0x53608au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53608a: mov dword ptr [esi + 0x58], 0x1440
  W32((uint32_t)(esi+0x58u),0x1440u);
  // 0x536091: jmp 0x5360b2
  goto L_005360b2;
L_00536093:;
  // 0x536093: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536094: call 0x473b20
  esp-=4; W32(esp,0x536099u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536099: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53609c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53609d: push 0x71cd34
  { uint32_t v=0x71cd34u; esp-=4; W32(esp,v); }
  // 0x5360a2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5360a4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5360a5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5360a6: call 0x474260
  esp-=4; W32(esp,0x5360abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5360ab: mov dword ptr [esi + 0x58], 0x1441
  W32((uint32_t)(esi+0x58u),0x1441u);
L_005360b2:;
  // 0x5360b2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005360b5:;
  // 0x5360b5: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x5360b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5360b8: call 0x5d2530
  esp-=4; W32(esp,0x5360bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5360bd: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5360bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5360c0: call 0x5d2210
  esp-=4; W32(esp,0x5360c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5360c5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5360c7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5360c8: call 0x5d2210
  esp-=4; W32(esp,0x5360cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5360cd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5360ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5360cf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5360d0: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x5360d6: mov dword ptr [edi + 0x124], ebx
  W32((uint32_t)(edi+0x124u),ebx);
  // 0x5360dc: call 0x4bb980
  esp-=4; W32(esp,0x5360e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5360e1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5360e3: mov ax, word ptr [esi + 0xb0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xb0u)))&0xffffu);
  // 0x5360ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5360eb: push 0x205
  { uint32_t v=0x205u; esp-=4; W32(esp,v); }
  // 0x5360f0: call 0x4dc0d0
  esp-=4; W32(esp,0x5360f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5360f5: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5360f8: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005360ff:;
  // 0x5360ff: call 0x60d8e0
  esp-=4; W32(esp,0x536104u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536104: fsubr dword ptr [esi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x148u))); y1=v-y1; }
  // 0x53610a: fst dword ptr [esi + 0x148]
  W32((uint32_t)(esi+0x148u), rt_u32f((float)y1));
  // 0x536110: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x536116: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x536118: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53611b: jp 0x536152
  if (pf) goto L_00536152;
  // 0x53611d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53611f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536120: call 0x5d2230
  esp-=4; W32(esp,0x536125u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536125: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x536127: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536128: call 0x5d2230
  esp-=4; W32(esp,0x53612du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53612d: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x536132: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536133: call 0x5d2230
  esp-=4; W32(esp,0x536138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536138: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53613a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53613b: call 0x5d2210
  esp-=4; W32(esp,0x536140u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536140: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x536142: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x536143: call 0x5d2530
  esp-=4; W32(esp,0x536148u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536148: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53614b: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00536152:;
  // 0x536152: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x536156: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536157: call 0x52fac0
  esp-=4; W32(esp,0x53615cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53615c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53615f: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x536161: call 0x5318a0
  esp-=4; W32(esp,0x536166u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536166: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x536167: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x536168: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x536169: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00536190(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x536190: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x536191: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x536195: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53619c: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53619f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5361a0: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5361a3: je 0x5361b4
  if ((fa==fb)) goto L_005361b4;
  // 0x5361a5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5361a6: je 0x53625e
  if (zf) goto L_0053625e;
  // 0x5361ac: call 0x52fa40
  esp-=4; W32(esp,0x5361b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5361b1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5361b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5361b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005361b4:;
  // 0x5361b4: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x5361b7: add eax, 0xffffebc7
  { uint32_t a=eax, b=0xffffebc7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5361bc: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5361bf: ja 0x5361f1
  if ((fa>fb)) goto L_005361f1;
  // 0x5361c1: movzx eax, byte ptr [eax + 0x5362c0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5362c0u)));
  // 0x5361c8: jmp dword ptr [eax*4 + 0x5362b4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5362b4u)); switch (t) { case 0x5361cfu: goto L_005361cf; case 0x5361f1u: goto L_005361f1; case 0x536214u: goto L_00536214; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005361cf:;
  // 0x5361cf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5361d0: call 0x473b20
  esp-=4; W32(esp,0x5361d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5361d5: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5361d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5361d9: push 0x71cd28
  { uint32_t v=0x71cd28u; esp-=4; W32(esp,v); }
  // 0x5361de: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5361e0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5361e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5361e3: call 0x474260
  esp-=4; W32(esp,0x5361e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5361e8: mov dword ptr [esi + 0x58], 0x1440
  W32((uint32_t)(esi+0x58u),0x1440u);
  // 0x5361ef: jmp 0x536211
  goto L_00536211;
L_005361f1:;
  // 0x5361f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5361f2: call 0x473b20
  esp-=4; W32(esp,0x5361f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5361f7: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5361fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5361fb: push 0x71cd34
  { uint32_t v=0x71cd34u; esp-=4; W32(esp,v); }
  // 0x536200: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x536202: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x536204: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536205: call 0x474260
  esp-=4; W32(esp,0x53620au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53620a: mov dword ptr [esi + 0x58], 0x1441
  W32((uint32_t)(esi+0x58u),0x1441u);
L_00536211:;
  // 0x536211: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00536214:;
  // 0x536214: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x536216: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x536217: call 0x5d2530
  esp-=4; W32(esp,0x53621cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53621c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53621e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53621f: call 0x5d2210
  esp-=4; W32(esp,0x536224u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536224: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x536226: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536227: call 0x5d2210
  esp-=4; W32(esp,0x53622cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53622c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53622e: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x536238: mov dword ptr [edi + 0x124], 0
  W32((uint32_t)(edi+0x124u),0x0u);
  // 0x536242: mov ax, word ptr [esi + 0xb0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xb0u)))&0xffffu);
  // 0x536249: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53624a: push 0x205
  { uint32_t v=0x205u; esp-=4; W32(esp,v); }
  // 0x53624f: call 0x4dc0d0
  esp-=4; W32(esp,0x536254u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536254: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536257: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053625e:;
  // 0x53625e: call 0x60d8e0
  esp-=4; W32(esp,0x536263u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536263: fsubr dword ptr [esi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x148u))); y1=v-y1; }
  // 0x536269: fst dword ptr [esi + 0x148]
  W32((uint32_t)(esi+0x148u), rt_u32f((float)y1));
  // 0x53626f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x536275: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x536277: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53627a: jp 0x5362b1
  if (pf) goto L_005362b1;
  // 0x53627c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53627e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53627f: call 0x5d2230
  esp-=4; W32(esp,0x536284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536284: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x536286: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536287: call 0x5d2230
  esp-=4; W32(esp,0x53628cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53628c: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x536291: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536292: call 0x5d2230
  esp-=4; W32(esp,0x536297u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536297: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x536299: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53629a: call 0x5d2210
  esp-=4; W32(esp,0x53629fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53629f: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x5362a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5362a2: call 0x5d2530
  esp-=4; W32(esp,0x5362a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5362a7: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5362aa: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005362b1:;
  // 0x5362b1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5362b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5362b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005362d0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5362d0: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5362d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5362d4: mov esi, dword ptr [esp + 0x60]
  esi=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5362d8: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5362df: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5362e2: ja 0x5364a5
  if ((fa>fb)) goto L_005364a5;
  // 0x5362e8: jmp dword ptr [eax*4 + 0x5364ac]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5364acu)); switch (t) { case 0x5362efu: goto L_005362ef; case 0x536409u: goto L_00536409; case 0x536429u: goto L_00536429; case 0x53646bu: goto L_0053646b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005362ef:;
  // 0x5362ef: call 0x60d8e0
  esp-=4; W32(esp,0x5362f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5362f4: fmul dword ptr [0x694c38]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c38u))); y1=y1*v; }
  // 0x5362fa: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5362fd: fadd dword ptr [esi + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x78u))); y1=y1+v; }
  // 0x536300: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x536303: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x536305: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x536308: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x53630c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x53630f: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x536313: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x536316: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x53631a: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x53631e: call 0x60d8e0
  esp-=4; W32(esp,0x536323u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536323: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x536329: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x53632d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x536330: push 0x108
  { uint32_t v=0x108u; esp-=4; W32(esp,v); }
  // 0x536335: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x536337: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53633b: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x53633f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x536341: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x536345: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x536349: fld dword ptr [esi + 0x78]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x53634c: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x536350: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3+v; }
  // 0x536352: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x536354: fld st(0)
  { double v=y2; y3=(v); }
  // 0x536356: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y3=y3+v; }
  // 0x536359: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x53635c: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x536360: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3+v; }
  // 0x536363: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x536366: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x536368: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y2=y2+v; }
  // 0x53636b: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x53636e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x536371: fstp dword ptr [eax + 0x110]
  W32((uint32_t)(eax+0x110u), rt_u32f((float)y1)); (void)0;
  // 0x536377: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53637a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x53637c: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x53637e: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x536382: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x536385: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x536389: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x53638d: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x536390: fsub dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1-v; }
  // 0x536396: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x53639a: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x53639d: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5363a1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5363a3: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5363a7: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5363aa: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5363ae: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5363b1: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5363b5: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5363b8: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5363bc: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5363c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5363c1: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5363c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5363c6: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5363ca: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5363ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5363d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5363d1: call 0x4b1a10
  esp-=4; W32(esp,0x5363d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5363d6: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5363da: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5363dd: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5363e0: jne 0x5364a5
  if ((fa!=fb)) goto L_005364a5;
  // 0x5363e6: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5363e9: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x5363f0: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5363f4: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5363f7: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5363fa: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5363fe: mov dword ptr [eax + 0x110], ecx
  W32((uint32_t)(eax+0x110u),ecx);
  // 0x536404: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x536405: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536408: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00536409:;
  // 0x536409: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53640c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53640d: call 0x475250
  esp-=4; W32(esp,0x536412u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536412: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536415: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x536417: je 0x5364a5
  if ((fr==0)) goto L_005364a5;
  // 0x53641d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x536424: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x536425: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536428: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00536429:;
  // 0x536429: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53642c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53642d: call 0x473b20
  esp-=4; W32(esp,0x536432u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536432: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x536435: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536436: push 0x71cd04
  { uint32_t v=0x71cd04u; esp-=4; W32(esp,v); }
  // 0x53643b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53643d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53643f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536440: call 0x474260
  esp-=4; W32(esp,0x536445u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536445: mov dword ptr [esi + 0x58], 0x143d
  W32((uint32_t)(esi+0x58u),0x143du);
  // 0x53644c: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53644f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x536451: mov dx, word ptr [esi + 0x60]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x60u)))&0xffffu);
  // 0x536455: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536456: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536457: call 0x4751c0
  esp-=4; W32(esp,0x53645cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53645c: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53645f: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x536466: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x536467: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53646a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053646b:;
  // 0x53646b: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53646e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x536470: mov cx, word ptr [esi + 0x60]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x60u)))&0xffffu);
  // 0x536474: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536475: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536476: call 0x4751c0
  esp-=4; W32(esp,0x53647bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53647b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53647e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53647f: call 0x475250
  esp-=4; W32(esp,0x536484u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536484: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536487: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x536489: je 0x5364a5
  if ((fr==0)) goto L_005364a5;
  // 0x53648b: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x53648d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53648e: call 0x5d2550
  esp-=4; W32(esp,0x536493u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536493: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x536495: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x536496: call 0x5d2530
  esp-=4; W32(esp,0x53649bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53649b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53649e: mov dword ptr [esi + 0x60], 0
  W32((uint32_t)(esi+0x60u),0x0u);
L_005364a5:;
  // 0x5364a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5364a6: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5364a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005364c0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5364c0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5364c3: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5364c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5364c8: call 0x472fe0
  esp-=4; W32(esp,0x5364cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5364cd: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5364d0: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5364d2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5364d5: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1-v; }
  // 0x5364d9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5364dd: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5364e0: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1-v; }
  // 0x5364e4: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5364e8: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5364eb: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x5364ef: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5364f3: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2*v; }
  // 0x5364f7: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5364fb: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y3=y3*v; }
  // 0x5364ff: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x536503: fld st(1)
  { double v=y1; y3=(v); }
  // 0x536505: fmulp st(2)
  y1=y1*y3; (void)0;
  // 0x536507: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x536509: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x53650b: fsqrt 
  y2=sqrt(y2);
  // 0x53650d: fstp st(1)
  y1=y2; (void)0;
  // 0x53650f: fcomp dword ptr [esi + 0x8c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x536515: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x536517: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53651a: jp 0x536536
  if (pf) goto L_00536536;
  // 0x53651c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x536520: fcomp dword ptr [0x68eb04]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb04u))); rt_fcom(c, y1, v); (void)0; }
  // 0x536526: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x536528: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53652b: jp 0x536536
  if (pf) goto L_00536536;
  // 0x53652d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x536532: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536535: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00536536:;
  // 0x536536: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x536538: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53653b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00536540(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x536540: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536543: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x536544: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x536545: mov ebp, dword ptr [esp + 0x64]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x536549: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53654a: mov esi, dword ptr [esp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x53654e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53654f: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x536552: call 0x60d8e0
  esp-=4; W32(esp,0x536557u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536557: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1*v; }
  // 0x53655a: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x53655e: call 0x60d8e0
  esp-=4; W32(esp,0x536563u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536563: fmul dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y1=y1*v; }
  // 0x536566: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x53656a: call 0x60d8e0
  esp-=4; W32(esp,0x53656fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53656f: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x536575: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x536579: call 0x60d8e0
  esp-=4; W32(esp,0x53657eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53657e: fmul dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); y1=y1*v; }
  // 0x536581: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x536585: call 0x60d8e0
  esp-=4; W32(esp,0x53658au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53658a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x53658e: call 0x60d8e0
  esp-=4; W32(esp,0x536593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536593: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x536597: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x53659d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5365a1: call 0x60d8e0
  esp-=4; W32(esp,0x5365a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5365a6: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5365aa: call 0x60d8e0
  esp-=4; W32(esp,0x5365afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5365af: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x5365b3: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x5365b9: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5365bd: call 0x60d8e0
  esp-=4; W32(esp,0x5365c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5365c2: fadd dword ptr [esi + 0x90]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x90u))); y1=y1+v; }
  // 0x5365c8: fstp dword ptr [esi + 0x90]
  W32((uint32_t)(esi+0x90u), rt_u32f((float)y1)); (void)0;
  // 0x5365ce: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5365d5: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5365d8: ja 0x536b58
  if ((fa>fb)) goto L_00536b58;
  // 0x5365de: jmp dword ptr [eax*4 + 0x536c4c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x536c4cu)); switch (t) { case 0x5365e5u: goto L_005365e5; case 0x53664du: goto L_0053664d; case 0x53692fu: goto L_0053692f; case 0x536987u: goto L_00536987; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005365e5:;
  // 0x5365e5: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x5365e8: mov ebx, 0x1428
  ebx=(uint32_t)(0x1428u);
  // 0x5365ed: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5365ef: je 0x536613
  if ((fa==fb)) goto L_00536613;
  // 0x5365f1: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5365f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5365f5: call 0x473b20
  esp-=4; W32(esp,0x5365fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5365fa: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5365fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5365fe: push 0x71cc08
  { uint32_t v=0x71cc08u; esp-=4; W32(esp,v); }
  // 0x536603: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x536605: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x536607: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536608: call 0x474260
  esp-=4; W32(esp,0x53660du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53660d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536610: mov dword ptr [esi + 0x58], ebx
  W32((uint32_t)(esi+0x58u),ebx);
L_00536613:;
  // 0x536613: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x536615: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x536616: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x536617: call 0x5d2530
  esp-=4; W32(esp,0x53661cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53661c: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x536621: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536622: call 0x5d2230
  esp-=4; W32(esp,0x536627u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536627: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53662a: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x53662d: call 0x52fa40
  esp-=4; W32(esp,0x536632u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536632: cmp dword ptr [esi + 0xa0], 1
  { uint32_t a=R32((uint32_t)(esi+0xa0u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x536639: je 0x536641
  if ((fa==fb)) goto L_00536641;
  // 0x53663b: mov dword ptr [esi + 0xa0], ebx
  W32((uint32_t)(esi+0xa0u),ebx);
L_00536641:;
  // 0x536641: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x536648: jmp 0x536b58
  goto L_00536b58;
L_0053664d:;
  // 0x53664d: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x536651: fadd dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1+v; }
  // 0x536657: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x53665d: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x536661: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x536663: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x536666: jne 0x536672
  if ((fr!=0)) goto L_00536672;
  // 0x536668: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x53666c: mov dword ptr [edi + 0x118], edx
  W32((uint32_t)(edi+0x118u),edx);
L_00536672:;
  // 0x536672: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x536676: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536677: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536678: call 0x60bf30
  esp-=4; W32(esp,0x53667du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53667d: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x536681: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x536687: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53668a: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x53668e: call 0x60d8e0
  esp-=4; W32(esp,0x536693u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536693: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x536696: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x536699: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53669f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5366a1: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5366a4: jne 0x5367f9
  if ((fr!=0)) goto L_005367f9;
  // 0x5366aa: call 0x60bc50
  esp-=4; W32(esp,0x5366afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5366af: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x5366b2: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5366b5: je 0x5366da
  if ((fr==0)) goto L_005366da;
  // 0x5366b7: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x5366bd: fst dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1));
  // 0x5366c1: fcomp dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5366c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5366c9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5366cc: jne 0x5366ff
  if ((fr!=0)) goto L_005366ff;
  // 0x5366ce: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5366d2: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1-v; }
  // 0x5366d8: jmp 0x5366fb
  goto L_005366fb;
L_005366da:;
  // 0x5366da: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x5366e0: fst dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1));
  // 0x5366e4: fcomp dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5366ea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5366ec: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5366ef: jp 0x5366ff
  if (pf) goto L_005366ff;
  // 0x5366f1: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5366f5: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
L_005366fb:;
  // 0x5366fb: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
L_005366ff:;
  // 0x5366ff: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x536703: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x536708: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536709: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x53670d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53670e: call 0x60bba0
  esp-=4; W32(esp,0x536713u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536713: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x536717: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536718: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x53671c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53671d: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x536721: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536722: call 0x60bee0
  esp-=4; W32(esp,0x536727u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536727: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x53672c: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x536730: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536731: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x536735: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536736: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x53673a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53673b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53673c: call 0x5d49b0
  esp-=4; W32(esp,0x536741u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536741: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536744: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x536746: je 0x5367ed
  if ((fr==0)) goto L_005367ed;
  // 0x53674c: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x536750: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536751: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x536755: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536756: call 0x60bf30
  esp-=4; W32(esp,0x53675bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53675b: mov edx, dword ptr [esi + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x53675e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53675f: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x536763: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536764: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x536768: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536769: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x53676d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53676e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53676f: call 0x5d31d0
  esp-=4; W32(esp,0x536774u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d31d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536774: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x536778: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1-v; }
  // 0x53677c: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x536780: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536781: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x536785: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x536789: fsub dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=y1-v; }
  // 0x53678d: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x536791: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x536795: fsub dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y1=y1-v; }
  // 0x536799: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x53679d: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5367a1: fsub dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y1=y1-v; }
  // 0x5367a5: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5367a9: call 0x60bae0
  esp-=4; W32(esp,0x5367aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5367ae: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5367b2: fst dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y1));
  // 0x5367b9: mov edx, dword ptr [esp + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x5367c0: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5367c3: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5367c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5367c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5367c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5367c9: lea ecx, [esp + 0x94]
  ecx=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x5367d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5367d1: call 0x5d2260
  esp-=4; W32(esp,0x5367d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5367d6: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5367d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5367db: jne 0x5367e6
  if ((fr!=0)) goto L_005367e6;
  // 0x5367dd: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_005367e6:;
  // 0x5367e6: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5367ea: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
L_005367ed:;
  // 0x5367ed: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x5367f4: jmp 0x536b58
  goto L_00536b58;
L_005367f9:;
  // 0x5367f9: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5367fc: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x536801: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536802: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x536806: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536807: call 0x60bba0
  esp-=4; W32(esp,0x53680cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53680c: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x536810: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536811: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x536815: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536816: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x53681a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53681b: call 0x60bee0
  esp-=4; W32(esp,0x536820u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536820: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x536825: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x536829: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53682a: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x53682e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53682f: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x536833: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536834: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536835: call 0x5d49b0
  esp-=4; W32(esp,0x53683au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53683a: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53683d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x536840: je 0x5368da
  if ((fa==fb)) goto L_005368da;
  // 0x536846: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x536847: je 0x5368b5
  if (zf) goto L_005368b5;
  // 0x536849: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53684a: jne 0x536b58
  if (!zf) goto L_00536b58;
  // 0x536850: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x536854: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x536858: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x53685c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53685d: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x536861: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x536865: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x536869: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x53686d: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x536871: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x536875: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x536879: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x53687d: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x536881: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x536885: call 0x60bae0
  esp-=4; W32(esp,0x53688au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53688a: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x53688e: fst dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1));
  // 0x536892: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x536896: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x536899: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x53689c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53689d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53689e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53689f: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x5368a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5368a4: call 0x5d2260
  esp-=4; W32(esp,0x5368a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5368a9: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5368ad: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
  // 0x5368b0: jmp 0x536b55
  goto L_00536b55;
L_005368b5:;
  // 0x5368b5: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5368b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5368ba: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5368bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5368be: call 0x60bf30
  esp-=4; W32(esp,0x5368c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5368c3: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5368c6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5368c9: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5368cc: mov word ptr [esi + 0x154], 3
  W16((uint32_t)(esi+0x154u),0x3u);
  // 0x5368d5: jmp 0x536b58
  goto L_00536b58;
L_005368da:;
  // 0x5368da: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x5368e1: call 0x60bc10
  esp-=4; W32(esp,0x5368e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5368e6: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5368ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5368ed: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x5368f3: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x5368f9: fadd dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1+v; }
  // 0x5368fc: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5368ff: call 0x60baa0
  esp-=4; W32(esp,0x536904u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536904: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x536908: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x53690c: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x536910: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x536913: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x536916: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536917: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536918: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536919: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x53691d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53691e: call 0x5d2260
  esp-=4; W32(esp,0x536923u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536923: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x536927: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x53692a: jmp 0x536b4c
  goto L_00536b4c;
L_0053692f:;
  // 0x53692f: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x536935: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x536939: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x53693f: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x536943: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x536945: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x536948: jp 0x536954
  if (pf) goto L_00536954;
  // 0x53694a: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x53694e: mov dword ptr [edi + 0x118], ecx
  W32((uint32_t)(edi+0x118u),ecx);
L_00536954:;
  // 0x536954: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x536958: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x53695b: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x53695e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53695f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536960: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536961: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x536965: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536966: call 0x5d2260
  esp-=4; W32(esp,0x53696bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53696b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53696e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x536970: je 0x53697b
  if ((fr==0)) goto L_0053697b;
  // 0x536972: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
L_0053697b:;
  // 0x53697b: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x53697f: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x536982: jmp 0x536b58
  goto L_00536b58;
L_00536987:;
  // 0x536987: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x53698b: fadd dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1+v; }
  // 0x536991: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x536997: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53699b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53699d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5369a0: jne 0x5369ac
  if ((fr!=0)) goto L_005369ac;
  // 0x5369a2: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5369a6: mov dword ptr [edi + 0x118], ecx
  W32((uint32_t)(edi+0x118u),ecx);
L_005369ac:;
  // 0x5369ac: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5369b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5369b1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5369b2: call 0x60bf30
  esp-=4; W32(esp,0x5369b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5369b7: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5369bb: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x5369c1: lea ebx, [esi + 8]
  ebx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5369c4: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5369c8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5369c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5369ca: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5369ce: call 0x60bf30
  esp-=4; W32(esp,0x5369d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5369d3: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5369d7: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x5369dd: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x5369e2: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5369e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5369e7: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5369eb: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5369ef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5369f0: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5369f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5369f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5369f6: call 0x5d49b0
  esp-=4; W32(esp,0x5369fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5369fb: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5369fe: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x536a01: je 0x536afc
  if ((fa==fb)) goto L_00536afc;
  // 0x536a07: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x536a08: je 0x536aa0
  if (zf) goto L_00536aa0;
  // 0x536a0e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x536a0f: jne 0x536b58
  if (!zf) goto L_00536b58;
  // 0x536a15: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x536a19: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x536a1d: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x536a21: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536a22: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x536a26: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x536a2a: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x536a2e: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x536a32: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x536a36: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x536a3a: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x536a3e: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x536a42: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x536a46: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x536a4a: call 0x60bae0
  esp-=4; W32(esp,0x536a4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536a4f: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x536a53: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x536a57: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x536a5b: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x536a5e: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x536a61: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536a62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536a63: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536a64: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x536a68: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536a69: call 0x5d2260
  esp-=4; W32(esp,0x536a6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536a6e: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x536a72: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x536a75: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536a78: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x536a7a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x536a7c: call 0x530090
  esp-=4; W32(esp,0x536a81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00530090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536a81: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x536a87: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x536a89: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x536a8c: jp 0x536b58
  if (pf) goto L_00536b58;
  // 0x536a92: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
  // 0x536a9b: jmp 0x536b58
  goto L_00536b58;
L_00536aa0:;
  // 0x536aa0: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x536aa4: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x536aa8: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x536aac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536aad: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x536ab1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536ab2: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x536ab6: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x536aba: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x536abe: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x536ac2: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x536ac6: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x536aca: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x536ace: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x536ad2: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x536ad6: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x536ada: call 0x60bae0
  esp-=4; W32(esp,0x536adfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536adf: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x536ae2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x536ae5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536ae6: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x536aea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536aeb: call 0x5d2260
  esp-=4; W32(esp,0x536af0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536af0: mov edx, dword ptr [esp + 0x78]
  edx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x536af4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536af7: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x536afa: jmp 0x536b58
  goto L_00536b58;
L_00536afc:;
  // 0x536afc: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x536b03: call 0x60bc10
  esp-=4; W32(esp,0x536b08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536b08: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x536b0e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536b0f: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x536b15: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x536b1b: fadd dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1+v; }
  // 0x536b1e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x536b21: call 0x60baa0
  esp-=4; W32(esp,0x536b26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536b26: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x536b2a: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x536b2e: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x536b32: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x536b35: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x536b38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536b39: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536b3a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536b3b: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x536b3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536b40: call 0x5d2260
  esp-=4; W32(esp,0x536b45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536b45: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x536b49: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
L_00536b4c:;
  // 0x536b4c: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_00536b55:;
  // 0x536b55: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00536b58:;
  // 0x536b58: call 0x60d8e0
  esp-=4; W32(esp,0x536b5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536b5d: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1*v; }
  // 0x536b60: fdivr dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=v/y1; }
  // 0x536b66: fmul dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1*v; }
  // 0x536b69: call 0x662c40
  esp-=4; W32(esp,0x536b6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536b6e: sub eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x536b73: cmp eax, 0xfffffc00
  { uint32_t a=eax, b=0xfffffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x536b78: jg 0x536b7f
  if (((int32_t)fa>(int32_t)fb)) goto L_00536b7f;
  // 0x536b7a: mov eax, 0xfffffc01
  eax=(uint32_t)(0xfffffc01u);
L_00536b7f:;
  // 0x536b7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536b80: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536b81: call 0x4751c0
  esp-=4; W32(esp,0x536b86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536b86: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x536b89: mov dword ptr [edi + 0x124], edx
  W32((uint32_t)(edi+0x124u),edx);
  // 0x536b8f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x536b92: fld dword ptr [eax + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x124u))));
  // 0x536b98: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536b9b: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x536b9d: fmul dword ptr [eax + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x118u))); y1=y1*v; }
  // 0x536ba3: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x536ba5: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x536ba7: fld dword ptr [eax + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x124u))));
  // 0x536bad: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x536baf: fmul dword ptr [eax + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x118u))); y1=y1*v; }
  // 0x536bb5: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x536bb8: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x536bbb: fld dword ptr [esi + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x90u))));
  // 0x536bc1: fcomp dword ptr [ebp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xd0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x536bc7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x536bc9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x536bcc: jne 0x536bfa
  if ((fr!=0)) goto L_00536bfa;
  // 0x536bce: call 0x60b3b0
  esp-=4; W32(esp,0x536bd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536bd3: and eax, 0x80000003
  { uint32_t r=eax&0x80000003u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x536bd8: jns 0x536bdf
  if ((!((fr>>31)&1u))) goto L_00536bdf;
  // 0x536bda: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x536bdb: or eax, 0xfffffffc
  { uint32_t r=eax|0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x536bde: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00536bdf:;
  // 0x536bdf: je 0x536be5
  if (zf) goto L_00536be5;
  // 0x536be1: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x536be3: jmp 0x536be7
  goto L_00536be7;
L_00536be5:;
  // 0x536be5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_00536be7:;
  // 0x536be7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x536be8: call 0x5d2550
  esp-=4; W32(esp,0x536bedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536bed: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536bf0: mov dword ptr [esi + 0x90], 0
  W32((uint32_t)(esi+0x90u),0x0u);
L_00536bfa:;
  // 0x536bfa: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x536bfd: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x536c02: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x536c07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536c08: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536c09: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536c0a: call 0x5d62c0
  esp-=4; W32(esp,0x536c0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d62c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536c0f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536c12: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x536c14: jne 0x536c1f
  if ((fr!=0)) goto L_00536c1f;
  // 0x536c16: call 0x5364c0
  esp-=4; W32(esp,0x536c1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005364c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536c1b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x536c1d: je 0x536c33
  if ((fr==0)) goto L_00536c33;
L_00536c1f:;
  // 0x536c1f: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x536c21: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x536c22: call 0x5d2550
  esp-=4; W32(esp,0x536c27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536c27: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x536c2a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536c2b: call 0x472fe0
  esp-=4; W32(esp,0x536c30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536c30: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00536c33:;
  // 0x536c33: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x536c34: call 0x52fac0
  esp-=4; W32(esp,0x536c39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536c39: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536c3c: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x536c3e: call 0x5318a0
  esp-=4; W32(esp,0x536c43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536c43: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x536c44: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x536c45: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x536c46: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x536c47: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536c4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00536c60(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x536c60: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x536c61: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x536c63: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x536c66: sub esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536c69: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x536c6a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x536c6b: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x536c6e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536c6f: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x536c72: call 0x60d8e0
  esp-=4; W32(esp,0x536c77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536c77: fmul dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1*v; }
  // 0x536c7d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x536c81: call 0x60d8e0
  esp-=4; W32(esp,0x536c86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536c86: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x536c89: fmul dword ptr [ebx + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x78u))); y1=y1*v; }
  // 0x536c8c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x536c90: call 0x60d8e0
  esp-=4; W32(esp,0x536c95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536c95: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x536c9b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x536c9f: call 0x60d8e0
  esp-=4; W32(esp,0x536ca4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536ca4: fmul dword ptr [ebx + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x5cu))); y1=y1*v; }
  // 0x536ca7: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x536cab: call 0x60d8e0
  esp-=4; W32(esp,0x536cb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536cb0: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x536cb4: call 0x60d8e0
  esp-=4; W32(esp,0x536cb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536cb9: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x536cbd: fmul dword ptr [0x691fb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fb8u))); y1=y1*v; }
  // 0x536cc3: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x536cc7: call 0x60d8e0
  esp-=4; W32(esp,0x536cccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536ccc: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x536cd0: call 0x60d8e0
  esp-=4; W32(esp,0x536cd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536cd5: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x536cd9: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x536ce0: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x536ce3: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x536ce9: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x536ced: ja 0x537231
  if ((fa>fb)) goto L_00537231;
  // 0x536cf3: jmp dword ptr [eax*4 + 0x5373b4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5373b4u)); switch (t) { case 0x536cfau: goto L_00536cfa; case 0x536d36u: goto L_00536d36; case 0x537008u: goto L_00537008; case 0x537060u: goto L_00537060; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00536cfa:;
  // 0x536cfa: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x536cfd: mov ebx, 0x1428
  ebx=(uint32_t)(0x1428u);
  // 0x536d02: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x536d04: je 0x536d28
  if ((fa==fb)) goto L_00536d28;
  // 0x536d06: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x536d09: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536d0a: call 0x473b20
  esp-=4; W32(esp,0x536d0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536d0f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x536d12: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536d13: push 0x71cc08
  { uint32_t v=0x71cc08u; esp-=4; W32(esp,v); }
  // 0x536d18: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x536d1a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x536d1c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536d1d: call 0x474260
  esp-=4; W32(esp,0x536d22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536d22: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536d25: mov dword ptr [esi + 0x58], ebx
  W32((uint32_t)(esi+0x58u),ebx);
L_00536d28:;
  // 0x536d28: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x536d2a: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x536d2d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x536d34: jmp 0x536d38
  goto L_00536d38;
L_00536d36:;
  // 0x536d36: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00536d38:;
  // 0x536d38: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x536d3c: fadd dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1+v; }
  // 0x536d42: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x536d48: fcomp dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x536d4c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x536d4e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x536d51: jne 0x536d5d
  if ((fr!=0)) goto L_00536d5d;
  // 0x536d53: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x536d57: mov dword ptr [edi + 0x118], edx
  W32((uint32_t)(edi+0x118u),edx);
L_00536d5d:;
  // 0x536d5d: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x536d61: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536d62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536d63: call 0x60bf30
  esp-=4; W32(esp,0x536d68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536d68: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x536d6c: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x536d72: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536d75: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x536d79: call 0x60d8e0
  esp-=4; W32(esp,0x536d7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536d7e: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x536d81: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x536d84: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x536d8a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x536d8c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x536d8f: jne 0x536ed7
  if ((fr!=0)) goto L_00536ed7;
  // 0x536d95: call 0x60bc50
  esp-=4; W32(esp,0x536d9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536d9a: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x536d9d: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x536da0: je 0x536dc5
  if ((fr==0)) goto L_00536dc5;
  // 0x536da2: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x536da8: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x536dac: fcomp dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y1, v); (void)0; }
  // 0x536db2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x536db4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x536db7: jne 0x536dea
  if ((fr!=0)) goto L_00536dea;
  // 0x536db9: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x536dbd: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1-v; }
  // 0x536dc3: jmp 0x536de6
  goto L_00536de6;
L_00536dc5:;
  // 0x536dc5: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x536dcb: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x536dcf: fcomp dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x536dd5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x536dd7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x536dda: jp 0x536dea
  if (pf) goto L_00536dea;
  // 0x536ddc: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x536de0: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
L_00536de6:;
  // 0x536de6: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
L_00536dea:;
  // 0x536dea: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x536dee: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x536df3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536df4: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x536df8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536df9: call 0x60bba0
  esp-=4; W32(esp,0x536dfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536dfe: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x536e02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536e03: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x536e07: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536e08: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x536e0c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536e0d: call 0x60bee0
  esp-=4; W32(esp,0x536e12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536e12: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x536e17: lea eax, [esp + 0x7c]
  eax=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x536e1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536e1c: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x536e20: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536e21: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x536e25: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536e26: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536e27: call 0x5d49b0
  esp-=4; W32(esp,0x536e2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536e2c: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536e2f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x536e31: je 0x536ecf
  if ((fr==0)) goto L_00536ecf;
  // 0x536e37: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x536e3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536e3c: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x536e40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536e41: call 0x60bf30
  esp-=4; W32(esp,0x536e46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536e46: mov edx, dword ptr [esi + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x536e49: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536e4a: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x536e4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536e4f: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x536e53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536e54: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x536e58: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536e59: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536e5a: call 0x5d31d0
  esp-=4; W32(esp,0x536e5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d31d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536e5f: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x536e63: fsub dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y1=y1-v; }
  // 0x536e67: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x536e6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536e6c: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x536e70: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x536e74: fsub dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1-v; }
  // 0x536e78: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y1)); (void)0;
  // 0x536e7c: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x536e80: fsub dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y1=y1-v; }
  // 0x536e84: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x536e88: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x536e8c: fsub dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); y1=y1-v; }
  // 0x536e90: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x536e94: call 0x60bae0
  esp-=4; W32(esp,0x536e99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536e99: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x536e9d: fst dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1));
  // 0x536ea1: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x536ea5: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x536ea8: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x536eab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536eac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536ead: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536eae: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x536eb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536eb3: call 0x5d2260
  esp-=4; W32(esp,0x536eb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536eb8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536ebb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x536ebd: jne 0x536ec8
  if ((fr!=0)) goto L_00536ec8;
  // 0x536ebf: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_00536ec8:;
  // 0x536ec8: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x536ecc: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
L_00536ecf:;
  // 0x536ecf: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x536ed2: jmp 0x537231
  goto L_00537231;
L_00536ed7:;
  // 0x536ed7: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x536eda: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x536edf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536ee0: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x536ee4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536ee5: call 0x60bba0
  esp-=4; W32(esp,0x536eeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536eea: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x536eee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536eef: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x536ef3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536ef4: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x536ef8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536ef9: call 0x60bee0
  esp-=4; W32(esp,0x536efeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536efe: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x536f03: lea edx, [esp + 0x7c]
  edx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x536f07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536f08: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x536f0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536f0d: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x536f11: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x536f12: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536f13: call 0x5d49b0
  esp-=4; W32(esp,0x536f18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536f18: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536f1b: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x536f1d: je 0x536fb7
  if ((fa==fb)) goto L_00536fb7;
  // 0x536f23: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x536f24: je 0x536f92
  if (zf) goto L_00536f92;
  // 0x536f26: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x536f27: jne 0x537231
  if (!zf) goto L_00537231;
  // 0x536f2d: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x536f31: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x536f35: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x536f39: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536f3a: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x536f3e: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x536f42: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x536f46: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x536f4a: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x536f4e: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x536f52: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x536f56: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x536f5a: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1-v; }
  // 0x536f5e: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x536f62: call 0x60bae0
  esp-=4; W32(esp,0x536f67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536f67: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x536f6b: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x536f6f: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x536f73: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x536f76: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x536f79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536f7a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536f7b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536f7c: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x536f80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536f81: call 0x5d2260
  esp-=4; W32(esp,0x536f86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536f86: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x536f8a: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
  // 0x536f8d: jmp 0x53722e
  goto L_0053722e;
L_00536f92:;
  // 0x536f92: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x536f96: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536f97: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x536f9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536f9b: call 0x60bf30
  esp-=4; W32(esp,0x536fa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536fa0: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x536fa3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x536fa6: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x536fa9: mov word ptr [esi + 0x154], 3
  W16((uint32_t)(esi+0x154u),0x3u);
  // 0x536fb2: jmp 0x537231
  goto L_00537231;
L_00536fb7:;
  // 0x536fb7: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x536fba: call 0x60bc10
  esp-=4; W32(esp,0x536fbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536fbf: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x536fc5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536fc6: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x536fcc: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x536fd2: fadd dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1+v; }
  // 0x536fd5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x536fd8: call 0x60baa0
  esp-=4; W32(esp,0x536fddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x536fdd: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x536fe1: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x536fe5: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x536fe9: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x536fec: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x536fef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536ff0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x536ff1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x536ff2: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x536ff6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x536ff7: call 0x5d2260
  esp-=4; W32(esp,0x536ffcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x536ffc: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x537000: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x537003: jmp 0x537225
  goto L_00537225;
L_00537008:;
  // 0x537008: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x53700e: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x537012: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x537018: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53701c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53701e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537021: jp 0x53702d
  if (pf) goto L_0053702d;
  // 0x537023: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x537027: mov dword ptr [edi + 0x118], ecx
  W32((uint32_t)(edi+0x118u),ecx);
L_0053702d:;
  // 0x53702d: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x537031: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x537034: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x537037: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x537038: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537039: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53703a: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x53703e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53703f: call 0x5d2260
  esp-=4; W32(esp,0x537044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537044: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537047: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x537049: je 0x537054
  if ((fr==0)) goto L_00537054;
  // 0x53704b: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
L_00537054:;
  // 0x537054: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x537058: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x53705b: jmp 0x537231
  goto L_00537231;
L_00537060:;
  // 0x537060: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x537064: fadd dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1+v; }
  // 0x53706a: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x537070: fcomp dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x537074: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537076: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537079: jne 0x537085
  if ((fr!=0)) goto L_00537085;
  // 0x53707b: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53707f: mov dword ptr [edi + 0x118], ecx
  W32((uint32_t)(edi+0x118u),ecx);
L_00537085:;
  // 0x537085: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x537089: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53708a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53708b: call 0x60bf30
  esp-=4; W32(esp,0x537090u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537090: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x537094: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53709a: lea ebx, [esi + 8]
  ebx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53709d: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5370a1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5370a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5370a3: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5370a7: call 0x60bf30
  esp-=4; W32(esp,0x5370acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5370ac: fld dword ptr [esp + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x5370b0: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x5370b6: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x5370bb: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5370bf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5370c0: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5370c4: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x5370c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5370c9: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5370cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5370ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5370cf: call 0x5d49b0
  esp-=4; W32(esp,0x5370d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5370d4: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5370d7: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5370da: je 0x5371d5
  if ((fa==fb)) goto L_005371d5;
  // 0x5370e0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5370e1: je 0x537179
  if (zf) goto L_00537179;
  // 0x5370e7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5370e8: jne 0x537231
  if (!zf) goto L_00537231;
  // 0x5370ee: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5370f2: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5370f6: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5370fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5370fb: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5370ff: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x537103: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x537107: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x53710b: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x53710f: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x537113: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x537117: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x53711b: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1-v; }
  // 0x53711f: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x537123: call 0x60bae0
  esp-=4; W32(esp,0x537128u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537128: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53712c: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x537130: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x537134: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x537137: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x53713a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53713b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53713c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53713d: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x537141: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x537142: call 0x5d2260
  esp-=4; W32(esp,0x537147u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537147: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x53714b: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x53714e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537151: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x537153: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x537155: call 0x530090
  esp-=4; W32(esp,0x53715au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00530090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53715a: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x537160: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537162: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537165: jp 0x537231
  if (pf) goto L_00537231;
  // 0x53716b: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
  // 0x537174: jmp 0x537231
  goto L_00537231;
L_00537179:;
  // 0x537179: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x53717d: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x537181: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x537185: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x537186: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x53718a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53718b: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x53718f: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x537193: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x537197: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x53719b: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x53719f: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1-v; }
  // 0x5371a3: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x5371a7: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5371ab: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1-v; }
  // 0x5371af: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5371b3: call 0x60bae0
  esp-=4; W32(esp,0x5371b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5371b8: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5371bb: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5371be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5371bf: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5371c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5371c4: call 0x5d2260
  esp-=4; W32(esp,0x5371c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5371c9: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5371cd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5371d0: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x5371d3: jmp 0x537231
  goto L_00537231;
L_005371d5:;
  // 0x5371d5: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x5371dc: call 0x60bc10
  esp-=4; W32(esp,0x5371e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5371e1: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5371e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5371e8: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x5371ee: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x5371f4: fadd dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1+v; }
  // 0x5371f7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5371fa: call 0x60baa0
  esp-=4; W32(esp,0x5371ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5371ff: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x537203: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x537207: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x53720b: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x53720e: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x537211: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537212: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x537213: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x537214: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x537218: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537219: call 0x5d2260
  esp-=4; W32(esp,0x53721eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53721e: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x537222: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
L_00537225:;
  // 0x537225: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_0053722e:;
  // 0x53722e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00537231:;
  // 0x537231: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x537233: lea ebx, [esi + 8]
  ebx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x537236: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x537238: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x53723b: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y2=y2-v; }
  // 0x53723e: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x537241: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y3=y3-v; }
  // 0x537244: fld st(0)
  { double v=y3; y4=(v); }
  // 0x537246: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x537248: fld st(2)
  { double v=y2; y5=(v); }
  // 0x53724a: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x53724c: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x53724e: fld st(3)
  { double v=y1; y5=(v); }
  // 0x537250: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x537252: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x537254: fsqrt 
  y4=sqrt(y4);
  // 0x537256: fstp st(3)
  y1=y4; (void)0;
  // 0x537258: fstp st(0)
  y3=y3; (void)0;
  // 0x53725a: fstp st(0)
  y2=y2; (void)0;
  // 0x53725c: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x537262: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537264: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537267: jp 0x537274
  if (pf) goto L_00537274;
  // 0x537269: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x53726b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53726c: call 0x5d2550
  esp-=4; W32(esp,0x537271u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537271: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00537274:;
  // 0x537274: call 0x60d8e0
  esp-=4; W32(esp,0x537279u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537279: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x53727c: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x53727f: fdivr dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=v/y1; }
  // 0x537285: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x537288: call 0x662c40
  esp-=4; W32(esp,0x53728du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53728d: sub eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x537292: cmp eax, 0xfffffc00
  { uint32_t a=eax, b=0xfffffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x537297: jg 0x53729e
  if (((int32_t)fa>(int32_t)fb)) goto L_0053729e;
  // 0x537299: mov eax, 0xfffffc01
  eax=(uint32_t)(0xfffffc01u);
L_0053729e:;
  // 0x53729e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53729f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5372a0: call 0x4751c0
  esp-=4; W32(esp,0x5372a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5372a5: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5372a8: mov dword ptr [edi + 0x124], edx
  W32((uint32_t)(edi+0x124u),edx);
  // 0x5372ae: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5372b1: fld dword ptr [eax + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x124u))));
  // 0x5372b7: push 0x96
  { uint32_t v=0x96u; esp-=4; W32(esp,v); }
  // 0x5372bc: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x5372be: fmul dword ptr [eax + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x118u))); y1=y1*v; }
  // 0x5372c4: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x5372c6: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x5372c8: fld dword ptr [eax + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x124u))));
  // 0x5372ce: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x5372d0: fmul dword ptr [eax + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x118u))); y1=y1*v; }
  // 0x5372d6: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x5372d9: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5372dc: call 0x4a3230
  esp-=4; W32(esp,0x5372e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5372e1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5372e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5372e6: jne 0x537364
  if ((fr!=0)) goto L_00537364;
  // 0x5372e8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5372ea: call 0x4a3230
  esp-=4; W32(esp,0x5372efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5372ef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5372f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5372f4: jne 0x537364
  if ((fr!=0)) goto L_00537364;
  // 0x5372f6: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5372f9: push 0x44160000
  { uint32_t v=0x44160000u; esp-=4; W32(esp,v); }
  // 0x5372fe: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x537303: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537304: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x537305: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x537306: call 0x5d6440
  esp-=4; W32(esp,0x53730bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53730b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53730e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x537310: je 0x537324
  if ((fr==0)) goto L_00537324;
  // 0x537312: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x537314: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537315: call 0x5d2550
  esp-=4; W32(esp,0x53731au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53731a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53731d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53731e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53731f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x537320: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x537322: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x537323: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00537324:;
  // 0x537324: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x537327: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x53732c: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x537331: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x537332: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x537333: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x537334: call 0x5d6440
  esp-=4; W32(esp,0x537339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537339: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53733c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53733e: je 0x537364
  if ((fr==0)) goto L_00537364;
  // 0x537340: call 0x60bc10
  esp-=4; W32(esp,0x537345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537345: fcomp dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53734b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53734d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537350: jne 0x5373ad
  if ((fr!=0)) goto L_005373ad;
  // 0x537352: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x537354: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537355: call 0x5d2550
  esp-=4; W32(esp,0x53735au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53735a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53735d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53735e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53735f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x537360: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x537362: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x537363: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00537364:;
  // 0x537364: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x537367: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x53736c: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x537371: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x537372: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x537373: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x537374: call 0x5d62c0
  esp-=4; W32(esp,0x537379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d62c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537379: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53737c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53737e: jne 0x537389
  if ((fr!=0)) goto L_00537389;
  // 0x537380: call 0x5364c0
  esp-=4; W32(esp,0x537385u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005364c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537385: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x537387: je 0x53739a
  if ((fr==0)) goto L_0053739a;
L_00537389:;
  // 0x537389: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53738b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53738c: call 0x5d2550
  esp-=4; W32(esp,0x537391u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537391: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x537392: call 0x472fe0
  esp-=4; W32(esp,0x537397u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537397: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053739a:;
  // 0x53739a: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x53739d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53739e: call 0x52fac0
  esp-=4; W32(esp,0x5373a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5373a3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5373a6: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x5373a8: call 0x5318a0
  esp-=4; W32(esp,0x5373adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005373ad:;
  // 0x5373ad: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5373ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5373af: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5373b0: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5373b2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5373b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005373d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5373d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5373d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5373d2: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5373d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5373d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5373d8: mov edi, dword ptr [ebx + 4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5373db: call 0x60d8e0
  esp-=4; W32(esp,0x5373e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5373e0: fmul dword ptr [0x694c3c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c3cu))); y1=y1*v; }
  // 0x5373e6: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5373ea: call 0x60d8e0
  esp-=4; W32(esp,0x5373efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5373ef: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5373f3: call 0x60d8e0
  esp-=4; W32(esp,0x5373f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5373f8: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x5373fc: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x537403: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x537406: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x53740c: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x537410: je 0x5374b2
  if ((fa==fb)) goto L_005374b2;
  // 0x537416: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x537417: jne 0x537509
  if (!zf) goto L_00537509;
  // 0x53741d: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x537423: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x537427: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x53742d: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x537431: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537433: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537436: jp 0x537442
  if (pf) goto L_00537442;
  // 0x537438: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x53743c: mov dword ptr [edi + 0x118], eax
  W32((uint32_t)(edi+0x118u),eax);
L_00537442:;
  // 0x537442: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x537444: call 0x5359b0
  esp-=4; W32(esp,0x537449u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005359b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537449: fstp dword ptr [edi + 0x124]
  W32((uint32_t)(edi+0x124u), rt_u32f((float)y1)); (void)0;
  // 0x53744f: call 0x60d8e0
  esp-=4; W32(esp,0x537454u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537454: fadd dword ptr [ebx + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xc0u))); y1=y1+v; }
  // 0x53745a: fst dword ptr [ebx + 0xc0]
  W32((uint32_t)(ebx+0xc0u), rt_u32f((float)y1));
  // 0x537460: fcomp dword ptr [ebx + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xc4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x537466: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537468: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53746b: jne 0x537509
  if ((fr!=0)) goto L_00537509;
  // 0x537471: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x537473: call 0x52fa40
  esp-=4; W32(esp,0x537478u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537478: cmp dword ptr [ebx + 0xa0], 1
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53747f: je 0x53748b
  if ((fa==fb)) goto L_0053748b;
  // 0x537481: mov dword ptr [ebx + 0xa0], 0
  W32((uint32_t)(ebx+0xa0u),0x0u);
L_0053748b:;
  // 0x53748b: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x53748d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53748e: call 0x5d2550
  esp-=4; W32(esp,0x537493u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537493: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x537495: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x537496: call 0x5d2530
  esp-=4; W32(esp,0x53749bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53749b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53749d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53749e: mov dword ptr [ebx + 0xc0], 0
  W32((uint32_t)(ebx+0xc0u),0x0u);
  // 0x5374a8: call 0x5d2230
  esp-=4; W32(esp,0x5374adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5374ad: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5374b0: jmp 0x537509
  goto L_00537509;
L_005374b2:;
  // 0x5374b2: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5374b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5374b6: call 0x473b20
  esp-=4; W32(esp,0x5374bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5374bb: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5374be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5374bf: push 0x71cd10
  { uint32_t v=0x71cd10u; esp-=4; W32(esp,v); }
  // 0x5374c4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5374c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5374c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5374c9: call 0x474260
  esp-=4; W32(esp,0x5374ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5374ce: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5374d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5374d1: mov dword ptr [ebx + 0x58], 0x143e
  W32((uint32_t)(ebx+0x58u),0x143eu);
  // 0x5374d8: call 0x5d2530
  esp-=4; W32(esp,0x5374ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5374dd: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5374df: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5374e0: call 0x5d2210
  esp-=4; W32(esp,0x5374e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5374e5: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5374e8: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5374ea: call 0x52fa40
  esp-=4; W32(esp,0x5374efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5374ef: cmp dword ptr [ebx + 0xa0], 5
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5374f6: je 0x537502
  if ((fa==fb)) goto L_00537502;
  // 0x5374f8: mov dword ptr [ebx + 0xa0], 4
  W32((uint32_t)(ebx+0xa0u),0x4u);
L_00537502:;
  // 0x537502: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00537509:;
  // 0x537509: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x53750d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53750e: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x537510: call 0x52fac0
  esp-=4; W32(esp,0x537515u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537515: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537518: call 0x5318a0
  esp-=4; W32(esp,0x53751du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53751d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53751e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53751f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x537520: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x537521: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00537530(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537530: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x537531: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x537532: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x537536: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537537: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x537538: mov edi, dword ptr [ebx + 4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x53753b: call 0x60d8e0
  esp-=4; W32(esp,0x537540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537540: fmul dword ptr [0x694c3c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c3cu))); y1=y1*v; }
  // 0x537546: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x53754a: call 0x60d8e0
  esp-=4; W32(esp,0x53754fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53754f: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x537553: call 0x60d8e0
  esp-=4; W32(esp,0x537558u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537558: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x53755c: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x537563: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x537566: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x53756c: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x537570: je 0x537612
  if ((fa==fb)) goto L_00537612;
  // 0x537576: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x537577: jne 0x53766c
  if (!zf) goto L_0053766c;
  // 0x53757d: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x537583: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x537587: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x53758d: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x537591: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537593: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537596: jp 0x5375a2
  if (pf) goto L_005375a2;
  // 0x537598: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x53759c: mov dword ptr [edi + 0x118], eax
  W32((uint32_t)(edi+0x118u),eax);
L_005375a2:;
  // 0x5375a2: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5375a4: call 0x5359b0
  esp-=4; W32(esp,0x5375a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005359b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5375a9: fstp dword ptr [edi + 0x124]
  W32((uint32_t)(edi+0x124u), rt_u32f((float)y1)); (void)0;
  // 0x5375af: call 0x60d8e0
  esp-=4; W32(esp,0x5375b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5375b4: fadd dword ptr [ebx + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xc0u))); y1=y1+v; }
  // 0x5375ba: fst dword ptr [ebx + 0xc0]
  W32((uint32_t)(ebx+0xc0u), rt_u32f((float)y1));
  // 0x5375c0: fcomp dword ptr [ebx + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xc4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5375c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5375c8: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5375cb: jne 0x53766c
  if ((fr!=0)) goto L_0053766c;
  // 0x5375d1: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5375d3: call 0x52fa40
  esp-=4; W32(esp,0x5375d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5375d8: cmp dword ptr [ebx + 0xa0], 1
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5375df: je 0x5375eb
  if ((fa==fb)) goto L_005375eb;
  // 0x5375e1: mov dword ptr [ebx + 0xa0], 0
  W32((uint32_t)(ebx+0xa0u),0x0u);
L_005375eb:;
  // 0x5375eb: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x5375ed: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5375ee: call 0x5d2550
  esp-=4; W32(esp,0x5375f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5375f3: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5375f5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5375f6: call 0x5d2530
  esp-=4; W32(esp,0x5375fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5375fb: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5375fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5375fe: mov dword ptr [ebx + 0xc0], 0
  W32((uint32_t)(ebx+0xc0u),0x0u);
  // 0x537608: call 0x5d2230
  esp-=4; W32(esp,0x53760du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53760d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537610: jmp 0x53766c
  goto L_0053766c;
L_00537612:;
  // 0x537612: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x537615: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x537616: call 0x473b20
  esp-=4; W32(esp,0x53761bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53761b: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x53761e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53761f: push 0x71cd1c
  { uint32_t v=0x71cd1cu; esp-=4; W32(esp,v); }
  // 0x537624: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x537626: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x537628: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x537629: call 0x474260
  esp-=4; W32(esp,0x53762eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53762e: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x537630: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x537631: mov dword ptr [ebx + 0x58], 0x143f
  W32((uint32_t)(ebx+0x58u),0x143fu);
  // 0x537638: call 0x5d2530
  esp-=4; W32(esp,0x53763du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53763d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537640: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x537642: call 0x52fa40
  esp-=4; W32(esp,0x537647u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537647: cmp dword ptr [ebx + 0xa0], 5
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53764e: je 0x53765a
  if ((fa==fb)) goto L_0053765a;
  // 0x537650: mov dword ptr [ebx + 0xa0], 4
  W32((uint32_t)(ebx+0xa0u),0x4u);
L_0053765a:;
  // 0x53765a: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53765c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53765d: call 0x5d2210
  esp-=4; W32(esp,0x537662u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537662: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537665: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_0053766c:;
  // 0x53766c: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x537670: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537671: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x537673: call 0x52fac0
  esp-=4; W32(esp,0x537678u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537678: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53767b: call 0x5318a0
  esp-=4; W32(esp,0x537680u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005318a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537680: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x537681: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x537682: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x537683: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x537684: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00537690(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537690: sub esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537696: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x537697: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537698: mov esi, dword ptr [esp + 0x90]
  esi=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x53769f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5376a0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5376a2: call 0x52f3b0
  esp-=4; W32(esp,0x5376a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052f3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5376a7: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5376a9: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5376ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5376ad: call 0x5d22e0
  esp-=4; W32(esp,0x5376b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5376b2: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5376b4: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5376b6: call 0x530370
  esp-=4; W32(esp,0x5376bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00530370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5376bb: call 0x531a20
  esp-=4; W32(esp,0x5376c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00531a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5376c0: mov ecx, dword ptr [esi + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x5376c3: mov edx, dword ptr [esi + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esi+0x74u)));
  // 0x5376c6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5376c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5376ca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5376cb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5376cd: mov dx, word ptr [eax + 0x82]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x5376d4: movzx eax, word ptr [eax + 0x80]
  eax=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x5376db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5376dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5376dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5376de: call 0x4738a0
  esp-=4; W32(esp,0x5376e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004738a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5376e3: movzx ecx, word ptr [esi + 0x152]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x152u)));
  // 0x5376ea: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5376eb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5376ec: call dword ptr [ecx*4 + 0x6db650]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x6db650u)); esp-=4; W32(esp,0x5376f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5376f3: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5376f6: fld dword ptr [0x6db70c]
  y1=((double)rt_f32(R32((uint32_t)(0x6db70cu))));
  // 0x5376fc: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x5376ff: fmul dword ptr [esi + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x7cu))); y1=y1*v; }
  // 0x537702: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x537703: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x537704: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x537708: call 0x60bf30
  esp-=4; W32(esp,0x53770du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53770d: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x537710: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537713: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x537717: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x53771a: mov ax, word ptr [esi + 0x152]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x152u)))&0xffffu);
  // 0x537721: cmp ax, 0x2c
  { uint32_t a=(eax&0xffffu), b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x537725: je 0x53772d
  if ((fa==fb)) goto L_0053772d;
  // 0x537727: cmp ax, 0x2d
  { uint32_t a=(eax&0xffffu), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53772b: jne 0x537732
  if ((fa!=fb)) goto L_00537732;
L_0053772d:;
  // 0x53772d: call 0x52fa40
  esp-=4; W32(esp,0x537732u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052fa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00537732:;
  // 0x537732: call 0x52f900
  esp-=4; W32(esp,0x537737u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052f900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537737: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x53773b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53773c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53773e: call 0x5febb0
  esp-=4; W32(esp,0x537743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005febb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537743: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x537747: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53774a: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53774d: jne 0x5377f8
  if ((fa!=fb)) goto L_005377f8;
  // 0x537753: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x537757: push 0x694c40
  { uint32_t v=0x694c40u; esp-=4; W32(esp,v); }
  // 0x53775c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53775d: call 0x663cc0
  esp-=4; W32(esp,0x537762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537762: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x537764: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x537766: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x537768: call 0x5fe940
  esp-=4; W32(esp,0x53776du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53776d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537770: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x537772: je 0x537786
  if ((fr==0)) goto L_00537786;
  // 0x537774: mov eax, dword ptr [0xbbb954]
  eax=(uint32_t)(R32((uint32_t)(0xbbb954u)));
  // 0x537779: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x53777b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53777d: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x537780: mov dword ptr [0xbbb954], edx
  W32((uint32_t)(0xbbb954u),edx);
L_00537786:;
  // 0x537786: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x53778b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53778d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53778f: call 0x5fe940
  esp-=4; W32(esp,0x537794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537794: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537797: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x537799: je 0x5377b3
  if ((fr==0)) goto L_005377b3;
  // 0x53779b: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x53779e: fadd dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1+v; }
  // 0x5377a4: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5377a7: fld dword ptr [esi + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x74u))));
  // 0x5377aa: fadd dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1+v; }
  // 0x5377b0: fstp dword ptr [esi + 0x74]
  W32((uint32_t)(esi+0x74u), rt_u32f((float)y1)); (void)0;
L_005377b3:;
  // 0x5377b3: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x5377b8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5377ba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5377bc: call 0x5fe940
  esp-=4; W32(esp,0x5377c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5377c1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5377c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5377c6: je 0x5377e0
  if ((fr==0)) goto L_005377e0;
  // 0x5377c8: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x5377cb: fsub dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1-v; }
  // 0x5377d1: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5377d4: fld dword ptr [esi + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x74u))));
  // 0x5377d7: fsub dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1-v; }
  // 0x5377dd: fstp dword ptr [esi + 0x74]
  W32((uint32_t)(esi+0x74u), rt_u32f((float)y1)); (void)0;
L_005377e0:;
  // 0x5377e0: fld dword ptr [esi + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x74u))));
  // 0x5377e3: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5377e9: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5377ec: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x5377ef: fmul dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); y1=y1*v; }
  // 0x5377f5: fstp dword ptr [esi + 0x6c]
  W32((uint32_t)(esi+0x6cu), rt_u32f((float)y1)); (void)0;
L_005377f8:;
  // 0x5377f8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5377f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5377fa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5377fb: add esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537801: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00537810(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537810: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x537811: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x537812: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537813: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x537817: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x537818: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53781a: call 0x52f3b0
  esp-=4; W32(esp,0x53781fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0052f3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53781f: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x537822: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x537824: add ebx, 0x134
  { uint32_t a=ebx, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x53782a: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x537832: call 0x60b3b0
  esp-=4; W32(esp,0x537837u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537837: and eax, 0x80000001
  { uint32_t r=eax&0x80000001u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53783c: jns 0x537843
  if ((!((fr>>31)&1u))) goto L_00537843;
  // 0x53783e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53783f: or eax, 0xfffffffe
  { uint32_t r=eax|0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x537842: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00537843:;
  // 0x537843: je 0x53784d
  if (zf) goto L_0053784d;
  // 0x537845: mov dword ptr [esp + 0x14], 0xbf800000
  W32((uint32_t)(esp+0x14u),0xbf800000u);
L_0053784d:;
  // 0x53784d: push 0x537690
  { uint32_t v=0x537690u; esp-=4; W32(esp,v); }
  // 0x537852: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537853: call 0x4a38b0
  esp-=4; W32(esp,0x537858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537858: call 0x60bc10
  esp-=4; W32(esp,0x53785du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53785d: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x537861: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x537863: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x537865: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x53786b: fild dword ptr [edi]
  y2=((double)(int32_t)R32((uint32_t)(edi)));
  // 0x53786d: jge 0x537875
  if ((!((fr>>31)&1u))) goto L_00537875;
  // 0x53786f: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_00537875:;
  // 0x537875: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x537878: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x53787a: push 0x52f4c0
  { uint32_t v=0x52f4c0u; esp-=4; W32(esp,v); }
  // 0x53787f: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x537881: fstp dword ptr [ecx + 0x184]
  W32((uint32_t)(ecx+0x184u), rt_u32f((float)y1)); (void)0;
  // 0x537887: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53788a: mov edx, dword ptr [eax + 0x184]
  edx=(uint32_t)(R32((uint32_t)(eax+0x184u)));
  // 0x537890: mov dword ptr [eax + 0x180], edx
  W32((uint32_t)(eax+0x180u),edx);
  // 0x537896: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x537899: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53789a: mov dword ptr [esi + 0x148], ebp
  W32((uint32_t)(esi+0x148u),ebp);
  // 0x5378a0: call 0x474180
  esp-=4; W32(esp,0x5378a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5378a5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5378a8: call 0x60bc10
  esp-=4; W32(esp,0x5378adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5378ad: fmul dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); y1=y1*v; }
  // 0x5378b0: fadd dword ptr [edi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x34u))); y1=y1+v; }
  // 0x5378b3: fst dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1));
  // 0x5378b6: fstp dword ptr [esi + 0x74]
  W32((uint32_t)(esi+0x74u), rt_u32f((float)y1)); (void)0;
  // 0x5378b9: call 0x464950
  esp-=4; W32(esp,0x5378beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5378be: cmp eax, 0x67
  { uint32_t a=eax, b=0x67u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5378c1: jne 0x5378ce
  if ((fa!=fb)) goto L_005378ce;
  // 0x5378c3: mov eax, 0x3f000000
  eax=(uint32_t)(0x3f000000u);
  // 0x5378c8: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
  // 0x5378cb: mov dword ptr [esi + 0x74], eax
  W32((uint32_t)(esi+0x74u),eax);
L_005378ce:;
  // 0x5378ce: fld dword ptr [esi + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x74u))));
  // 0x5378d1: fdiv dword ptr [edi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x34u))); y1=y1/v; }
  // 0x5378d4: fstp dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x5378d7: fld dword ptr [esi + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x74u))));
  // 0x5378da: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5378e0: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5378e3: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x5378e6: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1*v; }
  // 0x5378ec: fstp dword ptr [esi + 0x6c]
  W32((uint32_t)(esi+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x5378ef: mov ecx, dword ptr [edi + 0xd8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xd8u)));
  // 0x5378f5: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5378f8: mov dword ptr [esi + 0x148], ecx
  W32((uint32_t)(esi+0x148u),ecx);
  // 0x5378fe: mov eax, dword ptr [edx + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(edx+0xb8u)));
  // 0x537904: sub eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x537907: je 0x537959
  if ((fa==fb)) goto L_00537959;
  // 0x537909: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53790c: je 0x537959
  if ((fa==fb)) goto L_00537959;
  // 0x53790e: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x537911: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x537917: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537919: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53791c: jp 0x53793f
  if (pf) goto L_0053793f;
  // 0x53791e: push 0x2d
  { uint32_t v=0x2du; esp-=4; W32(esp,v); }
  // 0x537920: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537921: call 0x5d2550
  esp-=4; W32(esp,0x537926u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537926: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x537929: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53792c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x537933: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x537934: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x537935: mov word ptr [eax + 0x84], bp
  W16((uint32_t)(eax+0x84u),(ebp&0xffffu));
  // 0x53793c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x53793d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53793e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053793f:;
  // 0x53793f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x537941: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537942: call 0x5d2550
  esp-=4; W32(esp,0x537947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537947: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53794a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53794d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53794e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53794f: mov word ptr [ecx + 0x84], bp
  W16((uint32_t)(ecx+0x84u),(ebp&0xffffu));
  // 0x537956: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x537957: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x537958: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00537959:;
  // 0x537959: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53795c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x537962: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537964: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537967: jp 0x53798a
  if (pf) goto L_0053798a;
  // 0x537969: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x53796b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53796c: call 0x5d2550
  esp-=4; W32(esp,0x537971u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537971: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x537974: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537977: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53797e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53797f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x537980: mov word ptr [edx + 0x84], bp
  W16((uint32_t)(edx+0x84u),(ebp&0xffffu));
  // 0x537987: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x537988: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x537989: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053798a:;
  // 0x53798a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53798b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53798c: call 0x5d2550
  esp-=4; W32(esp,0x537991u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537991: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x537994: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537997: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x537998: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x537999: mov word ptr [eax + 0x84], bp
  W16((uint32_t)(eax+0x84u),(ebp&0xffffu));
  // 0x5379a0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5379a1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5379a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00537a20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537a20: add eax, 0xffffeb5e
  { uint32_t a=eax, b=0xffffeb5eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x537a25: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x537a28: ja 0x537a3b
  if ((fa>fb)) goto L_00537a3b;
  // 0x537a2a: movzx eax, byte ptr [eax + 0x537a50]
  eax=(uint32_t)(R8((uint32_t)(eax+0x537a50u)));
  // 0x537a31: jmp dword ptr [eax*4 + 0x537a44]
  { uint32_t t=R32((uint32_t)(eax*4u+0x537a44u)); switch (t) { case 0x537a38u: goto L_00537a38; case 0x537a3bu: goto L_00537a3b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00537a38:;
  // 0x537a38: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x537a3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00537a3b:;
  // 0x537a3b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x537a40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00537a80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537a80: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x537a84: mov ax, word ptr [ecx + 0xb0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xb0u)))&0xffffu);
  // 0x537a8b: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x537a8f: jne 0x537a9b
  if ((fa!=fb)) goto L_00537a9b;
  // 0x537a91: mov word ptr [ecx + 0xb0], 1
  W16((uint32_t)(ecx+0xb0u),0x1u);
  // 0x537a9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00537a9b:;
  // 0x537a9b: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x537a9f: jne 0x537aaa
  if ((fa!=fb)) goto L_00537aaa;
  // 0x537aa1: mov word ptr [ecx + 0xb0], 3
  W16((uint32_t)(ecx+0xb0u),0x3u);
L_00537aaa:;
  // 0x537aaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00537ae0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537ae0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x537ae4: mov ax, word ptr [ecx + 0xb0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xb0u)))&0xffffu);
  // 0x537aeb: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x537aef: jne 0x537b06
  if ((fa!=fb)) goto L_00537b06;
  // 0x537af1: mov eax, dword ptr [ecx + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xa8u)));
  // 0x537af7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537af8: push 0x156
  { uint32_t v=0x156u; esp-=4; W32(esp,v); }
  // 0x537afd: call 0x46b270
  esp-=4; W32(esp,0x537b02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x537b02: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537b05: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00537b06:;
  // 0x537b06: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x537b0a: jne 0x537b20
  if ((fa!=fb)) goto L_00537b20;
  // 0x537b0c: mov ecx, dword ptr [ecx + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xa8u)));
  // 0x537b12: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x537b13: push 0x158
  { uint32_t v=0x158u; esp-=4; W32(esp,v); }
  // 0x537b18: call 0x46b270
  esp-=4; W32(esp,0x537b1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x537b1d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00537b20:;
  // 0x537b20: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00537b30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537b30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537b31: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x537b35: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x537b38: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x537b3a: jne 0x537be5
  if ((fr!=0)) goto L_00537be5;
  // 0x537b40: mov eax, dword ptr [esi + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x537b46: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537b49: je 0x537be5
  if ((fr==0)) goto L_00537be5;
  // 0x537b4f: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x537b55: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x537b5b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537b5d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537b60: jp 0x537bc5
  if (pf) goto L_00537bc5;
  // 0x537b62: movzx eax, word ptr [esi + 0x84]
  eax=(uint32_t)(R16((uint32_t)(esi+0x84u)));
  // 0x537b69: call 0x537a20
  esp-=4; W32(esp,0x537b6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537b6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x537b70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537b71: jne 0x537b9c
  if ((fr!=0)) goto L_00537b9c;
  // 0x537b73: call 0x473b20
  esp-=4; W32(esp,0x537b78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537b78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537b79: push 0x71d250
  { uint32_t v=0x71d250u; esp-=4; W32(esp,v); }
  // 0x537b7e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x537b80: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x537b82: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537b83: call 0x474260
  esp-=4; W32(esp,0x537b88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537b88: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x537b8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537b8b: call 0x475370
  esp-=4; W32(esp,0x537b90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537b90: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x537b93: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537b96: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x537b97: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x537b9a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x537b9b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00537b9c:;
  // 0x537b9c: call 0x473b20
  esp-=4; W32(esp,0x537ba1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537ba1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537ba2: push 0x71d274
  { uint32_t v=0x71d274u; esp-=4; W32(esp,v); }
  // 0x537ba7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x537ba9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x537bab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537bac: call 0x474260
  esp-=4; W32(esp,0x537bb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537bb1: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x537bb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537bb4: call 0x475370
  esp-=4; W32(esp,0x537bb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537bb9: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x537bbc: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537bbf: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x537bc0: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x537bc3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x537bc4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00537bc5:;
  // 0x537bc5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537bc6: call 0x473b20
  esp-=4; W32(esp,0x537bcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537bcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537bcc: push 0x71d16c
  { uint32_t v=0x71d16cu; esp-=4; W32(esp,v); }
  // 0x537bd1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x537bd3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x537bd5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537bd6: call 0x474260
  esp-=4; W32(esp,0x537bdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537bdb: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x537bde: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537be1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x537be2: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_00537be5:;
  // 0x537be5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x537be6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00537c30(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537c30: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x537c33: fld dword ptr [eax + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x180u))));
  // 0x537c39: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x537c3f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537c41: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537c44: jne 0x537c8f
  if ((fr!=0)) goto L_00537c8f;
  // 0x537c46: call 0x60d8e0
  esp-=4; W32(esp,0x537c4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537c4b: fcom dword ptr [esi + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x98u))); rt_fcom(c, y1, v);  }
  // 0x537c51: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x537c53: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537c56: jp 0x537c68
  if (pf) goto L_00537c68;
  // 0x537c58: fld dword ptr [esi + 0x98]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x98u))));
  // 0x537c5e: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x537c60: fstp dword ptr [esi + 0x98]
  W32((uint32_t)(esi+0x98u), rt_u32f((float)y2)); (void)0;
  // 0x537c66: jmp 0x537c72
  goto L_00537c72;
L_00537c68:;
  // 0x537c68: mov dword ptr [esi + 0x98], 0
  W32((uint32_t)(esi+0x98u),0x0u);
L_00537c72:;
  // 0x537c72: fstp st(0)
  y1=y1; (void)0;
  // 0x537c74: fld dword ptr [esi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x6cu))));
  // 0x537c77: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x537c7d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537c7f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537c82: jne 0x537c8f
  if ((fr!=0)) goto L_00537c8f;
  // 0x537c84: call 0x60d8e0
  esp-=4; W32(esp,0x537c89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537c89: fsubr dword ptr [esi + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6cu))); y1=v-y1; }
  // 0x537c8c: fstp dword ptr [esi + 0x6c]
  W32((uint32_t)(esi+0x6cu), rt_u32f((float)y1)); (void)0;
L_00537c8f:;
  // 0x537c8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00537cd0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537cd0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x537cd3: fld dword ptr [eax + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x180u))));
  // 0x537cd9: add eax, 0x134
  { uint32_t a=eax, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x537cde: fsub dword ptr [eax + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x28u))); y1=y1-v; }
  // 0x537ce1: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x537ce4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x537ce5: fstp dword ptr [eax + 0x4c]
  W32((uint32_t)(eax+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x537ce8: fld dword ptr [ecx + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x90u))));
  // 0x537cee: fadd dword ptr [eax + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x2cu))); y1=y1+v; }
  // 0x537cf1: fstp dword ptr [ecx + 0x90]
  W32((uint32_t)(ecx+0x90u), rt_u32f((float)y1)); (void)0;
  // 0x537cf7: fld dword ptr [ecx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x98u))));
  // 0x537cfd: fadd dword ptr [eax + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x2cu))); y1=y1+v; }
  // 0x537d00: fstp dword ptr [ecx + 0x98]
  W32((uint32_t)(ecx+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x537d06: call 0x472fe0
  esp-=4; W32(esp,0x537d0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537d0b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x537d0c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00537d10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537d10: fld dword ptr [ecx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x98u))));
  // 0x537d16: fcomp dword ptr [ecx + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x9cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x537d1c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537d1e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537d21: jne 0x537d45
  if ((fr!=0)) goto L_00537d45;
  // 0x537d23: fld dword ptr [ecx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x98u))));
  // 0x537d29: mov dword ptr [ecx + 0xa0], 0
  W32((uint32_t)(ecx+0xa0u),0x0u);
  // 0x537d33: fsub dword ptr [ecx + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x9cu))); y1=y1-v; }
  // 0x537d39: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x537d3e: fstp dword ptr [ecx + 0x98]
  W32((uint32_t)(ecx+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x537d44: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00537d45:;
  // 0x537d45: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x537d47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00537d50(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537d50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x537d51: fld dword ptr [ecx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x98u))));
  // 0x537d57: fcomp dword ptr [ecx + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x9cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x537d5d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537d5f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537d62: je 0x537d7b
  if ((fr==0)) goto L_00537d7b;
  // 0x537d64: fld dword ptr [ecx + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xa0u))));
  // 0x537d6a: fcomp dword ptr [ecx + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xa4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x537d70: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537d72: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537d75: je 0x537d7b
  if ((fr==0)) goto L_00537d7b;
  // 0x537d77: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x537d79: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x537d7a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00537d7b:;
  // 0x537d7b: fld dword ptr [ecx + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xa0u))));
  // 0x537d81: fsub dword ptr [ecx + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xa4u))); y1=y1-v; }
  // 0x537d87: fst dword ptr [ecx + 0xa0]
  W32((uint32_t)(ecx+0xa0u), rt_u32f((float)y1));
  // 0x537d8d: fld dword ptr [ecx + 0xa4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xa4u))));
  // 0x537d93: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x537d95: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x537d99: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x537d9d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537d9f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537da2: jne 0x537dae
  if ((fr!=0)) goto L_00537dae;
  // 0x537da4: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x537da8: mov dword ptr [ecx + 0xa0], eax
  W32((uint32_t)(ecx+0xa0u),eax);
L_00537dae:;
  // 0x537dae: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x537db3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x537db4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00537de0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537de0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x537de4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537de5: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x537deb: fstp dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1)); (void)0;
  // 0x537df1: call 0x60bae0
  esp-=4; W32(esp,0x537df6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537df6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x537df9: call 0x60baa0
  esp-=4; W32(esp,0x537dfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537dfe: fstp dword ptr [esi + 0x124]
  W32((uint32_t)(esi+0x124u), rt_u32f((float)y1)); (void)0;
  // 0x537e04: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537e07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00537e10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537e10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537e11: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x537e14: mov ax, word ptr [esi + 0x154]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x154u)))&0xffffu);
  // 0x537e1b: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x537e1f: je 0x537e2d
  if ((fa==fb)) goto L_00537e2d;
  // 0x537e21: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x537e25: je 0x537e2d
  if ((fa==fb)) goto L_00537e2d;
  // 0x537e27: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x537e2b: jne 0x537e6f
  if ((fa!=fb)) goto L_00537e6f;
L_00537e2d:;
  // 0x537e2d: call 0x60bc10
  esp-=4; W32(esp,0x537e32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537e32: fcomp dword ptr [edi + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xb8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x537e38: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537e3a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537e3d: jp 0x537e6f
  if (pf) goto L_00537e6f;
  // 0x537e3f: lea eax, [esi + 0x144]
  eax=(uint32_t)((uint32_t)(esi+0x144u));
  // 0x537e45: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537e46: call 0x60bae0
  esp-=4; W32(esp,0x537e4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537e4b: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x537e4e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x537e51: call 0x60baa0
  esp-=4; W32(esp,0x537e56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x537e56: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x537e58: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537e5b: fcomp dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x537e61: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x537e63: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x537e66: jp 0x537e6f
  if (pf) goto L_00537e6f;
  // 0x537e68: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x537e6d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x537e6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00537e6f:;
  // 0x537e6f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x537e71: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x537e72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00537e80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537e80: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x537e83: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x537e86: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x537e89: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x537e8c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x537e8f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x537e92: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x537e95: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x537e98: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x537e9b: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x537e9e: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x537ea1: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537ea4: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x537ea7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537ea8: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x537eac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537ead: call 0x60bf30
  esp-=4; W32(esp,0x537eb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537eb2: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x537eb8: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x537ebc: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x537ebf: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537ec2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00537ef0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x537ef0: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537ef3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x537ef4: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x537ef8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x537efa: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x537efd: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x537f00: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x537f06: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x537f08: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x537f0c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x537f0e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x537f12: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x537f15: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x537f19: fadd dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1+v; }
  // 0x537f1f: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x537f23: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x537f24: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x537f28: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x537f2c: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x537f30: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x537f31: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x537f35: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x537f39: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x537f3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537f3c: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x537f44: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x537f4c: call 0x4b1e60
  esp-=4; W32(esp,0x537f51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537f51: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x537f55: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537f58: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x537f5b: jne 0x537f82
  if ((fa!=fb)) goto L_00537f82;
  // 0x537f5d: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x537f61: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x537f65: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x537f66: lea eax, [esi + 0x100]
  eax=(uint32_t)((uint32_t)(esi+0x100u));
  // 0x537f6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x537f6d: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x537f70: call 0x60bf30
  esp-=4; W32(esp,0x537f75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x537f75: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x537f79: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537f7c: mov dword ptr [esi + 0x110], ecx
  W32((uint32_t)(esi+0x110u),ecx);
L_00537f82:;
  // 0x537f82: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x537f83: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x537f86: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00538000(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538000: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538003: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538004: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x538006: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x53800a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53800b: call 0x473000
  esp-=4; W32(esp,0x538010u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538010: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x538013: fld dword ptr [ecx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x538016: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x53801a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53801d: call 0x60baa0
  esp-=4; W32(esp,0x538022u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538022: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x538024: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538027: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53802d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53802f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x538032: jne 0x53804a
  if ((fr!=0)) goto L_0053804a;
  // 0x538034: call 0x60bc10
  esp-=4; W32(esp,0x538039u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538039: fcomp dword ptr [esi + 0xbc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xbcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x53803f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x538041: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x538044: jp 0x53804a
  if (pf) goto L_0053804a;
  // 0x538046: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x538048: jmp 0x53804c
  goto L_0053804c;
L_0053804a:;
  // 0x53804a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
L_0053804c:;
  // 0x53804c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53804d: call 0x5d2550
  esp-=4; W32(esp,0x538052u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538052: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x538056: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538059: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53805a: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x53805d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53805e: call 0x60bf30
  esp-=4; W32(esp,0x538063u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538063: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538066: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x538067: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53806a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005380b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5380b0: call 0x60bc10
  esp-=4; W32(esp,0x5380b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5380b5: fcomp dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5380bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5380bd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5380c0: jp 0x5380cd
  if (pf) goto L_005380cd;
  // 0x5380c2: mov dword ptr [esi + 0x8c], 0xa
  W32((uint32_t)(esi+0x8cu),0xau);
  // 0x5380cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005380cd:;
  // 0x5380cd: mov dword ptr [esi + 0x8c], 0xc
  W32((uint32_t)(esi+0x8cu),0xcu);
  // 0x5380d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005380e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5380e0: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5380e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5380e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5380e5: call 0x5d2f90
  esp-=4; W32(esp,0x5380eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5380ea: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5380f0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5380f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5380f5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5380f8: jp 0x53810f
  if (pf) goto L_0053810f;
  // 0x5380fa: fchs 
  y1=-y1;
  // 0x5380fc: fcomp dword ptr [0x68f040]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f040u))); rt_fcom(c, y1, v); (void)0; }
  // 0x538102: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x538104: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x538107: jp 0x538111
  if (pf) goto L_00538111;
  // 0x538109: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x53810e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053810f:;
  // 0x53810f: fstp st(0)
  y1=y1; (void)0;
L_00538111:;
  // 0x538111: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x538113: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00538120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538120: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x538122: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538123: call 0x4b5ef0
  esp-=4; W32(esp,0x538128u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x538128: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53812a: push 0xb0
  { uint32_t v=0xb0u; esp-=4; W32(esp,v); }
  // 0x53812f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x538131: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538132: call 0x4b5f10
  esp-=4; W32(esp,0x538137u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x538137: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x538139: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53813a: call 0x4b5ef0
  esp-=4; W32(esp,0x53813fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53813f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x538141: push 0xb1
  { uint32_t v=0xb1u; esp-=4; W32(esp,v); }
  // 0x538146: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x538148: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538149: call 0x4b5f10
  esp-=4; W32(esp,0x53814eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53814e: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538151: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00538160(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538160: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x538162: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538163: call 0x4b5ef0
  esp-=4; W32(esp,0x538168u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x538168: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53816a: push 0xb2
  { uint32_t v=0xb2u; esp-=4; W32(esp,v); }
  // 0x53816f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x538171: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538172: call 0x4b5f10
  esp-=4; W32(esp,0x538177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x538177: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x538179: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53817a: call 0x4b5ef0
  esp-=4; W32(esp,0x53817fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53817f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x538181: push 0xb3
  { uint32_t v=0xb3u; esp-=4; W32(esp,v); }
  // 0x538186: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x538188: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538189: call 0x4b5f10
  esp-=4; W32(esp,0x53818eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53818e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x538190: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538191: call 0x4b5ef0
  esp-=4; W32(esp,0x538196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x538196: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x538198: push 0xb4
  { uint32_t v=0xb4u; esp-=4; W32(esp,v); }
  // 0x53819d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53819f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5381a0: call 0x4b5f10
  esp-=4; W32(esp,0x5381a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5381a5: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5381a8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5381aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5381ab: call 0x4b5ef0
  esp-=4; W32(esp,0x5381b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5381b0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5381b2: push 0xb5
  { uint32_t v=0xb5u; esp-=4; W32(esp,v); }
  // 0x5381b7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5381b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5381ba: call 0x4b5f10
  esp-=4; W32(esp,0x5381bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5381bf: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5381c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005381d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5381d0: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5381d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5381d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5381d5: call 0x5d2f90
  esp-=4; W32(esp,0x5381dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5381da: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5381e0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5381e3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5381e5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5381e8: jp 0x5381ff
  if (pf) goto L_005381ff;
  // 0x5381ea: fchs 
  y1=-y1;
  // 0x5381ec: fcomp dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5381f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5381f4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5381f7: jp 0x538201
  if (pf) goto L_00538201;
  // 0x5381f9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5381fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005381ff:;
  // 0x5381ff: fstp st(0)
  y1=y1; (void)0;
L_00538201:;
  // 0x538201: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x538203: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00538290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538290: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x538292: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538293: call 0x4b5ef0
  esp-=4; W32(esp,0x538298u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x538298: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53829a: push 0xb9
  { uint32_t v=0xb9u; esp-=4; W32(esp,v); }
  // 0x53829f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5382a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5382a2: call 0x4b5f10
  esp-=4; W32(esp,0x5382a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5382a7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5382a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5382aa: call 0x4b5ef0
  esp-=4; W32(esp,0x5382afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5382af: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5382b1: push 0xba
  { uint32_t v=0xbau; esp-=4; W32(esp,v); }
  // 0x5382b6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5382b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5382b9: call 0x4b5f10
  esp-=4; W32(esp,0x5382beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5382be: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5382c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005382d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5382d0: cmp word ptr [esi + 0x154], 0
  { uint32_t a=R16((uint32_t)(esi+0x154u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5382d8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5382d9: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5382dc: jne 0x538304
  if ((fa!=fb)) goto L_00538304;
  // 0x5382de: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5382e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5382e1: call 0x5d2210
  esp-=4; W32(esp,0x5382e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5382e6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5382e9: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x5382f3: mov dword ptr [edi + 0x124], 0
  W32((uint32_t)(edi+0x124u),0x0u);
  // 0x5382fd: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00538304:;
  // 0x538304: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x538305: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00538310(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538310: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x538316: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53831a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53831c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53831f: jne 0x538353
  if ((fr!=0)) goto L_00538353;
  // 0x538321: call 0x60d8e0
  esp-=4; W32(esp,0x538326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538326: fmul dword ptr [0x690280]
  { double v=(double)rt_f32(R32((uint32_t)(0x690280u))); y1=y1*v; }
  // 0x53832c: fsubr dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=v-y1; }
  // 0x538332: fst dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1));
  // 0x538338: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53833c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53833e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x538341: jp 0x538385
  if (pf) goto L_00538385;
  // 0x538343: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x538347: mov dword ptr [esi + 0x118], eax
  W32((uint32_t)(esi+0x118u),eax);
  // 0x53834d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x538352: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00538353:;
  // 0x538353: call 0x60d8e0
  esp-=4; W32(esp,0x538358u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538358: fmul dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1*v; }
  // 0x53835e: fadd dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1+v; }
  // 0x538364: fst dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1));
  // 0x53836a: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53836e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x538370: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x538373: jne 0x538385
  if ((fr!=0)) goto L_00538385;
  // 0x538375: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x538379: mov dword ptr [esi + 0x118], ecx
  W32((uint32_t)(esi+0x118u),ecx);
  // 0x53837f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x538384: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00538385:;
  // 0x538385: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x538387: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005383d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5383d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5383d2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5383d4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5383d7: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5383da: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5383db: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5383dc: lea ebx, [edi + edi*2 - 0x3a98]
  ebx=(uint32_t)((uint32_t)(edi+edi*2u+0xffffc568u));
  // 0x5383e3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5383e4: lea ebx, [ebx*4 + 0x71c488]
  ebx=(uint32_t)((uint32_t)(ebx*4u+0x71c488u));
  // 0x5383eb: lea eax, [eax + eax + 2]
  eax=(uint32_t)((uint32_t)(eax+eax+0x2u));
  // 0x5383ef: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5383f1: call 0x473b20
  esp-=4; W32(esp,0x5383f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5383f6: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5383f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5383fa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5383fb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5383fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5383fe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5383ff: call 0x474260
  esp-=4; W32(esp,0x538404u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x538404: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538407: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x538408: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
  // 0x53840b: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x538414: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x538415: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00538420(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538420: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x538426: fmul dword ptr [0x694c68]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c68u))); y1=y1*v; }
  // 0x53842c: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x538432: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x538438: call 0x662c40
  esp-=4; W32(esp,0x53843du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53843d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53843e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53843f: call 0x4751c0
  esp-=4; W32(esp,0x538444u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538444: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538447: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00538450(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538450: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x538456: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y1=y1*v; }
  // 0x53845c: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x538462: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x538468: call 0x662c40
  esp-=4; W32(esp,0x53846du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53846d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53846e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53846f: call 0x4751c0
  esp-=4; W32(esp,0x538474u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538474: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538477: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005384a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5384a0: movzx eax, word ptr [esi + 0xb0]
  eax=(uint32_t)(R16((uint32_t)(esi+0xb0u)));
  // 0x5384a7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5384a8: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5384ab: ja 0x538571
  if ((fa>fb)) goto L_00538571;
  // 0x5384b1: jmp dword ptr [eax*4 + 0x538574]
  { uint32_t t=R32((uint32_t)(eax*4u+0x538574u)); switch (t) { case 0x5384b8u: goto L_005384b8; case 0x5384f0u: goto L_005384f0; case 0x538517u: goto L_00538517; case 0x53854bu: goto L_0053854b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005384b8:;
  // 0x5384b8: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5384bb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5384bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5384bf: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5384c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5384c5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5384ca: push 0x156
  { uint32_t v=0x156u; esp-=4; W32(esp,v); }
  // 0x5384cf: call 0x46cdf0
  esp-=4; W32(esp,0x5384d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5384d4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5384d7: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5384da: mov dword ptr [esi + 0xa8], eax
  W32((uint32_t)(esi+0xa8u),eax);
  // 0x5384e0: je 0x538571
  if ((fa==fb)) goto L_00538571;
  // 0x5384e6: mov word ptr [esi + 0xb0], 2
  W16((uint32_t)(esi+0xb0u),0x2u);
  // 0x5384ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005384f0:;
  // 0x5384f0: mov eax, dword ptr [esi + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x5384f6: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5384f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5384fa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5384fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5384fe: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x538503: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538504: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x538509: push 0x156
  { uint32_t v=0x156u; esp-=4; W32(esp,v); }
  // 0x53850e: call 0x46cfe0
  esp-=4; W32(esp,0x538513u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x538513: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538516: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00538517:;
  // 0x538517: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53851a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53851c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53851e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x538523: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538524: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x538529: push 0x158
  { uint32_t v=0x158u; esp-=4; W32(esp,v); }
  // 0x53852e: call 0x46cdf0
  esp-=4; W32(esp,0x538533u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x538533: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538536: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x538539: mov dword ptr [esi + 0xa8], eax
  W32((uint32_t)(esi+0xa8u),eax);
  // 0x53853f: je 0x538571
  if ((fa==fb)) goto L_00538571;
  // 0x538541: mov word ptr [esi + 0xb0], 4
  W16((uint32_t)(esi+0xb0u),0x4u);
  // 0x53854a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0053854b:;
  // 0x53854b: mov edx, dword ptr [esi + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x538551: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x538554: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538555: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x538557: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x538559: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53855e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53855f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x538564: push 0x158
  { uint32_t v=0x158u; esp-=4; W32(esp,v); }
  // 0x538569: call 0x46cfe0
  esp-=4; W32(esp,0x53856eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53856e: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00538571:;
  // 0x538571: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00538590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538590: movzx eax, word ptr [esi + 0xb0]
  eax=(uint32_t)(R16((uint32_t)(esi+0xb0u)));
  // 0x538597: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53859a: je 0x5385bf
  if ((fa==fb)) goto L_005385bf;
  // 0x53859c: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53859f: jne 0x5385d3
  if ((fa!=fb)) goto L_005385d3;
  // 0x5385a1: mov eax, dword ptr [esi + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x5385a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5385a8: push 0x158
  { uint32_t v=0x158u; esp-=4; W32(esp,v); }
  // 0x5385ad: call 0x46b270
  esp-=4; W32(esp,0x5385b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5385b2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5385b5: mov word ptr [esi + 0xb0], 5
  W16((uint32_t)(esi+0xb0u),0x5u);
  // 0x5385be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005385bf:;
  // 0x5385bf: mov ecx, dword ptr [esi + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x5385c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5385c6: push 0x156
  { uint32_t v=0x156u; esp-=4; W32(esp,v); }
  // 0x5385cb: call 0x46b270
  esp-=4; W32(esp,0x5385d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5385d0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005385d3:;
  // 0x5385d3: mov word ptr [esi + 0xb0], 5
  W16((uint32_t)(esi+0xb0u),0x5u);
  // 0x5385dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00538650(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538650: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538651: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x538655: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x538656: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x538659: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53865f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x538665: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x538667: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53866a: jp 0x5386ce
  if (pf) goto L_005386ce;
  // 0x53866c: movzx eax, word ptr [edi + 0x84]
  eax=(uint32_t)(R16((uint32_t)(edi+0x84u)));
  // 0x538673: call 0x537a20
  esp-=4; W32(esp,0x538678u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538678: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53867a: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x53867c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53867d: jne 0x53869a
  if ((fr!=0)) goto L_0053869a;
  // 0x53867f: call 0x5d2550
  esp-=4; W32(esp,0x538684u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538684: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x538686: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x538687: mov dword ptr [esi + 0x148], 0
  W32((uint32_t)(esi+0x148u),0x0u);
  // 0x538691: call 0x5d2210
  esp-=4; W32(esp,0x538696u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538696: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x538698: jmp 0x5386b3
  goto L_005386b3;
L_0053869a:;
  // 0x53869a: call 0x5d2550
  esp-=4; W32(esp,0x53869fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53869f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5386a1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5386a2: mov dword ptr [esi + 0x148], 0
  W32((uint32_t)(esi+0x148u),0x0u);
  // 0x5386ac: call 0x5d2210
  esp-=4; W32(esp,0x5386b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5386b1: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
L_005386b3:;
  // 0x5386b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5386b4: call 0x5d2530
  esp-=4; W32(esp,0x5386b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5386b9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5386bc: mov word ptr [esi + 0xb0], 5
  W16((uint32_t)(esi+0xb0u),0x5u);
  // 0x5386c5: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
L_005386ce:;
  // 0x5386ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5386cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5386d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005386e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5386e0: sub esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5386e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5386e7: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5386ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5386ef: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5386f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5386f3: lea ecx, [esp + 0x90]
  ecx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x5386fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5386fb: mov dword ptr [esp + 0x40], 0x43fa0000
  W32((uint32_t)(esp+0x40u),0x43fa0000u);
  // 0x538703: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x53870b: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x538713: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x53871b: call 0x60bf10
  esp-=4; W32(esp,0x538720u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538720: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x538727: mov esi, dword ptr [esi + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x53872a: add eax, 0xffffff50
  { uint32_t a=eax, b=0xffffff50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53872f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538732: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x538735: ja 0x538761
  if ((fa>fb)) goto L_00538761;
  // 0x538737: movzx edx, byte ptr [eax + 0x5388b4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x5388b4u)));
  // 0x53873e: jmp dword ptr [edx*4 + 0x5388a4]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5388a4u)); switch (t) { case 0x538745u: goto L_00538745; case 0x53874cu: goto L_0053874c; case 0x538753u: goto L_00538753; case 0x53875au: goto L_0053875a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00538745:;
  // 0x538745: mov eax, 0x19
  eax=(uint32_t)(0x19u);
  // 0x53874a: jmp 0x538765
  goto L_00538765;
L_0053874c:;
  // 0x53874c: mov eax, 0x1b
  eax=(uint32_t)(0x1bu);
  // 0x538751: jmp 0x538765
  goto L_00538765;
L_00538753:;
  // 0x538753: mov eax, 0x18
  eax=(uint32_t)(0x18u);
  // 0x538758: jmp 0x538765
  goto L_00538765;
L_0053875a:;
  // 0x53875a: mov eax, 0x1a
  eax=(uint32_t)(0x1au);
  // 0x53875f: jmp 0x538765
  goto L_00538765;
L_00538761:;
  // 0x538761: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
L_00538765:;
  // 0x538765: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x538767: jle 0x538776
  if (((fr==0||((fr>>31)&1u)))) goto L_00538776;
  // 0x538769: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00538770:;
  // 0x538770: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x538771: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x538774: jne 0x538770
  if (!zf) goto L_00538770;
L_00538776:;
  // 0x538776: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x538779: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53877a: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x53877e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53877f: call 0x60bf10
  esp-=4; W32(esp,0x538784u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538784: lea edi, [esi + 0x38]
  edi=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x538787: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x538789: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x53878b: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x53878f: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x538792: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x538796: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x538799: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x53879d: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5387a0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5387a3: lea edx, [esp + 0x8c]
  edx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5387aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5387ab: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5387af: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5387b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5387b4: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5387b8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5387b9: mov dword ptr [esp + 0x90], 0
  W32((uint32_t)(esp+0x90u),0x0u);
  // 0x5387c4: mov dword ptr [esp + 0x8c], 0
  W32((uint32_t)(esp+0x8cu),0x0u);
  // 0x5387cf: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x5387da: mov dword ptr [esp + 0x94], 0x3f800000
  W32((uint32_t)(esp+0x94u),0x3f800000u);
  // 0x5387e5: call 0x62ade0
  esp-=4; W32(esp,0x5387eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5387ea: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5387f1: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5387f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5387f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5387f7: call 0x60bf30
  esp-=4; W32(esp,0x5387fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5387fc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5387ff: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x538803: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538804: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x538808: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538809: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53880d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53880e: call 0x62ade0
  esp-=4; W32(esp,0x538813u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538813: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x538817: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x538819: lea edx, [esp + 0x8c]
  edx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x538820: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538821: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x538825: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x538829: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53882a: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53882e: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1+v; }
  // 0x538831: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x538835: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x538839: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1+v; }
  // 0x53883c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x538840: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x538843: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x538847: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53884b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53884c: call 0x62ade0
  esp-=4; W32(esp,0x538851u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538851: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x538855: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x538859: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x538860: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x538864: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538865: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x538869: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53886a: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53886e: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x538872: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x538876: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x53887a: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x53887e: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x538882: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x538886: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x53888a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x53888e: call 0x62a5f0
  esp-=4; W32(esp,0x538893u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538893: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x538897: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x538898: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x53889b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53889c: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5388a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005388c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5388c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5388c1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5388c3: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5388c6: fld dword ptr [ecx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x180u))));
  // 0x5388cc: add ecx, 0x134
  { uint32_t a=ecx, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5388d2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5388d8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5388da: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5388dd: jp 0x538936
  if (pf) goto L_00538936;
  // 0x5388df: mov dword ptr [ecx + 0x4c], 0xbf800000
  W32((uint32_t)(ecx+0x4cu),0xbf800000u);
  // 0x5388e6: cmp word ptr [esi + 0x88], 0
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5388ee: jne 0x53890b
  if ((fa!=fb)) goto L_0053890b;
  // 0x5388f0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5388f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5388f5: push 0x206
  { uint32_t v=0x206u; esp-=4; W32(esp,v); }
  // 0x5388fa: call 0x4dc0d0
  esp-=4; W32(esp,0x5388ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5388ff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538902: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
L_0053890b:;
  // 0x53890b: call 0x538590
  esp-=4; W32(esp,0x538910u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538910: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x538913: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x538915: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x538917: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53891c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53891d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x538922: push 0x157
  { uint32_t v=0x157u; esp-=4; W32(esp,v); }
  // 0x538927: call 0x46cdf0
  esp-=4; W32(esp,0x53892cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53892c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53892f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x538934: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x538935: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00538936:;
  // 0x538936: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x538938: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x538939: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00538940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538940: movzx ecx, word ptr [eax + 0x152]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x152u)));
  // 0x538947: cmp ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53894a: ja 0x538972
  if ((fa>fb)) goto L_00538972;
  // 0x53894c: movzx ecx, byte ptr [ecx + 0x538980]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x538980u)));
  // 0x538953: jmp dword ptr [ecx*4 + 0x538974]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x538974u)); switch (t) { case 0x53895au: goto L_0053895a; case 0x538967u: goto L_00538967; case 0x538972u: goto L_00538972; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0053895a:;
  // 0x53895a: lea edx, [eax + 8]
  edx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x53895d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53895e: call 0x538000
  esp-=4; W32(esp,0x538963u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00538000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x538963: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538966: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00538967:;
  // 0x538967: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x538969: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53896a: call 0x5d2550
  esp-=4; W32(esp,0x53896fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53896f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00538972:;
  // 0x538972: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00538990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538990: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x538993: mov edx, dword ptr [ecx + 0x50]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x50u)));
  // 0x538996: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53899b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53899d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x5389a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5389a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5389a4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5389a6: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x5389ab: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5389ad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5389ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5389af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5389b0: call 0x5d2310
  esp-=4; W32(esp,0x5389b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5389b5: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5389b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005389c0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5389c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5389c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5389c3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5389c6: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5389c9: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x5389cc: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5389cf: fmul dword ptr [edi + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x78u))); y1=y1*v; }
  // 0x5389d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5389d3: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5389d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5389d7: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5389da: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5389dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5389de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5389df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5389e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5389e1: call 0x5d6500
  esp-=4; W32(esp,0x5389e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5389e6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5389e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5389eb: jne 0x5389ff
  if ((fr!=0)) goto L_005389ff;
  // 0x5389ed: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x5389f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5389f3: call 0x5d27a0
  esp-=4; W32(esp,0x5389f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d27a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5389f8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5389fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5389fd: je 0x538a12
  if ((fr==0)) goto L_00538a12;
L_005389ff:;
  // 0x5389ff: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x538a00: call 0x472fe0
  esp-=4; W32(esp,0x538a05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538a05: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538a08: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x538a0d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x538a0e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x538a10: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x538a11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00538a12:;
  // 0x538a12: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x538a16: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538a17: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x538a1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538a1c: call 0x4a34a0
  esp-=4; W32(esp,0x538a21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a34a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538a21: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538a24: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x538a26: je 0x538a88
  if ((fr==0)) goto L_00538a88;
  // 0x538a28: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x538a2a: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x538a2e: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x538a31: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x538a35: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x538a38: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x538a3c: fld st(2)
  { double v=y1; y4=(v); }
  // 0x538a3e: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x538a40: fld st(0)
  { double v=y3; y4=(v); }
  // 0x538a42: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x538a44: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x538a46: fld st(1)
  { double v=y2; y4=(v); }
  // 0x538a48: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x538a4a: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x538a4c: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x538a4e: fsqrt 
  y3=sqrt(y3);
  // 0x538a50: fstp st(2)
  y1=y3; (void)0;
  // 0x538a52: fstp st(0)
  y2=y2; (void)0;
  // 0x538a54: fdivr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v/y1; }
  // 0x538a58: fmul dword ptr [0x694b78]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b78u))); y1=y1*v; }
  // 0x538a5e: fld dword ptr [edi + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x7cu))));
  // 0x538a61: fmul dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); y2=y2*v; }
  // 0x538a67: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x538a69: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x538a6b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x538a6e: jp 0x538a88
  if (pf) goto L_00538a88;
  // 0x538a70: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x538a74: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538a75: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x538a76: call 0x60bf30
  esp-=4; W32(esp,0x538a7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538a7b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538a7e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x538a83: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x538a84: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x538a86: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x538a87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00538a88:;
  // 0x538a88: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x538a8a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x538a8b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x538a8d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x538a8e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00538a90(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538a90: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x538a91: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x538a93: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x538a96: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538a99: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x538a9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538a9e: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x538aa2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538aa3: call 0x4a34a0
  esp-=4; W32(esp,0x538aa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a34a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538aa8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538aab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x538aad: je 0x538b14
  if ((fr==0)) goto L_00538b14;
  // 0x538aaf: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x538ab2: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x538ab4: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x538ab8: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x538abb: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x538abf: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x538ac2: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x538ac6: fld st(2)
  { double v=y1; y4=(v); }
  // 0x538ac8: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x538aca: fld st(0)
  { double v=y3; y4=(v); }
  // 0x538acc: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x538ace: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x538ad0: fld st(1)
  { double v=y2; y4=(v); }
  // 0x538ad2: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x538ad4: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x538ad6: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x538ad8: fsqrt 
  y3=sqrt(y3);
  // 0x538ada: fstp st(2)
  y1=y3; (void)0;
  // 0x538adc: fstp st(0)
  y2=y2; (void)0;
  // 0x538ade: fdivr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v/y1; }
  // 0x538ae2: fmul dword ptr [0x694b78]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b78u))); y1=y1*v; }
  // 0x538ae8: fld dword ptr [esi + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x7cu))));
  // 0x538aeb: fmul dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); y2=y2*v; }
  // 0x538af1: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x538af3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x538af5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x538af8: jp 0x538b14
  if (pf) goto L_00538b14;
  // 0x538afa: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x538afd: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x538b01: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538b02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538b03: call 0x60bf30
  esp-=4; W32(esp,0x538b08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538b08: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538b0b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x538b10: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x538b12: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x538b13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00538b14:;
  // 0x538b14: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x538b16: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x538b18: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x538b19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00538b20(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538b20: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538b23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538b24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x538b25: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x538b27: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x538b29: cmp word ptr [esi + 0x154], di
  { uint32_t a=R16((uint32_t)(esi+0x154u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x538b30: jne 0x538b73
  if ((fa!=fb)) goto L_00538b73;
  // 0x538b32: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x538b35: mov dword ptr [eax + 0x118], edi
  W32((uint32_t)(eax+0x118u),edi);
  // 0x538b3b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x538b3e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538b3f: call 0x473b20
  esp-=4; W32(esp,0x538b44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538b44: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x538b47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538b48: push 0x71d16c
  { uint32_t v=0x71d16cu; esp-=4; W32(esp,v); }
  // 0x538b4d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x538b4f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x538b50: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538b51: call 0x474260
  esp-=4; W32(esp,0x538b56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538b56: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538b59: mov dword ptr [esi + 0x58], 0x149b
  W32((uint32_t)(esi+0x58u),0x149bu);
  // 0x538b60: mov word ptr [esi + 0xac], di
  W16((uint32_t)(esi+0xacu),(edi&0xffffu));
  // 0x538b67: call 0x538590
  esp-=4; W32(esp,0x538b6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538b6c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00538b73:;
  // 0x538b73: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x538b75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538b76: call 0x5d2550
  esp-=4; W32(esp,0x538b7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538b7b: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x538b7e: call 0x60d8e0
  esp-=4; W32(esp,0x538b83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538b83: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x538b89: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x538b8f: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x538b91: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x538b93: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x538b95: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x538b97: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x538b9d: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x538b9f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x538ba1: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x538ba4: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x538ba7: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x538baa: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x538bad: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x538bb0: fstp st(0)
  y1=y1; (void)0;
  // 0x538bb2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x538bb5: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x538bb8: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x538bbb: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x538bbe: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x538bc1: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x538bc4: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x538bc7: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x538bca: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x538bcd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538bce: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x538bd2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538bd3: call 0x60bf30
  esp-=4; W32(esp,0x538bd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538bd8: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x538bde: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x538be2: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x538be7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x538be9: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x538bee: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x538bf2: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x538bf6: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x538bf9: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x538bfc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538bfd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538bfe: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x538c00: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x538c05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538c06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538c07: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538c08: call 0x5d2310
  esp-=4; W32(esp,0x538c0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538c0d: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538c10: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x538c11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x538c12: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538c15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00538c20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538c20: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x538c27: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538c2a: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x538c2d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x538c2e: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x538c31: ja 0x538e67
  if ((fa>fb)) goto L_00538e67;
  // 0x538c37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538c38: jmp dword ptr [eax*4 + 0x538e6c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x538e6cu)); switch (t) { case 0x538c3fu: goto L_00538c3f; case 0x538c81u: goto L_00538c81; case 0x538cbeu: goto L_00538cbe; case 0x538d23u: goto L_00538d23; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00538c3f:;
  // 0x538c3f: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x538c42: mov esi, 0x149c
  esi=(uint32_t)(0x149cu);
  // 0x538c47: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x538c49: je 0x538c73
  if ((fa==fb)) goto L_00538c73;
  // 0x538c4b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x538c4c: call 0x473b20
  esp-=4; W32(esp,0x538c51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538c51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538c52: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x538c55: push 0x71d178
  { uint32_t v=0x71d178u; esp-=4; W32(esp,v); }
  // 0x538c5a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x538c5c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x538c5e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538c5f: call 0x474260
  esp-=4; W32(esp,0x538c64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538c64: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538c67: mov dword ptr [edi + 0x58], esi
  W32((uint32_t)(edi+0x58u),esi);
  // 0x538c6a: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
L_00538c73:;
  // 0x538c73: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x538c75: call 0x538590
  esp-=4; W32(esp,0x538c7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538c7a: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_00538c81:;
  // 0x538c81: call 0x60bc10
  esp-=4; W32(esp,0x538c86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538c86: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x538c8c: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x538c92: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x538c95: call 0x60bc10
  esp-=4; W32(esp,0x538c9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538c9a: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x538c9c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538c9d: fmul qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1*v; }
  // 0x538ca3: fsub qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1-v; }
  // 0x538ca9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x538cac: call 0x60baa0
  esp-=4; W32(esp,0x538cb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538cb1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538cb4: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x538cb7: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_00538cbe:;
  // 0x538cbe: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x538cc3: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x538cc5: call 0x538310
  esp-=4; W32(esp,0x538ccau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538cca: call 0x60d8e0
  esp-=4; W32(esp,0x538ccfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538ccf: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x538cd1: mov edx, dword ptr [edi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x538cd4: lea eax, [ebx + 0x14]
  eax=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x538cd7: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x538cdb: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x538cdf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538ce0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x538ce2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538ce3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538ce4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538ce5: call 0x5d2260
  esp-=4; W32(esp,0x538ceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538cea: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538ced: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x538cef: je 0x538cf8
  if ((fr==0)) goto L_00538cf8;
  // 0x538cf1: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_00538cf8:;
  // 0x538cf8: call 0x60d8e0
  esp-=4; W32(esp,0x538cfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538cfd: fsubr dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=v-y1; }
  // 0x538d00: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x538d03: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x538d09: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x538d0b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x538d0e: jp 0x538e66
  if (pf) goto L_00538e66;
  // 0x538d14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x538d15: mov word ptr [edi + 0x154], 1
  W16((uint32_t)(edi+0x154u),0x1u);
  // 0x538d1e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x538d1f: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538d22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00538d23:;
  // 0x538d23: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x538d28: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x538d2a: call 0x538310
  esp-=4; W32(esp,0x538d2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538d2f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538d32: call 0x60d8e0
  esp-=4; W32(esp,0x538d37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538d37: fsubr dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=v-y1; }
  // 0x538d3a: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x538d3d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x538d43: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x538d45: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x538d48: jp 0x538d53
  if (pf) goto L_00538d53;
  // 0x538d4a: mov word ptr [edi + 0x154], 1
  W16((uint32_t)(edi+0x154u),0x1u);
L_00538d53:;
  // 0x538d53: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x538d57: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x538d58: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538d59: call 0x60bf30
  esp-=4; W32(esp,0x538d5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538d5e: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x538d62: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x538d68: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x538d6c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x538d70: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x538d73: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x538d76: fmul dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1*v; }
  // 0x538d7c: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x538d80: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x538d84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538d85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538d86: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538d87: call 0x60bba0
  esp-=4; W32(esp,0x538d8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538d8c: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x538d90: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538d91: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x538d95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538d96: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x538d9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538d9b: call 0x60bee0
  esp-=4; W32(esp,0x538da0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538da0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538da1: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x538da6: push 0x3ea0d97c
  { uint32_t v=0x3ea0d97cu; esp-=4; W32(esp,v); }
  // 0x538dab: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x538daf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538db0: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x538db4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538db5: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x538db9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x538dba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538dbb: call 0x5d3510
  esp-=4; W32(esp,0x538dc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538dc0: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538dc3: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x538dc6: je 0x538e1f
  if ((fa==fb)) goto L_00538e1f;
  // 0x538dc8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x538dc9: jne 0x538e66
  if (!zf) goto L_00538e66;
  // 0x538dcf: call 0x60bc10
  esp-=4; W32(esp,0x538dd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538dd4: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x538dda: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x538dde: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538ddf: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x538de5: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x538de8: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x538dec: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x538df0: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x538df4: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x538df8: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x538dfc: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x538e00: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x538e04: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x538e08: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x538e0c: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x538e10: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x538e14: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x538e18: call 0x60bae0
  esp-=4; W32(esp,0x538e1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538e1d: jmp 0x538e57
  goto L_00538e57;
L_00538e1f:;
  // 0x538e1f: call 0x60bc10
  esp-=4; W32(esp,0x538e24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538e24: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x538e2a: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x538e30: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x538e33: call 0x60bc50
  esp-=4; W32(esp,0x538e38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538e38: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x538e3b: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x538e3e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538e3f: je 0x538e49
  if ((fr==0)) goto L_00538e49;
  // 0x538e41: fadd qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1+v; }
  // 0x538e47: jmp 0x538e4f
  goto L_00538e4f;
L_00538e49:;
  // 0x538e49: fsub qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1-v; }
L_00538e4f:;
  // 0x538e4f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x538e52: call 0x60baa0
  esp-=4; W32(esp,0x538e57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_00538e57:;
  // 0x538e57: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x538e5a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538e5d: mov word ptr [edi + 0x154], 2
  W16((uint32_t)(edi+0x154u),0x2u);
L_00538e66:;
  // 0x538e66: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00538e67:;
  // 0x538e67: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x538e68: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538e6b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00538e80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x538e80: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x538e87: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538e8a: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x538e8d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x538e8e: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x538e91: ja 0x5390d0
  if ((fa>fb)) goto L_005390d0;
  // 0x538e97: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538e98: jmp dword ptr [eax*4 + 0x5390d8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5390d8u)); switch (t) { case 0x538e9fu: goto L_00538e9f; case 0x538ee6u: goto L_00538ee6; case 0x538f23u: goto L_00538f23; case 0x538f8cu: goto L_00538f8c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00538e9f:;
  // 0x538e9f: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x538ea2: mov esi, 0x14b4
  esi=(uint32_t)(0x14b4u);
  // 0x538ea7: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x538ea9: je 0x538ed3
  if ((fa==fb)) goto L_00538ed3;
  // 0x538eab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x538eac: call 0x473b20
  esp-=4; W32(esp,0x538eb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538eb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538eb2: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x538eb5: push 0x71d298
  { uint32_t v=0x71d298u; esp-=4; W32(esp,v); }
  // 0x538eba: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x538ebc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x538ebe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538ebf: call 0x474260
  esp-=4; W32(esp,0x538ec4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538ec4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538ec7: mov dword ptr [edi + 0x58], esi
  W32((uint32_t)(edi+0x58u),esi);
  // 0x538eca: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
L_00538ed3:;
  // 0x538ed3: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x538ed5: call 0x5380b0
  esp-=4; W32(esp,0x538edau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005380b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538eda: call 0x538590
  esp-=4; W32(esp,0x538edfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538edf: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_00538ee6:;
  // 0x538ee6: call 0x60bc10
  esp-=4; W32(esp,0x538eebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538eeb: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x538ef1: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x538ef7: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x538efa: call 0x60bc10
  esp-=4; W32(esp,0x538effu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538eff: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x538f01: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538f02: fmul qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1*v; }
  // 0x538f08: fsub qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1-v; }
  // 0x538f0e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x538f11: call 0x60baa0
  esp-=4; W32(esp,0x538f16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538f16: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538f19: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x538f1c: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_00538f23:;
  // 0x538f23: push 0x451c4000
  { uint32_t v=0x451c4000u; esp-=4; W32(esp,v); }
  // 0x538f28: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x538f2a: call 0x538310
  esp-=4; W32(esp,0x538f2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538f2f: call 0x60d8e0
  esp-=4; W32(esp,0x538f34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538f34: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x538f3a: mov edx, dword ptr [edi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x538f3d: lea eax, [ebx + 0x14]
  eax=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x538f40: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x538f44: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x538f48: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538f49: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x538f4b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538f4c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538f4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538f4e: call 0x5d2260
  esp-=4; W32(esp,0x538f53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538f53: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538f56: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x538f58: je 0x538f61
  if ((fr==0)) goto L_00538f61;
  // 0x538f5a: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_00538f61:;
  // 0x538f61: call 0x60d8e0
  esp-=4; W32(esp,0x538f66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538f66: fsubr dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=v-y1; }
  // 0x538f69: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x538f6c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x538f72: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x538f74: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x538f77: jp 0x5390cf
  if (pf) goto L_005390cf;
  // 0x538f7d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x538f7e: mov word ptr [edi + 0x154], 1
  W16((uint32_t)(edi+0x154u),0x1u);
  // 0x538f87: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x538f88: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538f8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00538f8c:;
  // 0x538f8c: push 0x451c4000
  { uint32_t v=0x451c4000u; esp-=4; W32(esp,v); }
  // 0x538f91: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x538f93: call 0x538310
  esp-=4; W32(esp,0x538f98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538f98: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x538f9b: call 0x60d8e0
  esp-=4; W32(esp,0x538fa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x538fa0: fsubr dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=v-y1; }
  // 0x538fa3: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x538fa6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x538fac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x538fae: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x538fb1: jp 0x538fbc
  if (pf) goto L_00538fbc;
  // 0x538fb3: mov word ptr [edi + 0x154], 1
  W16((uint32_t)(edi+0x154u),0x1u);
L_00538fbc:;
  // 0x538fbc: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x538fc0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x538fc1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538fc2: call 0x60bf30
  esp-=4; W32(esp,0x538fc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538fc7: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x538fcb: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x538fd1: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x538fd5: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x538fd9: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x538fdc: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x538fdf: fmul dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); y1=y1*v; }
  // 0x538fe5: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x538fe9: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x538fed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x538fee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538fef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x538ff0: call 0x60bba0
  esp-=4; W32(esp,0x538ff5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x538ff5: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x538ff9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x538ffa: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x538ffe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x538fff: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x539003: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x539004: call 0x60bee0
  esp-=4; W32(esp,0x539009u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539009: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53900a: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x53900f: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x539014: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x539018: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x539019: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x53901d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53901e: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x539022: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x539023: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x539024: call 0x5d3510
  esp-=4; W32(esp,0x539029u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539029: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53902c: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53902f: je 0x539088
  if ((fa==fb)) goto L_00539088;
  // 0x539031: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x539032: jne 0x5390cf
  if (!zf) goto L_005390cf;
  // 0x539038: call 0x60bc10
  esp-=4; W32(esp,0x53903du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53903d: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x539043: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x539047: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x539048: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x53904e: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x539051: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x539055: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x539059: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x53905d: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x539061: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x539065: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x539069: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x53906d: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x539071: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x539075: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x539079: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53907d: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x539081: call 0x60bae0
  esp-=4; W32(esp,0x539086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x539086: jmp 0x5390c0
  goto L_005390c0;
L_00539088:;
  // 0x539088: call 0x60bc10
  esp-=4; W32(esp,0x53908du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53908d: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x539093: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x539099: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x53909c: call 0x60bc50
  esp-=4; W32(esp,0x5390a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5390a1: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5390a4: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5390a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5390a8: je 0x5390b2
  if ((fr==0)) goto L_005390b2;
  // 0x5390aa: fadd qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1+v; }
  // 0x5390b0: jmp 0x5390b8
  goto L_005390b8;
L_005390b2:;
  // 0x5390b2: fsub qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1-v; }
L_005390b8:;
  // 0x5390b8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5390bb: call 0x60baa0
  esp-=4; W32(esp,0x5390c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_005390c0:;
  // 0x5390c0: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5390c3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5390c6: mov word ptr [edi + 0x154], 2
  W16((uint32_t)(edi+0x154u),0x2u);
L_005390cf:;
  // 0x5390cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005390d0:;
  // 0x5390d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5390d1: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5390d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005390f0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5390f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5390f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5390f3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5390f6: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5390f9: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x539100: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539103: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539104: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539105: mov edi, dword ptr [ebx + 4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x539108: je 0x53938b
  if ((fa==fb)) goto L_0053938b;
  // 0x53910e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53910f: je 0x539492
  if (zf) goto L_00539492;
  // 0x539115: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x539116: jne 0x5392ef
  if (!zf) goto L_005392ef;
  // 0x53911c: push 0x43c80000
  { uint32_t v=0x43c80000u; esp-=4; W32(esp,v); }
  // 0x539121: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x539123: call 0x538310
  esp-=4; W32(esp,0x539128u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539128: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x53912b: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x53912d: lea esi, [ebx + 0x18]
  esi=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x539130: lea eax, [edi + 0x14]
  eax=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x539133: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x539137: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x53913b: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x53913e: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x539141: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x539145: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x539148: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x53914b: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x53914f: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x539152: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x539155: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x539159: call 0x60d8e0
  esp-=4; W32(esp,0x53915eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53915e: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x539160: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x539164: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x539167: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x539168: call 0x60bae0
  esp-=4; W32(esp,0x53916du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53916d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x539170: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x539174: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x539176: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x539177: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539178: call 0x5d2260
  esp-=4; W32(esp,0x53917du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53917d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539180: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539182: je 0x53918d
  if ((fr==0)) goto L_0053918d;
  // 0x539184: mov word ptr [ebx + 0x154], 1
  W16((uint32_t)(ebx+0x154u),0x1u);
L_0053918d:;
  // 0x53918d: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x53918f: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x539192: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x539195: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y2=y2-v; }
  // 0x539198: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x53919b: fsub dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y3=y3-v; }
  // 0x53919e: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5391a0: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5391a2: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5391a4: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5391a6: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5391a8: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5391aa: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5391ac: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5391ae: fsqrt 
  y4=sqrt(y4);
  // 0x5391b0: fstp st(3)
  y1=y4; (void)0;
  // 0x5391b2: fstp st(0)
  y3=y3; (void)0;
  // 0x5391b4: fstp st(0)
  y2=y2; (void)0;
  // 0x5391b6: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5391bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5391be: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5391c1: jnp 0x5392e4
  if (!pf) goto L_005392e4;
  // 0x5391c7: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5391cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5391cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5391cd: call 0x60bf30
  esp-=4; W32(esp,0x5391d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5391d2: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5391d6: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x5391dc: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x5391e4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5391e7: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5391eb: fld dword ptr [ebx + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x78u))));
  // 0x5391ee: fmul dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1*v; }
  // 0x5391f4: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5391f8: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5391fa: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x5391fc: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5391ff: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x539202: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x539205: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x539208: fld st(0)
  { double v=y3; y4=(v); }
  // 0x53920a: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x53920c: fld st(2)
  { double v=y2; y5=(v); }
  // 0x53920e: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x539210: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x539212: fld st(3)
  { double v=y1; y5=(v); }
  // 0x539214: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x539216: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x539218: fsqrt 
  y4=sqrt(y4);
  // 0x53921a: fstp st(3)
  y1=y4; (void)0;
  // 0x53921c: fstp st(0)
  y3=y3; (void)0;
  // 0x53921e: fstp st(0)
  y2=y2; (void)0;
  // 0x539220: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x539226: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x539228: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53922b: jp 0x539314
  if (pf) goto L_00539314;
  // 0x539231: lea eax, [ebx + 8]
  eax=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x539234: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539235: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x539239: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53923a: call 0x60bf30
  esp-=4; W32(esp,0x53923fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53923f: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x539243: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x539247: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53924d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53924e: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x539252: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539253: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x539257: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x53925b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53925c: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x539260: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539261: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x539262: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x53926a: call 0x5d49b0
  esp-=4; W32(esp,0x53926fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53926f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539272: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539274: je 0x5392e4
  if ((fr==0)) goto L_005392e4;
  // 0x539276: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53927a: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x53927e: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x539284: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539285: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x539289: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53928d: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x53928f: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x539293: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x539297: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x53929a: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x53929e: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5392a2: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x5392a5: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5392a9: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5392ad: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x5392b0: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5392b4: call 0x60bae0
  esp-=4; W32(esp,0x5392b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5392b9: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5392bd: fsubr dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=v-y1; }
  // 0x5392bf: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5392c2: call 0x60baa0
  esp-=4; W32(esp,0x5392c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5392c7: fcom qword ptr [0x694b90]
  { double v=rt_f64(R64((uint32_t)(0x694b90u))); rt_fcom(c, y1, v);  }
  // 0x5392cd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5392d0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5392d2: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5392d5: jne 0x5392f5
  if ((fr!=0)) goto L_005392f5;
  // 0x5392d7: fcomp qword ptr [0x694b88]
  { double v=rt_f64(R64((uint32_t)(0x694b88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5392dd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5392df: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5392e2: jp 0x5392f7
  if (pf) goto L_005392f7;
L_005392e4:;
  // 0x5392e4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5392e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5392e7: call 0x5d2550
  esp-=4; W32(esp,0x5392ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5392ec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005392ef:;
  // 0x5392ef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5392f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5392f1: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5392f3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5392f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005392f5:;
  // 0x5392f5: fstp st(0)
  y1=y1; (void)0;
L_005392f7:;
  // 0x5392f7: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5392fb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5392fc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5392fd: call 0x60bf30
  esp-=4; W32(esp,0x539302u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539302: mov word ptr [ebx + 0x154], 1
  W16((uint32_t)(ebx+0x154u),0x1u);
  // 0x53930b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53930e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53930f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x539310: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x539312: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x539313: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00539314:;
  // 0x539314: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x539318: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539319: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53931a: call 0x60bf30
  esp-=4; W32(esp,0x53931fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53931f: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x539323: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x539327: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53932d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53932e: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x539333: push 0x3ea0d97c
  { uint32_t v=0x3ea0d97cu; esp-=4; W32(esp,v); }
  // 0x539338: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x53933c: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x539340: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x539341: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x539345: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539346: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x53934a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53934b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53934c: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x539354: call 0x5d3510
  esp-=4; W32(esp,0x539359u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539359: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53935c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53935e: je 0x5392e4
  if ((fr==0)) goto L_005392e4;
  // 0x539360: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x539364: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x539368: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x53936e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53936f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539370: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x539374: call 0x60bf30
  esp-=4; W32(esp,0x539379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539379: mov word ptr [ebx + 0x154], 1
  W16((uint32_t)(ebx+0x154u),0x1u);
  // 0x539382: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539385: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x539386: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x539387: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x539389: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x53938a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053938b:;
  // 0x53938b: mov eax, dword ptr [ebx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x53938e: mov esi, 0x149c
  esi=(uint32_t)(0x149cu);
  // 0x539393: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x539395: je 0x5393bf
  if ((fa==fb)) goto L_005393bf;
  // 0x539397: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539398: call 0x473b20
  esp-=4; W32(esp,0x53939du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53939d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53939e: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5393a1: push 0x71d178
  { uint32_t v=0x71d178u; esp-=4; W32(esp,v); }
  // 0x5393a6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5393a8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5393aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5393ab: call 0x474260
  esp-=4; W32(esp,0x5393b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5393b0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5393b3: mov dword ptr [ebx + 0x58], esi
  W32((uint32_t)(ebx+0x58u),esi);
  // 0x5393b6: mov word ptr [ebx + 0xac], 0
  W16((uint32_t)(ebx+0xacu),0x0u);
L_005393bf:;
  // 0x5393bf: call 0x60bc10
  esp-=4; W32(esp,0x5393c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5393c4: fcomp dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5393ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5393cc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5393cf: jp 0x5393dd
  if (pf) goto L_005393dd;
  // 0x5393d1: mov dword ptr [ebx + 0x8c], 8
  W32((uint32_t)(ebx+0x8cu),0x8u);
  // 0x5393db: jmp 0x5393e7
  goto L_005393e7;
L_005393dd:;
  // 0x5393dd: mov dword ptr [ebx + 0x8c], 0xc
  W32((uint32_t)(ebx+0x8cu),0xcu);
L_005393e7:;
  // 0x5393e7: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5393e9: call 0x538590
  esp-=4; W32(esp,0x5393eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5393ee: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5393f2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5393f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5393f4: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
  // 0x5393fb: call 0x60bf30
  esp-=4; W32(esp,0x539400u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539400: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x539404: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53940a: lea edx, [ebx + 8]
  edx=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x53940d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53940e: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x539412: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539413: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x539417: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x53941f: call 0x60bf30
  esp-=4; W32(esp,0x539424u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539424: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x539428: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53942e: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x539432: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x539436: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x53943e: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x539442: fld dword ptr [ebx + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x78u))));
  // 0x539445: fmul dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1*v; }
  // 0x53944b: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x53944f: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x539453: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x539454: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x539455: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539456: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x53945a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53945b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53945c: call 0x5d49b0
  esp-=4; W32(esp,0x539461u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539461: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539464: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539466: je 0x5392e4
  if ((fr==0)) goto L_005392e4;
  // 0x53946c: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x539470: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x539474: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x53947a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53947b: lea eax, [ebx + 0x18]
  eax=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x53947e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53947f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x539483: call 0x60bf30
  esp-=4; W32(esp,0x539488u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539488: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53948b: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00539492:;
  // 0x539492: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x539497: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x539499: call 0x538310
  esp-=4; W32(esp,0x53949eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53949e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5394a1: call 0x60d8e0
  esp-=4; W32(esp,0x5394a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5394a6: fadd dword ptr [ebx + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x48u))); y1=y1+v; }
  // 0x5394a9: fst dword ptr [ebx + 0x48]
  W32((uint32_t)(ebx+0x48u), rt_u32f((float)y1));
  // 0x5394ac: fcomp dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5394b2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5394b4: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5394b7: jne 0x5394c9
  if ((fr!=0)) goto L_005394c9;
  // 0x5394b9: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
  // 0x5394c0: mov word ptr [ebx + 0x154], 2
  W16((uint32_t)(ebx+0x154u),0x2u);
L_005394c9:;
  // 0x5394c9: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x5394cc: lea esi, [ebx + 0x18]
  esi=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x5394cf: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x5394d1: lea ecx, [edi + 0x14]
  ecx=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x5394d4: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5394d8: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5394dc: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5394df: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x5394e2: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5394e6: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5394e9: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x5394ec: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5394f0: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5394f3: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x5394f6: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5394fa: call 0x60d8e0
  esp-=4; W32(esp,0x5394ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5394ff: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x539501: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x539502: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x539506: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x539509: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53950a: call 0x60bae0
  esp-=4; W32(esp,0x53950fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53950f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x539512: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x539516: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x539518: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x539519: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53951a: call 0x5d2260
  esp-=4; W32(esp,0x53951fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53951f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539522: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539524: je 0x53952d
  if ((fr==0)) goto L_0053952d;
  // 0x539526: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
L_0053952d:;
  // 0x53952d: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x53952f: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x539532: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x539535: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y2=y2-v; }
  // 0x539538: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x53953b: fsub dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y3=y3-v; }
  // 0x53953e: fld st(0)
  { double v=y3; y4=(v); }
  // 0x539540: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x539542: fld st(2)
  { double v=y2; y5=(v); }
  // 0x539544: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x539546: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x539548: fld st(3)
  { double v=y1; y5=(v); }
  // 0x53954a: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x53954c: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x53954e: fsqrt 
  y4=sqrt(y4);
  // 0x539550: fstp st(3)
  y1=y4; (void)0;
  // 0x539552: fstp st(0)
  y3=y3; (void)0;
  // 0x539554: fstp st(0)
  y2=y2; (void)0;
  // 0x539556: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53955c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53955e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x539561: jnp 0x5392e4
  if (!pf) goto L_005392e4;
  // 0x539567: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x53956b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53956c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53956d: call 0x60bf30
  esp-=4; W32(esp,0x539572u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539572: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x539576: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53957c: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x539584: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539587: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x53958b: fld dword ptr [ebx + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x78u))));
  // 0x53958e: fmul dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1*v; }
  // 0x539594: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x539598: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x53959a: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x53959c: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x53959f: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x5395a2: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x5395a5: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x5395a8: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5395aa: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5395ac: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5395ae: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5395b0: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5395b2: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5395b4: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5395b6: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5395b8: fsqrt 
  y4=sqrt(y4);
  // 0x5395ba: fstp st(3)
  y1=y4; (void)0;
  // 0x5395bc: fstp st(0)
  y3=y3; (void)0;
  // 0x5395be: fstp st(0)
  y2=y2; (void)0;
  // 0x5395c0: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5395c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5395c8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5395cb: jp 0x5396af
  if (pf) goto L_005396af;
  // 0x5395d1: lea eax, [ebx + 8]
  eax=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x5395d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5395d5: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5395d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5395da: call 0x60bf30
  esp-=4; W32(esp,0x5395dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5395df: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5395e3: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5395e7: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x5395ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5395ee: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5395f2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5395f3: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5395f7: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5395fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5395fc: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x539600: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539601: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x539602: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x53960a: call 0x5d49b0
  esp-=4; W32(esp,0x53960fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53960f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539612: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539614: je 0x5392e4
  if ((fr==0)) goto L_005392e4;
  // 0x53961a: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53961e: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x539622: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x539628: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x539629: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x53962d: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x539631: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x539633: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x539637: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x53963b: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x53963e: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x539642: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x539646: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x539649: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x53964d: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x539651: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x539654: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x539658: call 0x60bae0
  esp-=4; W32(esp,0x53965du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53965d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x539661: fsubr dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=v-y1; }
  // 0x539663: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x539666: call 0x60baa0
  esp-=4; W32(esp,0x53966bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53966b: fcom qword ptr [0x694b90]
  { double v=rt_f64(R64((uint32_t)(0x694b90u))); rt_fcom(c, y1, v);  }
  // 0x539671: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539674: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x539676: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x539679: jne 0x539699
  if ((fr!=0)) goto L_00539699;
  // 0x53967b: fcomp qword ptr [0x694b88]
  { double v=rt_f64(R64((uint32_t)(0x694b88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x539681: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x539683: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x539686: jp 0x53969b
  if (pf) goto L_0053969b;
  // 0x539688: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53968a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53968b: call 0x5d2550
  esp-=4; W32(esp,0x539690u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539690: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539693: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x539694: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x539695: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x539697: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x539698: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00539699:;
  // 0x539699: fstp st(0)
  y1=y1; (void)0;
L_0053969b:;
  // 0x53969b: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53969f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5396a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5396a1: call 0x60bf30
  esp-=4; W32(esp,0x5396a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5396a6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5396a9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5396aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5396ab: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5396ad: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5396ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005396af:;
  // 0x5396af: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5396b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5396b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5396b5: call 0x60bf30
  esp-=4; W32(esp,0x5396bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5396ba: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5396be: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5396c2: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x5396c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5396c9: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x5396ce: push 0x3ea0d97c
  { uint32_t v=0x3ea0d97cu; esp-=4; W32(esp,v); }
  // 0x5396d3: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5396d7: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5396db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5396dc: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5396e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5396e1: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5396e5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5396e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5396e7: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5396ef: call 0x5d3510
  esp-=4; W32(esp,0x5396f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5396f4: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5396f7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5396f9: je 0x5392e4
  if ((fr==0)) goto L_005392e4;
  // 0x5396ff: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x539703: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x539707: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x53970d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53970e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53970f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x539713: call 0x60bf30
  esp-=4; W32(esp,0x539718u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539718: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53971b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53971c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53971d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x53971f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x539720: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
