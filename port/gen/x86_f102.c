#include "x86rt.h"
#include "x86_funcs.h"

void F_0054ed10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0054ed10;
L_005486f0:;
  // 0x5486f0: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5486f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5486f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5486f5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5486f7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5486f9: cmp word ptr [edi + 0x154], si
  { uint32_t a=R16((uint32_t)(edi+0x154u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x548700: jne 0x548737
  if ((fa!=fb)) goto L_00548737;
  // 0x548702: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x548705: mov dword ptr [eax + 0x118], esi
  W32((uint32_t)(eax+0x118u),esi);
  // 0x54870b: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54870e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54870f: call 0x473b20
  esp-=4; W32(esp,0x548714u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548714: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x548717: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548718: push 0x71c7a0
  { uint32_t v=0x71c7a0u; esp-=4; W32(esp,v); }
  // 0x54871d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54871f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548720: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548721: call 0x474260
  esp-=4; W32(esp,0x548726u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548726: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548729: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x548730: mov dword ptr [edi + 0x58], 0x13ca
  W32((uint32_t)(edi+0x58u),0x13cau);
L_00548737:;
  // 0x548737: push 0xd6
  { uint32_t v=0xd6u; esp-=4; W32(esp,v); }
  // 0x54873c: call 0x4a3230
  esp-=4; W32(esp,0x548741u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548741: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548744: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x548746: jne 0x5487a0
  if ((fr!=0)) goto L_005487a0;
  // 0x548748: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x548749: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x54874e: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x548753: lea ebx, [esp + 0x1c]
  ebx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x548757: call 0x548620
  esp-=4; W32(esp,0x54875cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54875c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54875f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x548761: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x548762: je 0x548795
  if ((fr==0)) goto L_00548795;
  // 0x548764: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x548766: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x548767: call 0x5d2550
  esp-=4; W32(esp,0x54876cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54876c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54876f: cmp word ptr [edi + 0x156], 2
  { uint32_t a=R16((uint32_t)(edi+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x548777: je 0x548785
  if ((fa==fb)) goto L_00548785;
  // 0x548779: mov word ptr [edi + 0x156], 1
  W16((uint32_t)(edi+0x156u),0x1u);
  // 0x548782: mov dword ptr [edi + 0x68], esi
  W32((uint32_t)(edi+0x68u),esi);
L_00548785:;
  // 0x548785: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x548789: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54878a: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x54878d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54878e: call 0x60bf30
  esp-=4; W32(esp,0x548793u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548793: jmp 0x54879d
  goto L_0054879d;
L_00548795:;
  // 0x548795: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x548797: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x548798: call 0x5d2550
  esp-=4; W32(esp,0x54879du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0054879d:;
  // 0x54879d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005487a0:;
  // 0x5487a0: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5487a3: call 0x60d8e0
  esp-=4; W32(esp,0x5487a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5487a8: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x5487ae: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x5487b4: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x5487b6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5487b8: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x5487ba: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x5487bc: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x5487c2: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x5487c4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5487c6: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x5487c9: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5487cc: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5487cf: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x5487d2: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5487d5: fstp st(0)
  y1=y1; (void)0;
  // 0x5487d7: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5487da: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5487dd: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5487e0: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5487e3: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5487e6: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5487e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5487ea: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5487ee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5487ef: call 0x60bf30
  esp-=4; W32(esp,0x5487f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5487f4: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x5487fa: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x5487fe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548801: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x548805: fst dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1));
  // 0x548808: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54880c: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x548812: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x548814: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x548817: jp 0x548821
  if (pf) goto L_00548821;
  // 0x548819: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_00548821:;
  // 0x548821: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x548824: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x548828: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54882c: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x548831: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x548833: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x548838: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548839: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54883a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54883c: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x548841: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548842: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x548843: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x548844: call 0x5d2310
  esp-=4; W32(esp,0x548849u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548849: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54884c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54884d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54884e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548851: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00549420:;
  // 0x549420: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549423: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x549424: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549425: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x549426: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x549428: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x54942f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x549432: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x549435: je 0x54948d
  if ((fa==fb)) goto L_0054948d;
  // 0x549437: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x549438: je 0x5494e3
  if (zf) goto L_005494e3;
  // 0x54943e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54943f: jne 0x549545
  if (!zf) goto L_00549545;
  // 0x549445: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x54944a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54944c: call 0x547dc0
  esp-=4; W32(esp,0x549451u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549451: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549453: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549454: call 0x4b5ef0
  esp-=4; W32(esp,0x549459u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549459: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54945b: push 0x53
  { uint32_t v=0x53u; esp-=4; W32(esp,v); }
  // 0x54945d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54945f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549460: call 0x4b5f10
  esp-=4; W32(esp,0x549465u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549465: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549466: call 0x475250
  esp-=4; W32(esp,0x54946bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54946b: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54946e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x549470: je 0x549545
  if ((fr==0)) goto L_00549545;
  // 0x549476: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x549478: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x549479: call 0x5d2550
  esp-=4; W32(esp,0x54947eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54947e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549481: mov dword ptr [edi + 0x6c], 0x3f800000
  W32((uint32_t)(edi+0x6cu),0x3f800000u);
  // 0x549488: jmp 0x549545
  goto L_00549545;
L_0054948d:;
  // 0x54948d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54948e: call 0x473b20
  esp-=4; W32(esp,0x549493u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549493: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549494: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x549497: push 0x71c7ac
  { uint32_t v=0x71c7acu; esp-=4; W32(esp,v); }
  // 0x54949c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54949e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5494a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5494a1: call 0x474260
  esp-=4; W32(esp,0x5494a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5494a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5494a7: mov dword ptr [edi + 0x58], 0x13cb
  W32((uint32_t)(edi+0x58u),0x13cbu);
  // 0x5494ae: call 0x4b5eb0
  esp-=4; W32(esp,0x5494b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5494b3: lea ebx, [esi + 0x14]
  ebx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x5494b6: call 0x60d8e0
  esp-=4; W32(esp,0x5494bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5494bb: fmul dword ptr [0x692874]
  { double v=(double)rt_f32(R32((uint32_t)(0x692874u))); y1=y1*v; }
  // 0x5494c1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5494c4: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5494c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5494c8: call 0x5d2a40
  esp-=4; W32(esp,0x5494cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5494cd: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5494d0: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5494d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5494d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5494d4: call 0x5d2260
  esp-=4; W32(esp,0x5494d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5494d9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5494dc: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_005494e3:;
  // 0x5494e3: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x5494e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5494ea: call 0x547dc0
  esp-=4; W32(esp,0x5494efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5494ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5494f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5494f2: call 0x4b5ef0
  esp-=4; W32(esp,0x5494f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5494f7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5494f9: push 0x53
  { uint32_t v=0x53u; esp-=4; W32(esp,v); }
  // 0x5494fb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5494fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5494fe: call 0x4b5f10
  esp-=4; W32(esp,0x549503u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549503: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549504: call 0x4752b0
  esp-=4; W32(esp,0x549509u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549509: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54950c: cmp ax, 0xd
  { uint32_t a=(eax&0xffffu), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x549510: jb 0x549545
  if ((fa<fb)) goto L_00549545;
  // 0x549512: cmp dword ptr [esi + 0xb8], 2
  { uint32_t a=R32((uint32_t)(esi+0xb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x549519: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54951b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54951d: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x549522: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549523: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x549528: jne 0x549531
  if ((fa!=fb)) goto L_00549531;
  // 0x54952a: push 0x14e
  { uint32_t v=0x14eu; esp-=4; W32(esp,v); }
  // 0x54952f: jmp 0x549536
  goto L_00549536;
L_00549531:;
  // 0x549531: push 0xe1
  { uint32_t v=0xe1u; esp-=4; W32(esp,v); }
L_00549536:;
  // 0x549536: call 0x46cdf0
  esp-=4; W32(esp,0x54953bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54953b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54953e: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_00549545:;
  // 0x549545: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x549548: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x54954e: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x549551: call 0x60d8e0
  esp-=4; W32(esp,0x549556u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x549556: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x54955c: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x549562: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x549567: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x549569: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x54956e: lea ebx, [esp + 0x1c]
  ebx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x549572: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x549574: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x549576: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x549578: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x54957e: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x549580: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x549582: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x549585: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x549588: fstp st(0)
  y1=y1; (void)0;
  // 0x54958a: call 0x548620
  esp-=4; W32(esp,0x54958fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54958f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549592: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x549594: je 0x5495a7
  if ((fr==0)) goto L_005495a7;
  // 0x549596: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54959a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54959b: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x54959e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54959f: call 0x60bf30
  esp-=4; W32(esp,0x5495a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5495a4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005495a7:;
  // 0x5495a7: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5495aa: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x5495ad: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5495b0: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5495b3: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5495b6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5495b9: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5495bc: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5495bf: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5495c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5495c3: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5495c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5495c8: call 0x60bf30
  esp-=4; W32(esp,0x5495cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5495cd: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x5495d3: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5495d7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5495da: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x5495de: fst dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1));
  // 0x5495e1: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x5495e5: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5495eb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5495ed: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5495f0: jp 0x5495fa
  if (pf) goto L_005495fa;
  // 0x5495f2: mov dword ptr [esp + 0xc], 0x437a0000
  W32((uint32_t)(esp+0xcu),0x437a0000u);
L_005495fa:;
  // 0x5495fa: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5495fd: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x549601: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x549605: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54960a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54960c: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x549611: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549612: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x549613: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x549615: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54961a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54961b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54961c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54961d: call 0x5d2310
  esp-=4; W32(esp,0x549622u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549622: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549625: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x549626: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x549627: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x549628: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54962b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005498b0:;
  // 0x5498b0: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5498b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5498b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5498b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5498b6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5498b8: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x5498bf: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5498c2: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5498c5: je 0x54990e
  if ((fa==fb)) goto L_0054990e;
  // 0x5498c7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5498c8: je 0x549964
  if (zf) goto L_00549964;
  // 0x5498ce: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5498cf: jne 0x5499f1
  if (!zf) goto L_005499f1;
  // 0x5498d5: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x5498da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5498dc: call 0x547dc0
  esp-=4; W32(esp,0x5498e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5498e1: call 0x547bd0
  esp-=4; W32(esp,0x5498e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5498e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5498e7: call 0x475250
  esp-=4; W32(esp,0x5498ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5498ec: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5498ef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5498f1: je 0x5499f1
  if ((fr==0)) goto L_005499f1;
  // 0x5498f7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5498f9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5498fa: call 0x5d2550
  esp-=4; W32(esp,0x5498ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5498ff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549902: mov dword ptr [edi + 0x6c], 0x3f800000
  W32((uint32_t)(edi+0x6cu),0x3f800000u);
  // 0x549909: jmp 0x5499f1
  goto L_005499f1;
L_0054990e:;
  // 0x54990e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54990f: call 0x473b20
  esp-=4; W32(esp,0x549914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549914: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549915: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x549918: push 0x71c7b8
  { uint32_t v=0x71c7b8u; esp-=4; W32(esp,v); }
  // 0x54991d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54991f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549921: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549922: call 0x474260
  esp-=4; W32(esp,0x549927u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549927: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549928: mov dword ptr [edi + 0x58], 0x13cc
  W32((uint32_t)(edi+0x58u),0x13ccu);
  // 0x54992f: call 0x4b5eb0
  esp-=4; W32(esp,0x549934u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549934: lea ebx, [esi + 0x14]
  ebx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x549937: call 0x60d8e0
  esp-=4; W32(esp,0x54993cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54993c: fmul dword ptr [0x692874]
  { double v=(double)rt_f32(R32((uint32_t)(0x692874u))); y1=y1*v; }
  // 0x549942: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549945: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x549948: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549949: call 0x5d2a40
  esp-=4; W32(esp,0x54994eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54994e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x549951: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x549953: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x549954: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x549955: call 0x5d2260
  esp-=4; W32(esp,0x54995au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54995a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54995d: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_00549964:;
  // 0x549964: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x549969: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54996b: call 0x547dc0
  esp-=4; W32(esp,0x549970u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549970: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549972: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549973: call 0x4b5ef0
  esp-=4; W32(esp,0x549978u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549978: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54997a: push 0x54
  { uint32_t v=0x54u; esp-=4; W32(esp,v); }
  // 0x54997c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54997e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54997f: call 0x4b5f10
  esp-=4; W32(esp,0x549984u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549984: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x549986: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549987: call 0x4b5ef0
  esp-=4; W32(esp,0x54998cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54998c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x54998e: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x549990: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549992: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549993: call 0x4b5f10
  esp-=4; W32(esp,0x549998u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549998: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54999a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54999b: call 0x4b5ef0
  esp-=4; W32(esp,0x5499a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5499a0: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5499a3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5499a5: push 0x56
  { uint32_t v=0x56u; esp-=4; W32(esp,v); }
  // 0x5499a7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5499a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5499aa: call 0x4b5f10
  esp-=4; W32(esp,0x5499afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5499af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5499b0: call 0x4752b0
  esp-=4; W32(esp,0x5499b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5499b5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5499b8: cmp ax, 0x1b
  { uint32_t a=(eax&0xffffu), b=0x1bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5499bc: jb 0x5499f1
  if ((fa<fb)) goto L_005499f1;
  // 0x5499be: cmp dword ptr [esi + 0xb8], 2
  { uint32_t a=R32((uint32_t)(esi+0xb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5499c5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5499c7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5499c9: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5499ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5499cf: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5499d4: jne 0x5499dd
  if ((fa!=fb)) goto L_005499dd;
  // 0x5499d6: push 0x14e
  { uint32_t v=0x14eu; esp-=4; W32(esp,v); }
  // 0x5499db: jmp 0x5499e2
  goto L_005499e2;
L_005499dd:;
  // 0x5499dd: push 0xe1
  { uint32_t v=0xe1u; esp-=4; W32(esp,v); }
L_005499e2:;
  // 0x5499e2: call 0x46cdf0
  esp-=4; W32(esp,0x5499e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5499e7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5499ea: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_005499f1:;
  // 0x5499f1: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5499f4: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x5499fa: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5499fd: call 0x60d8e0
  esp-=4; W32(esp,0x549a02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x549a02: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x549a08: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x549a0e: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x549a13: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x549a15: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x549a1a: lea ebx, [esp + 0x1c]
  ebx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x549a1e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x549a20: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x549a22: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x549a24: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x549a2a: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x549a2c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x549a2e: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x549a31: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x549a34: fstp st(0)
  y1=y1; (void)0;
  // 0x549a36: call 0x548620
  esp-=4; W32(esp,0x549a3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549a3b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549a3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x549a40: je 0x549a53
  if ((fr==0)) goto L_00549a53;
  // 0x549a42: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x549a46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549a47: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x549a4a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x549a4b: call 0x60bf30
  esp-=4; W32(esp,0x549a50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549a50: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00549a53:;
  // 0x549a53: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x549a56: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x549a59: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x549a5c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x549a5f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x549a62: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x549a65: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x549a68: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x549a6b: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x549a6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549a6f: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x549a73: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x549a74: call 0x60bf30
  esp-=4; W32(esp,0x549a79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549a79: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x549a7f: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x549a83: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549a86: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x549a8a: fst dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1));
  // 0x549a8d: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x549a91: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x549a97: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x549a99: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x549a9c: jp 0x549aa6
  if (pf) goto L_00549aa6;
  // 0x549a9e: mov dword ptr [esp + 0xc], 0x437a0000
  W32((uint32_t)(esp+0xcu),0x437a0000u);
L_00549aa6:;
  // 0x549aa6: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x549aa9: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x549aad: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x549ab1: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x549ab6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x549ab8: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x549abd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549abe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x549abf: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x549ac1: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x549ac6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x549ac7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x549ac8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x549ac9: call 0x5d2310
  esp-=4; W32(esp,0x549aceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549ace: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549ad1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x549ad2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x549ad3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x549ad4: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549ad7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00549d30:;
  // 0x549d30: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549d33: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549d34: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x549d35: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x549d37: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x549d3e: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x549d41: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x549d44: je 0x549da4
  if ((fa==fb)) goto L_00549da4;
  // 0x549d46: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x549d47: je 0x549dd4
  if (zf) goto L_00549dd4;
  // 0x549d4d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x549d4e: jne 0x549e36
  if (!zf) goto L_00549e36;
  // 0x549d54: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x549d59: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549d5b: call 0x547dc0
  esp-=4; W32(esp,0x549d60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549d60: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549d62: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549d63: call 0x4b5ef0
  esp-=4; W32(esp,0x549d68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549d68: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549d6a: push 0x57
  { uint32_t v=0x57u; esp-=4; W32(esp,v); }
  // 0x549d6c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549d6e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549d6f: call 0x4b5f10
  esp-=4; W32(esp,0x549d74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549d74: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549d75: call 0x475250
  esp-=4; W32(esp,0x549d7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549d7a: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549d7d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x549d7f: je 0x549e36
  if ((fr==0)) goto L_00549e36;
  // 0x549d85: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x549d87: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x549d88: call 0x5d2550
  esp-=4; W32(esp,0x549d8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549d8d: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x549d90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549d91: call 0x472fe0
  esp-=4; W32(esp,0x549d96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549d96: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x549d97: call 0x4a3250
  esp-=4; W32(esp,0x549d9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549d9c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549d9f: jmp 0x549e36
  goto L_00549e36;
L_00549da4:;
  // 0x549da4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549da5: call 0x473b20
  esp-=4; W32(esp,0x549daau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549daa: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x549dad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549dae: push 0x71c86c
  { uint32_t v=0x71c86cu; esp-=4; W32(esp,v); }
  // 0x549db3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x549db5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549db7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x549db8: call 0x474260
  esp-=4; W32(esp,0x549dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549dbd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549dbe: mov dword ptr [edi + 0x58], 0x13db
  W32((uint32_t)(edi+0x58u),0x13dbu);
  // 0x549dc5: call 0x4b5eb0
  esp-=4; W32(esp,0x549dcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549dca: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549dcd: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_00549dd4:;
  // 0x549dd4: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x549dd9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549ddb: call 0x547dc0
  esp-=4; W32(esp,0x549de0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549de0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549de2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549de3: call 0x4b5ef0
  esp-=4; W32(esp,0x549de8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549de8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549dea: push 0x57
  { uint32_t v=0x57u; esp-=4; W32(esp,v); }
  // 0x549dec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549dee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549def: call 0x4b5f10
  esp-=4; W32(esp,0x549df4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549df4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549df5: call 0x4752b0
  esp-=4; W32(esp,0x549dfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549dfa: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549dfd: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x549e01: jb 0x549e36
  if ((fa<fb)) goto L_00549e36;
  // 0x549e03: cmp dword ptr [esi + 0xb8], 2
  { uint32_t a=R32((uint32_t)(esi+0xb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x549e0a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549e0c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x549e0e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x549e13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549e14: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x549e19: jne 0x549e22
  if ((fa!=fb)) goto L_00549e22;
  // 0x549e1b: push 0x14e
  { uint32_t v=0x14eu; esp-=4; W32(esp,v); }
  // 0x549e20: jmp 0x549e27
  goto L_00549e27;
L_00549e22:;
  // 0x549e22: push 0xe1
  { uint32_t v=0xe1u; esp-=4; W32(esp,v); }
L_00549e27:;
  // 0x549e27: call 0x46cdf0
  esp-=4; W32(esp,0x549e2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549e2c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549e2f: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_00549e36:;
  // 0x549e36: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x549e39: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x549e3f: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x549e42: call 0x60d8e0
  esp-=4; W32(esp,0x549e47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x549e47: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x549e4d: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x549e53: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x549e55: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x549e57: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x549e59: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x549e5b: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x549e61: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x549e63: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x549e65: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x549e68: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x549e6b: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x549e6e: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x549e71: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x549e74: fstp st(0)
  y1=y1; (void)0;
  // 0x549e76: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x549e79: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x549e7c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x549e7f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x549e82: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x549e85: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x549e88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549e89: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x549e8d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549e8e: call 0x60bf30
  esp-=4; W32(esp,0x549e93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549e93: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x549e99: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x549e9d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549ea0: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x549ea4: fst dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1));
  // 0x549ea7: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x549eab: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x549eb1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x549eb3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x549eb6: jp 0x549ec0
  if (pf) goto L_00549ec0;
  // 0x549eb8: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_00549ec0:;
  // 0x549ec0: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x549ec3: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x549ec7: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x549ecb: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x549ed0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x549ed2: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x549ed7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x549ed8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x549ed9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x549edb: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x549ee0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x549ee1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x549ee2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x549ee3: call 0x5d2310
  esp-=4; W32(esp,0x549ee8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549ee8: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549eeb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x549eec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x549eed: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549ef0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054a110:;
  // 0x54a110: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a113: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a114: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54a116: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54a11d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54a120: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a121: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a124: je 0x54a1c2
  if ((fa==fb)) goto L_0054a1c2;
  // 0x54a12a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54a12b: je 0x54a1ec
  if (zf) goto L_0054a1ec;
  // 0x54a131: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54a132: jne 0x54a1f3
  if (!zf) goto L_0054a1f3;
  // 0x54a138: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a139: call 0x475250
  esp-=4; W32(esp,0x54a13eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a13e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a141: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54a143: je 0x54a1f3
  if ((fr==0)) goto L_0054a1f3;
  // 0x54a149: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54a14f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54a155: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54a157: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54a15a: jp 0x54a17f
  if (pf) goto L_0054a17f;
  // 0x54a15c: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54a15e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a15f: call 0x5d2550
  esp-=4; W32(esp,0x54a164u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a164: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54a166: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a167: call 0x5d2530
  esp-=4; W32(esp,0x54a16cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a16c: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54a171: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a172: call 0x4a3300
  esp-=4; W32(esp,0x54a177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a177: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54a17a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a17d: jmp 0x54a1f3
  goto L_0054a1f3;
L_0054a17f:;
  // 0x54a17f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x54a181: call 0x5478a0
  esp-=4; W32(esp,0x54a186u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005478a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a186: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54a188: je 0x54a1ad
  if ((fr==0)) goto L_0054a1ad;
  // 0x54a18a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54a18c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a18d: call 0x5d2550
  esp-=4; W32(esp,0x54a192u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a192: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x54a194: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a195: call 0x5d2530
  esp-=4; W32(esp,0x54a19au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a19a: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54a19f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a1a0: call 0x4a3300
  esp-=4; W32(esp,0x54a1a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a1a5: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54a1a8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a1ab: jmp 0x54a1f3
  goto L_0054a1f3;
L_0054a1ad:;
  // 0x54a1ad: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a1af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a1b0: call 0x5d2550
  esp-=4; W32(esp,0x54a1b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a1b5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54a1b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a1b8: call 0x5d2530
  esp-=4; W32(esp,0x54a1bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a1bd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a1c0: jmp 0x54a1f3
  goto L_0054a1f3;
L_0054a1c2:;
  // 0x54a1c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a1c3: call 0x473b20
  esp-=4; W32(esp,0x54a1c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a1c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a1c9: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a1cc: push 0x71c7f4
  { uint32_t v=0x71c7f4u; esp-=4; W32(esp,v); }
  // 0x54a1d1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54a1d3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54a1d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a1d6: call 0x474260
  esp-=4; W32(esp,0x54a1dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a1db: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a1de: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x54a1e5: mov dword ptr [esi + 0x58], 0x13d1
  W32((uint32_t)(esi+0x58u),0x13d1u);
L_0054a1ec:;
  // 0x54a1ec: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054a1f3:;
  // 0x54a1f3: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a1f6: call 0x60d8e0
  esp-=4; W32(esp,0x54a1fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a1fb: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x54a201: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54a207: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54a209: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54a20b: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x54a20d: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x54a20f: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54a215: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x54a217: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54a219: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x54a21c: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x54a21f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a222: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54a225: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a228: fstp st(0)
  y1=y1; (void)0;
  // 0x54a22a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54a22d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a230: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54a233: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54a236: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a239: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54a23c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a23d: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54a241: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54a242: call 0x60bf30
  esp-=4; W32(esp,0x54a247u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a247: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54a24d: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54a251: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a254: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54a258: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54a25b: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54a25f: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54a265: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54a267: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54a26a: jp 0x54a274
  if (pf) goto L_0054a274;
  // 0x54a26c: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054a274:;
  // 0x54a274: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a277: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54a27b: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54a27f: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54a284: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a286: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54a28b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54a28c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a28d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a28f: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54a294: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a295: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a296: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a297: call 0x5d2310
  esp-=4; W32(esp,0x54a29cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a29c: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a29f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54a2a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54a2a1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a2a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054a470:;
  // 0x54a470: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a473: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a474: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54a476: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54a47d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54a480: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a481: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a484: je 0x54a51a
  if ((fa==fb)) goto L_0054a51a;
  // 0x54a48a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54a48b: je 0x54a544
  if (zf) goto L_0054a544;
  // 0x54a491: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54a492: jne 0x54a54b
  if (!zf) goto L_0054a54b;
  // 0x54a498: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a499: call 0x475250
  esp-=4; W32(esp,0x54a49eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a49e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a4a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54a4a3: je 0x54a54b
  if ((fr==0)) goto L_0054a54b;
  // 0x54a4a9: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54a4af: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54a4b5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54a4b7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54a4ba: jp 0x54a4df
  if (pf) goto L_0054a4df;
  // 0x54a4bc: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x54a4be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a4bf: call 0x5d2550
  esp-=4; W32(esp,0x54a4c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a4c4: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x54a4c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a4c7: call 0x5d2530
  esp-=4; W32(esp,0x54a4ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a4cc: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54a4d1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a4d2: call 0x4a3300
  esp-=4; W32(esp,0x54a4d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a4d7: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54a4da: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a4dd: jmp 0x54a54b
  goto L_0054a54b;
L_0054a4df:;
  // 0x54a4df: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x54a4e1: call 0x5478a0
  esp-=4; W32(esp,0x54a4e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005478a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a4e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54a4e8: je 0x54a505
  if ((fr==0)) goto L_0054a505;
  // 0x54a4ea: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x54a4ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a4ed: call 0x5d2550
  esp-=4; W32(esp,0x54a4f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a4f2: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54a4f7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a4f8: call 0x4a3300
  esp-=4; W32(esp,0x54a4fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a4fd: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54a500: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a503: jmp 0x54a54b
  goto L_0054a54b;
L_0054a505:;
  // 0x54a505: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a507: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a508: call 0x5d2550
  esp-=4; W32(esp,0x54a50du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a50d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54a50f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a510: call 0x5d2530
  esp-=4; W32(esp,0x54a515u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a515: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a518: jmp 0x54a54b
  goto L_0054a54b;
L_0054a51a:;
  // 0x54a51a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a51b: call 0x473b20
  esp-=4; W32(esp,0x54a520u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a520: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a521: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a524: push 0x71c7c4
  { uint32_t v=0x71c7c4u; esp-=4; W32(esp,v); }
  // 0x54a529: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54a52b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54a52d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a52e: call 0x474260
  esp-=4; W32(esp,0x54a533u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a533: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a536: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x54a53d: mov dword ptr [esi + 0x58], 0x13cd
  W32((uint32_t)(esi+0x58u),0x13cdu);
L_0054a544:;
  // 0x54a544: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054a54b:;
  // 0x54a54b: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a54e: call 0x60d8e0
  esp-=4; W32(esp,0x54a553u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a553: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x54a559: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54a55f: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54a561: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54a563: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x54a565: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x54a567: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54a56d: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x54a56f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54a571: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x54a574: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x54a577: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a57a: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54a57d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a580: fstp st(0)
  y1=y1; (void)0;
  // 0x54a582: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54a585: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a588: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54a58b: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54a58e: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a591: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54a594: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a595: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54a599: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54a59a: call 0x60bf30
  esp-=4; W32(esp,0x54a59fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a59f: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54a5a5: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54a5a9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a5ac: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54a5b0: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54a5b3: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54a5b7: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54a5bd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54a5bf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54a5c2: jp 0x54a5cc
  if (pf) goto L_0054a5cc;
  // 0x54a5c4: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054a5cc:;
  // 0x54a5cc: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a5cf: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54a5d3: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54a5d7: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54a5dc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a5de: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54a5e3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54a5e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a5e5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a5e7: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54a5ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a5ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a5ee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a5ef: call 0x5d2310
  esp-=4; W32(esp,0x54a5f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a5f4: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a5f7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54a5f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54a5f9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a5fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054a600:;
  // 0x54a600: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a603: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a604: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54a606: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54a60d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54a610: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a611: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a614: je 0x54a6aa
  if ((fa==fb)) goto L_0054a6aa;
  // 0x54a61a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54a61b: je 0x54a6d4
  if (zf) goto L_0054a6d4;
  // 0x54a621: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54a622: jne 0x54a6db
  if (!zf) goto L_0054a6db;
  // 0x54a628: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a629: call 0x475250
  esp-=4; W32(esp,0x54a62eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a62e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a631: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54a633: je 0x54a6db
  if ((fr==0)) goto L_0054a6db;
  // 0x54a639: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54a63f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54a645: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54a647: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54a64a: jp 0x54a66f
  if (pf) goto L_0054a66f;
  // 0x54a64c: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x54a64e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a64f: call 0x5d2550
  esp-=4; W32(esp,0x54a654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a654: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54a656: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a657: call 0x5d2530
  esp-=4; W32(esp,0x54a65cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a65c: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54a661: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a662: call 0x4a3300
  esp-=4; W32(esp,0x54a667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a667: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54a66a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a66d: jmp 0x54a6db
  goto L_0054a6db;
L_0054a66f:;
  // 0x54a66f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x54a671: call 0x5478a0
  esp-=4; W32(esp,0x54a676u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005478a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a676: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54a678: je 0x54a695
  if ((fr==0)) goto L_0054a695;
  // 0x54a67a: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x54a67c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a67d: call 0x5d2550
  esp-=4; W32(esp,0x54a682u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a682: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54a687: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a688: call 0x4a3300
  esp-=4; W32(esp,0x54a68du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a68d: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54a690: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a693: jmp 0x54a6db
  goto L_0054a6db;
L_0054a695:;
  // 0x54a695: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a697: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a698: call 0x5d2550
  esp-=4; W32(esp,0x54a69du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a69d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54a69f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a6a0: call 0x5d2530
  esp-=4; W32(esp,0x54a6a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a6a5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a6a8: jmp 0x54a6db
  goto L_0054a6db;
L_0054a6aa:;
  // 0x54a6aa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a6ab: call 0x473b20
  esp-=4; W32(esp,0x54a6b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a6b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a6b1: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a6b4: push 0x71c7d0
  { uint32_t v=0x71c7d0u; esp-=4; W32(esp,v); }
  // 0x54a6b9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54a6bb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54a6bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a6be: call 0x474260
  esp-=4; W32(esp,0x54a6c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a6c3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a6c6: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x54a6cd: mov dword ptr [esi + 0x58], 0x13ce
  W32((uint32_t)(esi+0x58u),0x13ceu);
L_0054a6d4:;
  // 0x54a6d4: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054a6db:;
  // 0x54a6db: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a6de: call 0x60d8e0
  esp-=4; W32(esp,0x54a6e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a6e3: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x54a6e9: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54a6ef: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54a6f1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54a6f3: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x54a6f5: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x54a6f7: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54a6fd: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x54a6ff: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54a701: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x54a704: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x54a707: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a70a: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54a70d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a710: fstp st(0)
  y1=y1; (void)0;
  // 0x54a712: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54a715: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a718: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54a71b: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54a71e: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a721: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54a724: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a725: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54a729: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54a72a: call 0x60bf30
  esp-=4; W32(esp,0x54a72fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a72f: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54a735: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54a739: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a73c: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54a740: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54a743: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54a747: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54a74d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54a74f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54a752: jp 0x54a75c
  if (pf) goto L_0054a75c;
  // 0x54a754: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054a75c:;
  // 0x54a75c: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a75f: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54a763: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54a767: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54a76c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a76e: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54a773: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54a774: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a775: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a777: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54a77c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a77d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a77e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a77f: call 0x5d2310
  esp-=4; W32(esp,0x54a784u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a784: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a787: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54a788: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54a789: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a78c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054a790:;
  // 0x54a790: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a793: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a794: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54a796: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54a79d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54a7a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a7a1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a7a4: je 0x54a83a
  if ((fa==fb)) goto L_0054a83a;
  // 0x54a7aa: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54a7ab: je 0x54a864
  if (zf) goto L_0054a864;
  // 0x54a7b1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54a7b2: jne 0x54a86b
  if (!zf) goto L_0054a86b;
  // 0x54a7b8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a7b9: call 0x475250
  esp-=4; W32(esp,0x54a7beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a7be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a7c1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54a7c3: je 0x54a86b
  if ((fr==0)) goto L_0054a86b;
  // 0x54a7c9: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54a7cf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54a7d5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54a7d7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54a7da: jp 0x54a7ff
  if (pf) goto L_0054a7ff;
  // 0x54a7dc: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54a7de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a7df: call 0x5d2550
  esp-=4; W32(esp,0x54a7e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a7e4: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54a7e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a7e7: call 0x5d2530
  esp-=4; W32(esp,0x54a7ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a7ec: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54a7f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a7f2: call 0x4a3300
  esp-=4; W32(esp,0x54a7f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a7f7: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54a7fa: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a7fd: jmp 0x54a86b
  goto L_0054a86b;
L_0054a7ff:;
  // 0x54a7ff: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x54a801: call 0x5478a0
  esp-=4; W32(esp,0x54a806u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005478a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a806: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54a808: je 0x54a825
  if ((fr==0)) goto L_0054a825;
  // 0x54a80a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54a80c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a80d: call 0x5d2550
  esp-=4; W32(esp,0x54a812u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a812: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54a817: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a818: call 0x4a3300
  esp-=4; W32(esp,0x54a81du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a81d: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54a820: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a823: jmp 0x54a86b
  goto L_0054a86b;
L_0054a825:;
  // 0x54a825: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a827: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a828: call 0x5d2550
  esp-=4; W32(esp,0x54a82du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a82d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54a82f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a830: call 0x5d2530
  esp-=4; W32(esp,0x54a835u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a835: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a838: jmp 0x54a86b
  goto L_0054a86b;
L_0054a83a:;
  // 0x54a83a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a83b: call 0x473b20
  esp-=4; W32(esp,0x54a840u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a840: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a841: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a844: push 0x71c7e8
  { uint32_t v=0x71c7e8u; esp-=4; W32(esp,v); }
  // 0x54a849: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54a84b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54a84d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a84e: call 0x474260
  esp-=4; W32(esp,0x54a853u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a853: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a856: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x54a85d: mov dword ptr [esi + 0x58], 0x13d0
  W32((uint32_t)(esi+0x58u),0x13d0u);
L_0054a864:;
  // 0x54a864: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054a86b:;
  // 0x54a86b: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a86e: call 0x60d8e0
  esp-=4; W32(esp,0x54a873u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a873: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x54a879: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54a87f: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54a881: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54a883: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x54a885: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x54a887: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54a88d: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x54a88f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54a891: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x54a894: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x54a897: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a89a: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54a89d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a8a0: fstp st(0)
  y1=y1; (void)0;
  // 0x54a8a2: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54a8a5: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a8a8: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54a8ab: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54a8ae: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a8b1: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54a8b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a8b5: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54a8b9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54a8ba: call 0x60bf30
  esp-=4; W32(esp,0x54a8bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a8bf: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54a8c5: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54a8c9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a8cc: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54a8d0: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54a8d3: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54a8d7: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54a8dd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54a8df: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54a8e2: jp 0x54a8ec
  if (pf) goto L_0054a8ec;
  // 0x54a8e4: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054a8ec:;
  // 0x54a8ec: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a8ef: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54a8f3: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54a8f7: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54a8fc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a8fe: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54a903: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54a904: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a905: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a907: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54a90c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a90d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a90e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a90f: call 0x5d2310
  esp-=4; W32(esp,0x54a914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a914: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a917: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54a918: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54a919: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a91c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054a920:;
  // 0x54a920: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a923: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a924: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54a926: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54a92d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54a930: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a931: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a934: je 0x54a9ca
  if ((fa==fb)) goto L_0054a9ca;
  // 0x54a93a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54a93b: je 0x54a9f4
  if (zf) goto L_0054a9f4;
  // 0x54a941: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54a942: jne 0x54a9fb
  if (!zf) goto L_0054a9fb;
  // 0x54a948: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a949: call 0x475250
  esp-=4; W32(esp,0x54a94eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a94e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a951: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54a953: je 0x54a9fb
  if ((fr==0)) goto L_0054a9fb;
  // 0x54a959: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54a95f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54a965: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54a967: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54a96a: jp 0x54a98f
  if (pf) goto L_0054a98f;
  // 0x54a96c: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54a96e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a96f: call 0x5d2550
  esp-=4; W32(esp,0x54a974u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a974: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54a976: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a977: call 0x5d2530
  esp-=4; W32(esp,0x54a97cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a97c: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54a981: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a982: call 0x4a3300
  esp-=4; W32(esp,0x54a987u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a987: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54a98a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a98d: jmp 0x54a9fb
  goto L_0054a9fb;
L_0054a98f:;
  // 0x54a98f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x54a991: call 0x5478a0
  esp-=4; W32(esp,0x54a996u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005478a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a996: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54a998: je 0x54a9b5
  if ((fr==0)) goto L_0054a9b5;
  // 0x54a99a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54a99c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a99d: call 0x5d2550
  esp-=4; W32(esp,0x54a9a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a9a2: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54a9a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a9a8: call 0x4a3300
  esp-=4; W32(esp,0x54a9adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a9ad: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54a9b0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a9b3: jmp 0x54a9fb
  goto L_0054a9fb;
L_0054a9b5:;
  // 0x54a9b5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a9b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a9b8: call 0x5d2550
  esp-=4; W32(esp,0x54a9bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a9bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54a9bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a9c0: call 0x5d2530
  esp-=4; W32(esp,0x54a9c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a9c5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a9c8: jmp 0x54a9fb
  goto L_0054a9fb;
L_0054a9ca:;
  // 0x54a9ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a9cb: call 0x473b20
  esp-=4; W32(esp,0x54a9d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a9d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a9d1: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a9d4: push 0x71c7dc
  { uint32_t v=0x71c7dcu; esp-=4; W32(esp,v); }
  // 0x54a9d9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54a9db: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54a9dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a9de: call 0x474260
  esp-=4; W32(esp,0x54a9e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a9e3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a9e6: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x54a9ed: mov dword ptr [esi + 0x58], 0x13cf
  W32((uint32_t)(esi+0x58u),0x13cfu);
L_0054a9f4:;
  // 0x54a9f4: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054a9fb:;
  // 0x54a9fb: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a9fe: call 0x60d8e0
  esp-=4; W32(esp,0x54aa03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54aa03: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x54aa09: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54aa0f: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54aa11: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54aa13: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x54aa15: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x54aa17: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54aa1d: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x54aa1f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54aa21: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x54aa24: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x54aa27: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54aa2a: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54aa2d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54aa30: fstp st(0)
  y1=y1; (void)0;
  // 0x54aa32: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54aa35: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54aa38: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54aa3b: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54aa3e: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54aa41: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54aa44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54aa45: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54aa49: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54aa4a: call 0x60bf30
  esp-=4; W32(esp,0x54aa4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54aa4f: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54aa55: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54aa59: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54aa5c: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54aa60: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54aa63: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54aa67: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54aa6d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54aa6f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54aa72: jp 0x54aa7c
  if (pf) goto L_0054aa7c;
  // 0x54aa74: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054aa7c:;
  // 0x54aa7c: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54aa7f: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54aa83: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54aa87: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54aa8c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54aa8e: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54aa93: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54aa94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54aa95: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54aa97: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54aa9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54aa9d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54aa9e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54aa9f: call 0x5d2310
  esp-=4; W32(esp,0x54aaa4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54aaa4: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54aaa7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54aaa8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54aaa9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54aaac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054aab0:;
  // 0x54aab0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54aab3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54aab4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54aab6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54aabd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54aac0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54aac1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54aac4: je 0x54ab5a
  if ((fa==fb)) goto L_0054ab5a;
  // 0x54aaca: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54aacb: je 0x54ab84
  if (zf) goto L_0054ab84;
  // 0x54aad1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54aad2: jne 0x54ab8b
  if (!zf) goto L_0054ab8b;
  // 0x54aad8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54aad9: call 0x475250
  esp-=4; W32(esp,0x54aadeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54aade: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54aae1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54aae3: je 0x54ab8b
  if ((fr==0)) goto L_0054ab8b;
  // 0x54aae9: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54aaef: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54aaf5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54aaf7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54aafa: jp 0x54ab1f
  if (pf) goto L_0054ab1f;
  // 0x54aafc: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54aafe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54aaff: call 0x5d2550
  esp-=4; W32(esp,0x54ab04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ab04: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54ab06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ab07: call 0x5d2530
  esp-=4; W32(esp,0x54ab0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ab0c: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54ab11: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54ab12: call 0x4a3300
  esp-=4; W32(esp,0x54ab17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54ab17: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54ab1a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ab1d: jmp 0x54ab8b
  goto L_0054ab8b;
L_0054ab1f:;
  // 0x54ab1f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x54ab21: call 0x5478a0
  esp-=4; W32(esp,0x54ab26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005478a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ab26: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54ab28: je 0x54ab45
  if ((fr==0)) goto L_0054ab45;
  // 0x54ab2a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54ab2c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ab2d: call 0x5d2550
  esp-=4; W32(esp,0x54ab32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ab32: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54ab37: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54ab38: call 0x4a3300
  esp-=4; W32(esp,0x54ab3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54ab3d: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54ab40: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ab43: jmp 0x54ab8b
  goto L_0054ab8b;
L_0054ab45:;
  // 0x54ab45: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54ab47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ab48: call 0x5d2550
  esp-=4; W32(esp,0x54ab4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ab4d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54ab4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ab50: call 0x5d2530
  esp-=4; W32(esp,0x54ab55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ab55: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ab58: jmp 0x54ab8b
  goto L_0054ab8b;
L_0054ab5a:;
  // 0x54ab5a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54ab5b: call 0x473b20
  esp-=4; W32(esp,0x54ab60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ab60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54ab61: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54ab64: push 0x71c800
  { uint32_t v=0x71c800u; esp-=4; W32(esp,v); }
  // 0x54ab69: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54ab6b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54ab6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54ab6e: call 0x474260
  esp-=4; W32(esp,0x54ab73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ab73: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ab76: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x54ab7d: mov dword ptr [esi + 0x58], 0x13d2
  W32((uint32_t)(esi+0x58u),0x13d2u);
L_0054ab84:;
  // 0x54ab84: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054ab8b:;
  // 0x54ab8b: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54ab8e: call 0x60d8e0
  esp-=4; W32(esp,0x54ab93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54ab93: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x54ab99: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54ab9f: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54aba1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54aba3: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x54aba5: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x54aba7: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54abad: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x54abaf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54abb1: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x54abb4: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x54abb7: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54abba: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54abbd: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54abc0: fstp st(0)
  y1=y1; (void)0;
  // 0x54abc2: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54abc5: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54abc8: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54abcb: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54abce: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54abd1: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54abd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54abd5: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54abd9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54abda: call 0x60bf30
  esp-=4; W32(esp,0x54abdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54abdf: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54abe5: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54abe9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54abec: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54abf0: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54abf3: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54abf7: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54abfd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54abff: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54ac02: jp 0x54ac0c
  if (pf) goto L_0054ac0c;
  // 0x54ac04: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054ac0c:;
  // 0x54ac0c: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54ac0f: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54ac13: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54ac17: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54ac1c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54ac1e: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54ac23: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54ac24: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ac25: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54ac27: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54ac2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54ac2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ac2e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ac2f: call 0x5d2310
  esp-=4; W32(esp,0x54ac34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ac34: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ac37: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54ac38: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ac39: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ac3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054ad10:;
  // 0x54ad10: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ad13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ad14: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54ad16: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54ad1d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54ad20: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54ad23: je 0x54ad4d
  if ((fa==fb)) goto L_0054ad4d;
  // 0x54ad25: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54ad26: je 0x54ad84
  if (zf) goto L_0054ad84;
  // 0x54ad28: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54ad29: jne 0x54ad8b
  if (!zf) goto L_0054ad8b;
  // 0x54ad2b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54ad2c: call 0x475250
  esp-=4; W32(esp,0x54ad31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ad31: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ad34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54ad36: je 0x54ad8b
  if ((fr==0)) goto L_0054ad8b;
  // 0x54ad38: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54ad3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ad3b: call 0x5d2550
  esp-=4; W32(esp,0x54ad40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ad40: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54ad42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ad43: call 0x5d2530
  esp-=4; W32(esp,0x54ad48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ad48: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ad4b: jmp 0x54ad8b
  goto L_0054ad8b;
L_0054ad4d:;
  // 0x54ad4d: mov dword ptr [ecx + 0x118], 0
  W32((uint32_t)(ecx+0x118u),0x0u);
  // 0x54ad57: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54ad5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54ad5b: call 0x473b20
  esp-=4; W32(esp,0x54ad60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ad60: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54ad63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54ad64: push 0x71c830
  { uint32_t v=0x71c830u; esp-=4; W32(esp,v); }
  // 0x54ad69: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54ad6b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54ad6d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54ad6e: call 0x474260
  esp-=4; W32(esp,0x54ad73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ad73: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ad76: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x54ad7d: mov dword ptr [esi + 0x58], 0x13d6
  W32((uint32_t)(esi+0x58u),0x13d6u);
L_0054ad84:;
  // 0x54ad84: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054ad8b:;
  // 0x54ad8b: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54ad8e: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x54ad91: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54ad94: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54ad97: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54ad9a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54ad9d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54ada0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54ada3: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54ada6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54ada7: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x54adab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54adac: call 0x60bf30
  esp-=4; W32(esp,0x54adb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54adb1: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54adb7: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x54adbb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54adbe: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54adc2: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54adc5: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x54adc9: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54adcf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54add1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54add4: jp 0x54adde
  if (pf) goto L_0054adde;
  // 0x54add6: mov dword ptr [esp + 4], 0x437a0000
  W32((uint32_t)(esp+0x4u),0x437a0000u);
L_0054adde:;
  // 0x54adde: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54ade1: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54ade5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x54ade9: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54adee: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54adf0: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54adf5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54adf6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54adf7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54adf9: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54adfe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54adff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ae00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ae01: call 0x5d2310
  esp-=4; W32(esp,0x54ae06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ae06: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ae09: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ae0a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ae0d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054ae10:;
  // 0x54ae10: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ae13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ae14: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54ae16: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54ae1d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54ae20: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54ae23: je 0x54ae4d
  if ((fa==fb)) goto L_0054ae4d;
  // 0x54ae25: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54ae26: je 0x54ae84
  if (zf) goto L_0054ae84;
  // 0x54ae28: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54ae29: jne 0x54ae8b
  if (!zf) goto L_0054ae8b;
  // 0x54ae2b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54ae2c: call 0x475250
  esp-=4; W32(esp,0x54ae31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ae31: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ae34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54ae36: je 0x54ae8b
  if ((fr==0)) goto L_0054ae8b;
  // 0x54ae38: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54ae3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ae3b: call 0x5d2550
  esp-=4; W32(esp,0x54ae40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ae40: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54ae42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ae43: call 0x5d2530
  esp-=4; W32(esp,0x54ae48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ae48: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ae4b: jmp 0x54ae8b
  goto L_0054ae8b;
L_0054ae4d:;
  // 0x54ae4d: mov dword ptr [ecx + 0x118], 0
  W32((uint32_t)(ecx+0x118u),0x0u);
  // 0x54ae57: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54ae5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54ae5b: call 0x473b20
  esp-=4; W32(esp,0x54ae60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ae60: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54ae63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54ae64: push 0x71c824
  { uint32_t v=0x71c824u; esp-=4; W32(esp,v); }
  // 0x54ae69: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54ae6b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54ae6d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54ae6e: call 0x474260
  esp-=4; W32(esp,0x54ae73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ae73: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ae76: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x54ae7d: mov dword ptr [esi + 0x58], 0x13d5
  W32((uint32_t)(esi+0x58u),0x13d5u);
L_0054ae84:;
  // 0x54ae84: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054ae8b:;
  // 0x54ae8b: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54ae8e: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x54ae91: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54ae94: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54ae97: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54ae9a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54ae9d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54aea0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54aea3: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54aea6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54aea7: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x54aeab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54aeac: call 0x60bf30
  esp-=4; W32(esp,0x54aeb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54aeb1: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54aeb7: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x54aebb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54aebe: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54aec2: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54aec5: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x54aec9: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54aecf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54aed1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54aed4: jp 0x54aede
  if (pf) goto L_0054aede;
  // 0x54aed6: mov dword ptr [esp + 4], 0x437a0000
  W32((uint32_t)(esp+0x4u),0x437a0000u);
L_0054aede:;
  // 0x54aede: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54aee1: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54aee5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x54aee9: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54aeee: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54aef0: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54aef5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54aef6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54aef7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54aef9: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54aefe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54aeff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54af00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54af01: call 0x5d2310
  esp-=4; W32(esp,0x54af06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54af06: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54af09: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54af0a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54af0d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054b020:;
  // 0x54b020: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b023: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b024: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54b026: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54b02d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54b030: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b031: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b034: je 0x54b05e
  if ((fa==fb)) goto L_0054b05e;
  // 0x54b036: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54b037: je 0x54b090
  if (zf) goto L_0054b090;
  // 0x54b039: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54b03a: jne 0x54b097
  if (!zf) goto L_0054b097;
  // 0x54b03c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b03d: call 0x475250
  esp-=4; W32(esp,0x54b042u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b042: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b045: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54b047: je 0x54b097
  if ((fr==0)) goto L_0054b097;
  // 0x54b049: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x54b04b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b04c: call 0x5d2550
  esp-=4; W32(esp,0x54b051u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b051: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x54b053: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b054: call 0x5d2530
  esp-=4; W32(esp,0x54b059u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b059: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b05c: jmp 0x54b097
  goto L_0054b097;
L_0054b05e:;
  // 0x54b05e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b05f: call 0x473b20
  esp-=4; W32(esp,0x54b064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b064: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b065: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b068: push 0x71c8a8
  { uint32_t v=0x71c8a8u; esp-=4; W32(esp,v); }
  // 0x54b06d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54b06f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54b071: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b072: call 0x474260
  esp-=4; W32(esp,0x54b077u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b077: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54b079: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b07a: mov dword ptr [esi + 0x58], 0x13e0
  W32((uint32_t)(esi+0x58u),0x13e0u);
  // 0x54b081: call 0x5d2230
  esp-=4; W32(esp,0x54b086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b086: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b089: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054b090:;
  // 0x54b090: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054b097:;
  // 0x54b097: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b09a: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54b09d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54b0a0: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54b0a3: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54b0a6: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54b0a9: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54b0ac: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54b0af: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54b0b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b0b3: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54b0b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54b0b8: call 0x60bf30
  esp-=4; W32(esp,0x54b0bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b0bd: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54b0c3: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54b0c7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b0ca: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54b0ce: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54b0d1: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54b0d5: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54b0db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54b0dd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54b0e0: jp 0x54b0ea
  if (pf) goto L_0054b0ea;
  // 0x54b0e2: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054b0ea:;
  // 0x54b0ea: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b0ed: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54b0f1: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54b0f5: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54b0fa: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54b0fc: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54b101: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54b102: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b103: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54b105: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54b10a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b10b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b10c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b10d: call 0x5d2310
  esp-=4; W32(esp,0x54b112u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b112: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b115: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54b116: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54b117: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b11a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054b120:;
  // 0x54b120: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b123: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b124: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54b126: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54b12d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54b130: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b131: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b134: je 0x54b169
  if ((fa==fb)) goto L_0054b169;
  // 0x54b136: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54b137: je 0x54b1a0
  if (zf) goto L_0054b1a0;
  // 0x54b139: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54b13a: jne 0x54b1b5
  if (!zf) goto L_0054b1b5;
  // 0x54b13c: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x54b141: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b142: call 0x4751c0
  esp-=4; W32(esp,0x54b147u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b147: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b148: call 0x475250
  esp-=4; W32(esp,0x54b14du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b14d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b150: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54b152: je 0x54b1b5
  if ((fr==0)) goto L_0054b1b5;
  // 0x54b154: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x54b156: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b157: call 0x5d2550
  esp-=4; W32(esp,0x54b15cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b15c: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x54b15e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b15f: call 0x5d2530
  esp-=4; W32(esp,0x54b164u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b164: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b167: jmp 0x54b1b5
  goto L_0054b1b5;
L_0054b169:;
  // 0x54b169: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b16a: call 0x473b20
  esp-=4; W32(esp,0x54b16fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b16f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b170: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b173: push 0x71c8a8
  { uint32_t v=0x71c8a8u; esp-=4; W32(esp,v); }
  // 0x54b178: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54b17a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54b17c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b17d: call 0x474260
  esp-=4; W32(esp,0x54b182u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b182: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54b184: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b185: mov dword ptr [esi + 0x58], 0x13e0
  W32((uint32_t)(esi+0x58u),0x13e0u);
  // 0x54b18c: call 0x5d2230
  esp-=4; W32(esp,0x54b191u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b191: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b194: call 0x5480f0
  esp-=4; W32(esp,0x54b199u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005480f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b199: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054b1a0:;
  // 0x54b1a0: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x54b1a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b1a6: call 0x4751c0
  esp-=4; W32(esp,0x54b1abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b1ab: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b1ae: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054b1b5:;
  // 0x54b1b5: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b1b8: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54b1bb: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54b1be: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54b1c1: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54b1c4: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54b1c7: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54b1ca: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54b1cd: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54b1d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b1d1: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54b1d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54b1d6: call 0x60bf30
  esp-=4; W32(esp,0x54b1dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b1db: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54b1e1: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54b1e5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b1e8: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54b1ec: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54b1ef: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54b1f3: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54b1f9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54b1fb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54b1fe: jp 0x54b208
  if (pf) goto L_0054b208;
  // 0x54b200: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054b208:;
  // 0x54b208: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b20b: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54b20f: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54b213: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54b218: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54b21a: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54b21f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54b220: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b221: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54b223: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54b228: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b229: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b22a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b22b: call 0x5d2310
  esp-=4; W32(esp,0x54b230u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b230: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b233: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54b234: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54b235: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b238: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054b240:;
  // 0x54b240: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b243: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b244: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54b246: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54b24d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54b250: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b251: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b254: je 0x54b27e
  if ((fa==fb)) goto L_0054b27e;
  // 0x54b256: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54b257: je 0x54b2b5
  if (zf) goto L_0054b2b5;
  // 0x54b259: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54b25a: jne 0x54b2bc
  if (!zf) goto L_0054b2bc;
  // 0x54b25c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b25d: call 0x475250
  esp-=4; W32(esp,0x54b262u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b262: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b265: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54b267: je 0x54b2bc
  if ((fr==0)) goto L_0054b2bc;
  // 0x54b269: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x54b26b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b26c: call 0x5d2550
  esp-=4; W32(esp,0x54b271u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b271: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x54b273: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b274: call 0x5d2530
  esp-=4; W32(esp,0x54b279u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b279: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b27c: jmp 0x54b2bc
  goto L_0054b2bc;
L_0054b27e:;
  // 0x54b27e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b27f: call 0x473b20
  esp-=4; W32(esp,0x54b284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b284: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b285: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b288: push 0x71c8b4
  { uint32_t v=0x71c8b4u; esp-=4; W32(esp,v); }
  // 0x54b28d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54b28f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54b291: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b292: call 0x474260
  esp-=4; W32(esp,0x54b297u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b297: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54b299: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b29a: mov dword ptr [esi + 0x58], 0x13e1
  W32((uint32_t)(esi+0x58u),0x13e1u);
  // 0x54b2a1: call 0x5d2230
  esp-=4; W32(esp,0x54b2a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b2a6: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b2a9: call 0x5480f0
  esp-=4; W32(esp,0x54b2aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005480f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b2ae: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054b2b5:;
  // 0x54b2b5: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054b2bc:;
  // 0x54b2bc: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b2bf: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54b2c2: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54b2c5: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54b2c8: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54b2cb: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54b2ce: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54b2d1: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54b2d4: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54b2d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b2d8: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54b2dc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54b2dd: call 0x60bf30
  esp-=4; W32(esp,0x54b2e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b2e2: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54b2e8: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54b2ec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b2ef: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54b2f3: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54b2f6: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54b2fa: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54b300: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54b302: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54b305: jp 0x54b30f
  if (pf) goto L_0054b30f;
  // 0x54b307: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054b30f:;
  // 0x54b30f: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b312: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54b316: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54b31a: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54b31f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54b321: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54b326: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54b327: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b328: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54b32a: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54b32f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b330: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b331: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b332: call 0x5d2310
  esp-=4; W32(esp,0x54b337u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b337: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b33a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54b33b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54b33c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b33f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054b340:;
  // 0x54b340: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b343: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b344: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54b346: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54b34d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54b350: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b351: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b354: je 0x54b389
  if ((fa==fb)) goto L_0054b389;
  // 0x54b356: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54b357: je 0x54b3c0
  if (zf) goto L_0054b3c0;
  // 0x54b359: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54b35a: jne 0x54b3d5
  if (!zf) goto L_0054b3d5;
  // 0x54b35c: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x54b361: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b362: call 0x4751c0
  esp-=4; W32(esp,0x54b367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b367: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b368: call 0x475250
  esp-=4; W32(esp,0x54b36du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b36d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b370: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54b372: je 0x54b3d5
  if ((fr==0)) goto L_0054b3d5;
  // 0x54b374: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x54b376: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b377: call 0x5d2550
  esp-=4; W32(esp,0x54b37cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b37c: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x54b37e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b37f: call 0x5d2530
  esp-=4; W32(esp,0x54b384u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b384: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b387: jmp 0x54b3d5
  goto L_0054b3d5;
L_0054b389:;
  // 0x54b389: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b38a: call 0x473b20
  esp-=4; W32(esp,0x54b38fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b38f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b390: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b393: push 0x71c8b4
  { uint32_t v=0x71c8b4u; esp-=4; W32(esp,v); }
  // 0x54b398: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54b39a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54b39c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b39d: call 0x474260
  esp-=4; W32(esp,0x54b3a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b3a2: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54b3a4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b3a5: mov dword ptr [esi + 0x58], 0x13e1
  W32((uint32_t)(esi+0x58u),0x13e1u);
  // 0x54b3ac: call 0x5d2230
  esp-=4; W32(esp,0x54b3b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b3b1: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b3b4: call 0x5480f0
  esp-=4; W32(esp,0x54b3b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005480f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b3b9: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054b3c0:;
  // 0x54b3c0: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x54b3c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54b3c6: call 0x4751c0
  esp-=4; W32(esp,0x54b3cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b3cb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b3ce: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054b3d5:;
  // 0x54b3d5: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b3d8: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54b3db: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54b3de: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54b3e1: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54b3e4: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54b3e7: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54b3ea: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54b3ed: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54b3f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b3f1: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54b3f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54b3f6: call 0x60bf30
  esp-=4; W32(esp,0x54b3fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b3fb: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54b401: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54b405: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b408: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54b40c: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54b40f: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54b413: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54b419: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54b41b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54b41e: jp 0x54b428
  if (pf) goto L_0054b428;
  // 0x54b420: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054b428:;
  // 0x54b428: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54b42b: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54b42f: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54b433: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54b438: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54b43a: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54b43f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54b440: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b441: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54b443: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54b448: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54b449: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b44a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54b44b: call 0x5d2310
  esp-=4; W32(esp,0x54b450u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b450: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b453: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54b454: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54b455: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b458: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054caf0:;
  // 0x54caf0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54caf3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54caf4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54caf5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54caf6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54caf8: call 0x548460
  esp-=4; W32(esp,0x54cafdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cafd: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54cb00: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x54cb02: call 0x548860
  esp-=4; W32(esp,0x54cb07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cb07: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x54cb0a: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x54cb10: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54cb13: call 0x60d8e0
  esp-=4; W32(esp,0x54cb18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54cb18: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x54cb1e: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54cb24: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54cb26: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54cb28: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x54cb2a: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x54cb2c: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54cb32: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x54cb34: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54cb36: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x54cb39: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x54cb3c: fstp st(0)
  y1=y1; (void)0;
  // 0x54cb3e: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x54cb44: fmul dword ptr [0x694c78]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c78u))); y1=y1*v; }
  // 0x54cb4a: call 0x662c40
  esp-=4; W32(esp,0x54cb4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cb4f: mov ecx, 0xfffffc00
  ecx=(uint32_t)(0xfffffc00u);
  // 0x54cb54: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x54cb56: cmp ecx, 0xfffffc00
  { uint32_t a=ecx, b=0xfffffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54cb5c: jg 0x54cb63
  if (((int32_t)fa>(int32_t)fb)) goto L_0054cb63;
  // 0x54cb5e: mov ecx, 0xfffffc01
  ecx=(uint32_t)(0xfffffc01u);
L_0054cb63:;
  // 0x54cb63: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54cb64: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54cb65: call 0x4751c0
  esp-=4; W32(esp,0x54cb6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cb6a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54cb6d: call 0x54b500
  esp-=4; W32(esp,0x54cb72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cb72: fld dword ptr [esi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x6cu))));
  // 0x54cb75: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54cb7b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54cb7d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54cb80: jp 0x54cc31
  if (pf) goto L_0054cc31;
  // 0x54cb86: push 0xd6
  { uint32_t v=0xd6u; esp-=4; W32(esp,v); }
  // 0x54cb8b: call 0x4a3230
  esp-=4; W32(esp,0x54cb90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cb90: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54cb93: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54cb95: jne 0x54cc31
  if ((fr!=0)) goto L_0054cc31;
  // 0x54cb9b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54cb9d: call 0x4a3230
  esp-=4; W32(esp,0x54cba2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cba2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54cba5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54cba7: je 0x54cbf0
  if ((fr==0)) goto L_0054cbf0;
  // 0x54cba9: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x54cbac: push 0x44a28000
  { uint32_t v=0x44a28000u; esp-=4; W32(esp,v); }
  // 0x54cbb1: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x54cbb6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54cbb7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54cbb8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54cbb9: call 0x5d6440
  esp-=4; W32(esp,0x54cbbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cbbe: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54cbc1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54cbc3: je 0x54cc31
  if ((fr==0)) goto L_0054cc31;
  // 0x54cbc5: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x54cbc7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54cbc8: call 0x5d2550
  esp-=4; W32(esp,0x54cbcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cbcd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54cbce: call 0x4a3240
  esp-=4; W32(esp,0x54cbd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cbd3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54cbd6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x54cbd8: call 0x547840
  esp-=4; W32(esp,0x54cbddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cbdd: call 0x547a70
  esp-=4; W32(esp,0x54cbe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cbe2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x54cbe4: call 0x5485d0
  esp-=4; W32(esp,0x54cbe9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005485d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cbe9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54cbea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54cbeb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x54cbec: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54cbef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054cbf0:;
  // 0x54cbf0: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x54cbf3: push 0x44898000
  { uint32_t v=0x44898000u; esp-=4; W32(esp,v); }
  // 0x54cbf8: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x54cbfd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54cbfe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54cbff: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54cc00: call 0x5d6440
  esp-=4; W32(esp,0x54cc05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cc05: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54cc08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54cc0a: je 0x54cc31
  if ((fr==0)) goto L_0054cc31;
  // 0x54cc0c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x54cc0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54cc0f: call 0x5d2550
  esp-=4; W32(esp,0x54cc14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cc14: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54cc17: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x54cc19: call 0x547840
  esp-=4; W32(esp,0x54cc1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cc1e: call 0x547a70
  esp-=4; W32(esp,0x54cc23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cc23: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x54cc25: call 0x5485d0
  esp-=4; W32(esp,0x54cc2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005485d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cc2a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54cc2b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54cc2c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x54cc2d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54cc30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054cc31:;
  // 0x54cc31: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x54cc36: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x54cc3b: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x54cc3d: lea ebx, [esp + 0x14]
  ebx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54cc41: call 0x548620
  esp-=4; W32(esp,0x54cc46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cc46: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54cc49: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54cc4b: je 0x54cc83
  if ((fr==0)) goto L_0054cc83;
  // 0x54cc4d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54cc4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54cc50: call 0x5d2550
  esp-=4; W32(esp,0x54cc55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cc55: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54cc58: cmp word ptr [esi + 0x156], 2
  { uint32_t a=R16((uint32_t)(esi+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54cc60: je 0x54cc72
  if ((fa==fb)) goto L_0054cc72;
  // 0x54cc62: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x54cc6b: mov dword ptr [esi + 0x68], 0
  W32((uint32_t)(esi+0x68u),0x0u);
L_0054cc72:;
  // 0x54cc72: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x54cc76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54cc77: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x54cc7a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54cc7b: call 0x60bf30
  esp-=4; W32(esp,0x54cc80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cc80: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0054cc83:;
  // 0x54cc83: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54cc86: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x54cc89: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54cc8c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54cc8f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54cc92: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54cc95: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54cc98: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54cc9b: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54cc9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54cc9f: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x54cca3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54cca4: call 0x60bf30
  esp-=4; W32(esp,0x54cca9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54cca9: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54ccaf: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x54ccb3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ccb6: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x54ccb8: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x54ccbb: call 0x5485d0
  esp-=4; W32(esp,0x54ccc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005485d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ccc0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54ccc1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ccc2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x54ccc3: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ccc6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054d3d0:;
  // 0x54d3d0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d3d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d3d4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54d3d6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54d3dd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54d3e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d3e1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d3e4: je 0x54d454
  if ((fa==fb)) goto L_0054d454;
  // 0x54d3e6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54d3e7: je 0x54d47e
  if (zf) goto L_0054d47e;
  // 0x54d3ed: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54d3ee: jne 0x54d485
  if (!zf) goto L_0054d485;
  // 0x54d3f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d3f5: call 0x475250
  esp-=4; W32(esp,0x54d3fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d3fa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d3fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54d3ff: je 0x54d485
  if ((fr==0)) goto L_0054d485;
  // 0x54d405: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54d40b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54d411: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54d413: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54d416: jp 0x54d42d
  if (pf) goto L_0054d42d;
  // 0x54d418: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x54d41a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d41b: call 0x5d2550
  esp-=4; W32(esp,0x54d420u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d420: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x54d422: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d423: call 0x5d2530
  esp-=4; W32(esp,0x54d428u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d428: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d42b: jmp 0x54d485
  goto L_0054d485;
L_0054d42d:;
  // 0x54d42d: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x54d42f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d430: call 0x5d2550
  esp-=4; W32(esp,0x54d435u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d435: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54d437: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d438: call 0x5d2530
  esp-=4; W32(esp,0x54d43du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d43d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d440: cmp word ptr [esi + 0x64], 4
  { uint32_t a=R16((uint32_t)(esi+0x64u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54d445: je 0x54d485
  if ((fa==fb)) goto L_0054d485;
  // 0x54d447: call 0x5480f0
  esp-=4; W32(esp,0x54d44cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005480f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d44c: mov word ptr [esi + 0x64], 3
  W16((uint32_t)(esi+0x64u),0x3u);
  // 0x54d452: jmp 0x54d485
  goto L_0054d485;
L_0054d454:;
  // 0x54d454: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d455: call 0x473b20
  esp-=4; W32(esp,0x54d45au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d45a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d45b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d45e: push 0x71c860
  { uint32_t v=0x71c860u; esp-=4; W32(esp,v); }
  // 0x54d463: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54d465: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54d467: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d468: call 0x474260
  esp-=4; W32(esp,0x54d46du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d46d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d470: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x54d477: mov dword ptr [esi + 0x58], 0x13da
  W32((uint32_t)(esi+0x58u),0x13dau);
L_0054d47e:;
  // 0x54d47e: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054d485:;
  // 0x54d485: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d488: call 0x60d8e0
  esp-=4; W32(esp,0x54d48du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54d48d: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x54d493: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54d499: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54d49b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54d49d: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x54d49f: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x54d4a1: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54d4a7: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x54d4a9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54d4ab: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x54d4ae: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x54d4b1: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d4b4: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54d4b7: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54d4ba: fstp st(0)
  y1=y1; (void)0;
  // 0x54d4bc: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54d4bf: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54d4c2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54d4c5: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54d4c8: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54d4cb: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54d4ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d4cf: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54d4d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54d4d4: call 0x60bf30
  esp-=4; W32(esp,0x54d4d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d4d9: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54d4df: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54d4e3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d4e6: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54d4ea: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54d4ed: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54d4f1: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54d4f7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54d4f9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54d4fc: jp 0x54d506
  if (pf) goto L_0054d506;
  // 0x54d4fe: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054d506:;
  // 0x54d506: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d509: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54d50d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54d511: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54d516: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54d518: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54d51d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54d51e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d51f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54d521: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54d526: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d527: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d528: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d529: call 0x5d2310
  esp-=4; W32(esp,0x54d52eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d52e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d531: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54d532: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54d533: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d536: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054d540:;
  // 0x54d540: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d543: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d544: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54d546: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54d54d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54d550: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d551: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d554: je 0x54d5c4
  if ((fa==fb)) goto L_0054d5c4;
  // 0x54d556: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54d557: je 0x54d5ee
  if (zf) goto L_0054d5ee;
  // 0x54d55d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54d55e: jne 0x54d5f5
  if (!zf) goto L_0054d5f5;
  // 0x54d564: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d565: call 0x475250
  esp-=4; W32(esp,0x54d56au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d56a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d56d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54d56f: je 0x54d5f5
  if ((fr==0)) goto L_0054d5f5;
  // 0x54d575: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54d57b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54d581: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54d583: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54d586: jp 0x54d59d
  if (pf) goto L_0054d59d;
  // 0x54d588: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x54d58a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d58b: call 0x5d2550
  esp-=4; W32(esp,0x54d590u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d590: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x54d592: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d593: call 0x5d2530
  esp-=4; W32(esp,0x54d598u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d598: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d59b: jmp 0x54d5f5
  goto L_0054d5f5;
L_0054d59d:;
  // 0x54d59d: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x54d59f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d5a0: call 0x5d2550
  esp-=4; W32(esp,0x54d5a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d5a5: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x54d5a7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d5a8: call 0x5d2530
  esp-=4; W32(esp,0x54d5adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d5ad: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d5b0: cmp word ptr [esi + 0x64], 4
  { uint32_t a=R16((uint32_t)(esi+0x64u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54d5b5: je 0x54d5f5
  if ((fa==fb)) goto L_0054d5f5;
  // 0x54d5b7: call 0x5480f0
  esp-=4; W32(esp,0x54d5bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005480f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d5bc: mov word ptr [esi + 0x64], 3
  W16((uint32_t)(esi+0x64u),0x3u);
  // 0x54d5c2: jmp 0x54d5f5
  goto L_0054d5f5;
L_0054d5c4:;
  // 0x54d5c4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d5c5: call 0x473b20
  esp-=4; W32(esp,0x54d5cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d5ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d5cb: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d5ce: push 0x71c848
  { uint32_t v=0x71c848u; esp-=4; W32(esp,v); }
  // 0x54d5d3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54d5d5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54d5d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d5d8: call 0x474260
  esp-=4; W32(esp,0x54d5ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d5dd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d5e0: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x54d5e7: mov dword ptr [esi + 0x58], 0x13d8
  W32((uint32_t)(esi+0x58u),0x13d8u);
L_0054d5ee:;
  // 0x54d5ee: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054d5f5:;
  // 0x54d5f5: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d5f8: call 0x60d8e0
  esp-=4; W32(esp,0x54d5fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54d5fd: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x54d603: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54d609: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54d60b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54d60d: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x54d60f: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x54d611: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54d617: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x54d619: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54d61b: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x54d61e: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x54d621: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d624: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54d627: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54d62a: fstp st(0)
  y1=y1; (void)0;
  // 0x54d62c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54d62f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54d632: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54d635: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54d638: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54d63b: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54d63e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d63f: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54d643: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54d644: call 0x60bf30
  esp-=4; W32(esp,0x54d649u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d649: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54d64f: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54d653: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d656: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54d65a: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54d65d: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54d661: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54d667: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54d669: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54d66c: jp 0x54d676
  if (pf) goto L_0054d676;
  // 0x54d66e: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054d676:;
  // 0x54d676: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d679: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54d67d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54d681: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54d686: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54d688: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54d68d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54d68e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d68f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54d691: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54d696: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d697: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d698: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d699: call 0x5d2310
  esp-=4; W32(esp,0x54d69eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d69e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d6a1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54d6a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54d6a3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d6a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054d6b0:;
  // 0x54d6b0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d6b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d6b4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54d6b6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54d6bd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54d6c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d6c1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d6c4: je 0x54d734
  if ((fa==fb)) goto L_0054d734;
  // 0x54d6c6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54d6c7: je 0x54d75e
  if (zf) goto L_0054d75e;
  // 0x54d6cd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54d6ce: jne 0x54d765
  if (!zf) goto L_0054d765;
  // 0x54d6d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d6d5: call 0x475250
  esp-=4; W32(esp,0x54d6dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d6da: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d6dd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54d6df: je 0x54d765
  if ((fr==0)) goto L_0054d765;
  // 0x54d6e5: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54d6eb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54d6f1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54d6f3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54d6f6: jp 0x54d70d
  if (pf) goto L_0054d70d;
  // 0x54d6f8: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x54d6fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d6fb: call 0x5d2550
  esp-=4; W32(esp,0x54d700u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d700: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x54d702: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d703: call 0x5d2530
  esp-=4; W32(esp,0x54d708u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d708: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d70b: jmp 0x54d765
  goto L_0054d765;
L_0054d70d:;
  // 0x54d70d: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x54d70f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d710: call 0x5d2550
  esp-=4; W32(esp,0x54d715u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d715: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54d717: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d718: call 0x5d2530
  esp-=4; W32(esp,0x54d71du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d71d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d720: cmp word ptr [esi + 0x64], 4
  { uint32_t a=R16((uint32_t)(esi+0x64u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54d725: je 0x54d765
  if ((fa==fb)) goto L_0054d765;
  // 0x54d727: call 0x5480f0
  esp-=4; W32(esp,0x54d72cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005480f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d72c: mov word ptr [esi + 0x64], 3
  W16((uint32_t)(esi+0x64u),0x3u);
  // 0x54d732: jmp 0x54d765
  goto L_0054d765;
L_0054d734:;
  // 0x54d734: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d735: call 0x473b20
  esp-=4; W32(esp,0x54d73au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d73a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d73b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d73e: push 0x71c854
  { uint32_t v=0x71c854u; esp-=4; W32(esp,v); }
  // 0x54d743: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54d745: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54d747: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d748: call 0x474260
  esp-=4; W32(esp,0x54d74du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d74d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d750: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x54d757: mov dword ptr [esi + 0x58], 0x13d9
  W32((uint32_t)(esi+0x58u),0x13d9u);
L_0054d75e:;
  // 0x54d75e: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054d765:;
  // 0x54d765: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d768: call 0x60d8e0
  esp-=4; W32(esp,0x54d76du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54d76d: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x54d773: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54d779: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54d77b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54d77d: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x54d77f: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x54d781: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54d787: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x54d789: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54d78b: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x54d78e: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x54d791: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d794: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54d797: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54d79a: fstp st(0)
  y1=y1; (void)0;
  // 0x54d79c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54d79f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54d7a2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54d7a5: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54d7a8: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54d7ab: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54d7ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d7af: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54d7b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54d7b4: call 0x60bf30
  esp-=4; W32(esp,0x54d7b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d7b9: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54d7bf: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54d7c3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d7c6: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54d7ca: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54d7cd: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54d7d1: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54d7d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54d7d9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54d7dc: jp 0x54d7e6
  if (pf) goto L_0054d7e6;
  // 0x54d7de: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054d7e6:;
  // 0x54d7e6: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54d7e9: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54d7ed: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54d7f1: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54d7f6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54d7f8: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54d7fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54d7fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d7ff: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54d801: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54d806: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d807: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d808: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d809: call 0x5d2310
  esp-=4; W32(esp,0x54d80eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d80e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d811: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54d812: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54d813: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d816: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054d820:;
  // 0x54d820: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d823: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54d824: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d825: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d826: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x54d828: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x54d82f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54d832: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54d835: je 0x54d83f
  if ((fa==fb)) goto L_0054d83f;
  // 0x54d837: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54d838: je 0x54d871
  if (zf) goto L_0054d871;
  // 0x54d83a: jmp 0x54d8e6
  goto L_0054d8e6;
L_0054d83f:;
  // 0x54d83f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54d840: call 0x473b20
  esp-=4; W32(esp,0x54d845u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d845: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d846: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54d849: push 0x71c818
  { uint32_t v=0x71c818u; esp-=4; W32(esp,v); }
  // 0x54d84e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54d850: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54d852: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d853: call 0x474260
  esp-=4; W32(esp,0x54d858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d858: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54d85a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54d85b: mov dword ptr [edi + 0x58], 0x13d4
  W32((uint32_t)(edi+0x58u),0x13d4u);
  // 0x54d862: call 0x5d2210
  esp-=4; W32(esp,0x54d867u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d867: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d86a: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0054d871:;
  // 0x54d871: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54d876: push 0x42480000
  { uint32_t v=0x42480000u; esp-=4; W32(esp,v); }
  // 0x54d87b: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x54d87d: call 0x547dc0
  esp-=4; W32(esp,0x54d882u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d882: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d885: call 0x54ac40
  esp-=4; W32(esp,0x54d88au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054ac40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54d88a: fstp dword ptr [ebx + 0x124]
  W32((uint32_t)(ebx+0x124u), rt_u32f((float)y1)); (void)0;
  // 0x54d890: mov ecx, dword ptr [edi + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x70u)));
  // 0x54d893: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x54d897: call 0x60d8e0
  esp-=4; W32(esp,0x54d89cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54d89c: fsubr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v-y1; }
  // 0x54d8a0: fst dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1));
  // 0x54d8a3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54d8a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54d8ab: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54d8ae: jp 0x54d8e6
  if (pf) goto L_0054d8e6;
  // 0x54d8b0: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x54d8b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d8b3: call 0x5d2550
  esp-=4; W32(esp,0x54d8b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d8b8: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x54d8ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d8bb: call 0x5d2530
  esp-=4; W32(esp,0x54d8c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d8c0: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54d8c2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54d8c3: mov dword ptr [edi + 0x70], 0
  W32((uint32_t)(edi+0x70u),0x0u);
  // 0x54d8ca: call 0x5d2230
  esp-=4; W32(esp,0x54d8cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d8cf: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d8d2: cmp word ptr [edi + 0x64], 2
  { uint32_t a=R16((uint32_t)(edi+0x64u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54d8d7: je 0x54d8e6
  if ((fa==fb)) goto L_0054d8e6;
  // 0x54d8d9: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x54d8db: call 0x5480f0
  esp-=4; W32(esp,0x54d8e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005480f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d8e0: mov word ptr [edi + 0x64], 1
  W16((uint32_t)(edi+0x64u),0x1u);
L_0054d8e6:;
  // 0x54d8e6: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x54d8e8: call 0x547cc0
  esp-=4; W32(esp,0x54d8edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d8ed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54d8ef: je 0x54d8fd
  if ((fr==0)) goto L_0054d8fd;
  // 0x54d8f1: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x54d8fb: jmp 0x54d92b
  goto L_0054d92b;
L_0054d8fd:;
  // 0x54d8fd: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54d900: call 0x60d8e0
  esp-=4; W32(esp,0x54d905u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54d905: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x54d90b: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x54d911: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54d913: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54d915: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x54d917: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x54d919: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x54d91f: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x54d921: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54d923: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x54d926: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x54d929: fstp st(0)
  y1=y1; (void)0;
L_0054d92b:;
  // 0x54d92b: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54d92e: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x54d931: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54d934: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54d937: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54d93a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54d93d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54d940: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54d943: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54d946: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d947: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x54d94b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54d94c: call 0x60bf30
  esp-=4; W32(esp,0x54d951u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d951: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54d957: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x54d95b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d95e: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x54d962: fst dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1));
  // 0x54d965: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54d969: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54d96f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54d971: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54d974: jp 0x54d97e
  if (pf) goto L_0054d97e;
  // 0x54d976: mov dword ptr [esp + 0xc], 0x437a0000
  W32((uint32_t)(esp+0xcu),0x437a0000u);
L_0054d97e:;
  // 0x54d97e: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54d981: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x54d985: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54d989: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54d98e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54d990: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54d995: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d996: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d997: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54d999: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54d99e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54d99f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d9a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d9a1: call 0x5d2310
  esp-=4; W32(esp,0x54d9a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d9a6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d9a9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54d9aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54d9ab: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x54d9ac: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d9af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054d9b0:;
  // 0x54d9b0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d9b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54d9b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54d9b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54d9b6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x54d9b8: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x54d9bf: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54d9c2: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54d9c5: je 0x54d9cf
  if ((fa==fb)) goto L_0054d9cf;
  // 0x54d9c7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54d9c8: je 0x54da01
  if (zf) goto L_0054da01;
  // 0x54d9ca: jmp 0x54da76
  goto L_0054da76;
L_0054d9cf:;
  // 0x54d9cf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54d9d0: call 0x473b20
  esp-=4; W32(esp,0x54d9d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d9d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d9d6: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54d9d9: push 0x71c80c
  { uint32_t v=0x71c80cu; esp-=4; W32(esp,v); }
  // 0x54d9de: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54d9e0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54d9e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54d9e3: call 0x474260
  esp-=4; W32(esp,0x54d9e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d9e8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54d9ea: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54d9eb: mov dword ptr [edi + 0x58], 0x13d3
  W32((uint32_t)(edi+0x58u),0x13d3u);
  // 0x54d9f2: call 0x5d2210
  esp-=4; W32(esp,0x54d9f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54d9f7: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54d9fa: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0054da01:;
  // 0x54da01: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54da06: push 0x42480000
  { uint32_t v=0x42480000u; esp-=4; W32(esp,v); }
  // 0x54da0b: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x54da0d: call 0x547dc0
  esp-=4; W32(esp,0x54da12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54da12: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54da15: call 0x54ac40
  esp-=4; W32(esp,0x54da1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054ac40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54da1a: fstp dword ptr [ebx + 0x124]
  W32((uint32_t)(ebx+0x124u), rt_u32f((float)y1)); (void)0;
  // 0x54da20: mov ecx, dword ptr [edi + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x70u)));
  // 0x54da23: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x54da27: call 0x60d8e0
  esp-=4; W32(esp,0x54da2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54da2c: fsubr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v-y1; }
  // 0x54da30: fst dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1));
  // 0x54da33: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54da39: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54da3b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54da3e: jp 0x54da76
  if (pf) goto L_0054da76;
  // 0x54da40: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x54da42: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54da43: call 0x5d2550
  esp-=4; W32(esp,0x54da48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54da48: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x54da4a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54da4b: call 0x5d2530
  esp-=4; W32(esp,0x54da50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54da50: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54da52: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54da53: mov dword ptr [edi + 0x70], 0
  W32((uint32_t)(edi+0x70u),0x0u);
  // 0x54da5a: call 0x5d2230
  esp-=4; W32(esp,0x54da5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54da5f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54da62: cmp word ptr [edi + 0x64], 2
  { uint32_t a=R16((uint32_t)(edi+0x64u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54da67: je 0x54da76
  if ((fa==fb)) goto L_0054da76;
  // 0x54da69: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x54da6b: call 0x5480f0
  esp-=4; W32(esp,0x54da70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005480f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54da70: mov word ptr [edi + 0x64], 1
  W16((uint32_t)(edi+0x64u),0x1u);
L_0054da76:;
  // 0x54da76: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x54da78: call 0x547cc0
  esp-=4; W32(esp,0x54da7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54da7d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54da7f: je 0x54da8d
  if ((fr==0)) goto L_0054da8d;
  // 0x54da81: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x54da8b: jmp 0x54dabb
  goto L_0054dabb;
L_0054da8d:;
  // 0x54da8d: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54da90: call 0x60d8e0
  esp-=4; W32(esp,0x54da95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54da95: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x54da9b: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x54daa1: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54daa3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54daa5: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x54daa7: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x54daa9: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x54daaf: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x54dab1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54dab3: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x54dab6: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x54dab9: fstp st(0)
  y1=y1; (void)0;
L_0054dabb:;
  // 0x54dabb: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54dabe: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x54dac1: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54dac4: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54dac7: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54daca: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54dacd: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54dad0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54dad3: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54dad6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54dad7: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x54dadb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54dadc: call 0x60bf30
  esp-=4; W32(esp,0x54dae1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dae1: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54dae7: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x54daeb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54daee: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x54daf2: fst dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1));
  // 0x54daf5: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54daf9: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54daff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54db01: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54db04: jp 0x54db0e
  if (pf) goto L_0054db0e;
  // 0x54db06: mov dword ptr [esp + 0xc], 0x437a0000
  W32((uint32_t)(esp+0xcu),0x437a0000u);
L_0054db0e:;
  // 0x54db0e: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54db11: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x54db15: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54db19: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54db1e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54db20: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54db25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54db26: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54db27: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54db29: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54db2e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54db2f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54db30: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54db31: call 0x5d2310
  esp-=4; W32(esp,0x54db36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54db36: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54db39: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54db3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54db3b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x54db3c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54db3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054db40:;
  // 0x54db40: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54db43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54db44: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54db46: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54db4d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54db50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54db51: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54db54: je 0x54dc18
  if ((fa==fb)) goto L_0054dc18;
  // 0x54db5a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54db5b: je 0x54dc4a
  if (zf) goto L_0054dc4a;
  // 0x54db61: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54db62: jne 0x54dc64
  if (!zf) goto L_0054dc64;
  // 0x54db68: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x54db6b: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x54db6f: call 0x60d8e0
  esp-=4; W32(esp,0x54db74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54db74: fsubr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=v-y1; }
  // 0x54db78: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54db79: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54db7c: call 0x475250
  esp-=4; W32(esp,0x54db81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54db81: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54db84: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54db86: je 0x54dc64
  if ((fr==0)) goto L_0054dc64;
  // 0x54db8c: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54db92: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54db98: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54db9a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54db9d: jp 0x54dbb7
  if (pf) goto L_0054dbb7;
  // 0x54db9f: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x54dba1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dba2: call 0x5d2550
  esp-=4; W32(esp,0x54dba7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dba7: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x54dba9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dbaa: call 0x5d2530
  esp-=4; W32(esp,0x54dbafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dbaf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54dbb2: jmp 0x54dc64
  goto L_0054dc64;
L_0054dbb7:;
  // 0x54dbb7: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x54dbba: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54dbc0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54dbc2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54dbc5: jp 0x54dbf2
  if (pf) goto L_0054dbf2;
  // 0x54dbc7: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x54dbc9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dbca: call 0x5d2550
  esp-=4; W32(esp,0x54dbcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dbcf: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x54dbd1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dbd2: call 0x5d2530
  esp-=4; W32(esp,0x54dbd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dbd7: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54dbd9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54dbda: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x54dbe1: call 0x5d2230
  esp-=4; W32(esp,0x54dbe6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dbe6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54dbe9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x54dbeb: call 0x54b5a0
  esp-=4; W32(esp,0x54dbf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dbf0: jmp 0x54dc64
  goto L_0054dc64;
L_0054dbf2:;
  // 0x54dbf2: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x54dbf4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dbf5: call 0x5d2550
  esp-=4; W32(esp,0x54dbfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dbfa: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x54dbfc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dbfd: call 0x5d2530
  esp-=4; W32(esp,0x54dc02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dc02: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54dc04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54dc05: call 0x5d2210
  esp-=4; W32(esp,0x54dc0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dc0a: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x54dc0d: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x54dc13: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54dc16: jmp 0x54dc61
  goto L_0054dc61;
L_0054dc18:;
  // 0x54dc18: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54dc19: call 0x473b20
  esp-=4; W32(esp,0x54dc1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dc1e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54dc21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54dc22: push 0x71c878
  { uint32_t v=0x71c878u; esp-=4; W32(esp,v); }
  // 0x54dc27: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54dc29: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54dc2b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54dc2c: call 0x474260
  esp-=4; W32(esp,0x54dc31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dc31: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54dc33: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54dc34: mov dword ptr [esi + 0x58], 0x13dc
  W32((uint32_t)(esi+0x58u),0x13dcu);
  // 0x54dc3b: call 0x5d2230
  esp-=4; W32(esp,0x54dc40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dc40: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54dc43: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054dc4a:;
  // 0x54dc4a: mov edx, dword ptr [esi + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x54dc4d: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x54dc51: call 0x60d8e0
  esp-=4; W32(esp,0x54dc56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54dc56: fsubr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=v-y1; }
  // 0x54dc5a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054dc61:;
  // 0x54dc61: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
L_0054dc64:;
  // 0x54dc64: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54dc67: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x54dc6a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54dc6d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54dc70: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54dc73: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54dc76: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54dc79: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54dc7c: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54dc7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54dc80: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54dc84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54dc85: call 0x60bf30
  esp-=4; W32(esp,0x54dc8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dc8a: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54dc90: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54dc94: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54dc97: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54dc9b: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54dc9e: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54dca2: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54dca8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54dcaa: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54dcad: jp 0x54dcb7
  if (pf) goto L_0054dcb7;
  // 0x54dcaf: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054dcb7:;
  // 0x54dcb7: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54dcba: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54dcbe: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54dcc2: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54dcc7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54dcc9: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54dcce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54dccf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dcd0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54dcd2: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54dcd7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54dcd8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dcd9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dcda: call 0x5d2310
  esp-=4; W32(esp,0x54dcdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dcdf: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54dce2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54dce3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54dce4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54dce7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054dcf0:;
  // 0x54dcf0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54dcf3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dcf4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54dcf6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54dcfd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54dd00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54dd01: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54dd04: je 0x54ddd6
  if ((fa==fb)) goto L_0054ddd6;
  // 0x54dd0a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54dd0b: je 0x54de08
  if (zf) goto L_0054de08;
  // 0x54dd11: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54dd12: jne 0x54de30
  if (!zf) goto L_0054de30;
  // 0x54dd18: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x54dd1d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54dd1e: call 0x4751c0
  esp-=4; W32(esp,0x54dd23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dd23: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x54dd26: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x54dd2a: call 0x60d8e0
  esp-=4; W32(esp,0x54dd2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54dd2f: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v-y1; }
  // 0x54dd33: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54dd34: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54dd37: call 0x475250
  esp-=4; W32(esp,0x54dd3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dd3c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54dd3f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54dd41: je 0x54de30
  if ((fr==0)) goto L_0054de30;
  // 0x54dd47: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54dd4d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54dd53: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54dd55: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54dd58: jp 0x54dd72
  if (pf) goto L_0054dd72;
  // 0x54dd5a: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x54dd5c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dd5d: call 0x5d2550
  esp-=4; W32(esp,0x54dd62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dd62: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x54dd64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dd65: call 0x5d2530
  esp-=4; W32(esp,0x54dd6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dd6a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54dd6d: jmp 0x54de30
  goto L_0054de30;
L_0054dd72:;
  // 0x54dd72: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x54dd75: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54dd7b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54dd7d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54dd80: jp 0x54ddb0
  if (pf) goto L_0054ddb0;
  // 0x54dd82: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x54dd84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dd85: call 0x5d2550
  esp-=4; W32(esp,0x54dd8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dd8a: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x54dd8c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dd8d: call 0x5d2530
  esp-=4; W32(esp,0x54dd92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dd92: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54dd94: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54dd95: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x54dd9c: call 0x5d2230
  esp-=4; W32(esp,0x54dda1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dda1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54dda4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x54dda6: call 0x54b5a0
  esp-=4; W32(esp,0x54ddabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ddab: jmp 0x54de30
  goto L_0054de30;
L_0054ddb0:;
  // 0x54ddb0: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x54ddb2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ddb3: call 0x5d2550
  esp-=4; W32(esp,0x54ddb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ddb8: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x54ddba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ddbb: call 0x5d2530
  esp-=4; W32(esp,0x54ddc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ddc0: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54ddc2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54ddc3: call 0x5d2210
  esp-=4; W32(esp,0x54ddc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ddc8: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x54ddcb: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x54ddd1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ddd4: jmp 0x54de2d
  goto L_0054de2d;
L_0054ddd6:;
  // 0x54ddd6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54ddd7: call 0x473b20
  esp-=4; W32(esp,0x54dddcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dddc: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54dddf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54dde0: push 0x71c878
  { uint32_t v=0x71c878u; esp-=4; W32(esp,v); }
  // 0x54dde5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54dde7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54dde9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54ddea: call 0x474260
  esp-=4; W32(esp,0x54ddefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ddef: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54ddf1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54ddf2: mov dword ptr [esi + 0x58], 0x13dc
  W32((uint32_t)(esi+0x58u),0x13dcu);
  // 0x54ddf9: call 0x5d2230
  esp-=4; W32(esp,0x54ddfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ddfe: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54de01: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054de08:;
  // 0x54de08: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x54de0d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54de0e: call 0x4751c0
  esp-=4; W32(esp,0x54de13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54de13: mov edx, dword ptr [esi + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x54de16: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54de19: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x54de1d: call 0x60d8e0
  esp-=4; W32(esp,0x54de22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54de22: fsubr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=v-y1; }
  // 0x54de26: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054de2d:;
  // 0x54de2d: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
L_0054de30:;
  // 0x54de30: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54de33: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x54de36: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54de39: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54de3c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54de3f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54de42: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54de45: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54de48: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54de4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54de4c: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54de50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54de51: call 0x60bf30
  esp-=4; W32(esp,0x54de56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54de56: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54de5c: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54de60: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54de63: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54de67: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54de6a: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54de6e: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54de74: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54de76: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54de79: jp 0x54de83
  if (pf) goto L_0054de83;
  // 0x54de7b: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054de83:;
  // 0x54de83: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54de86: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54de8a: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54de8e: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54de93: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54de95: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54de9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54de9b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54de9c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54de9e: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54dea3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54dea4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dea5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dea6: call 0x5d2310
  esp-=4; W32(esp,0x54deabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54deab: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54deae: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54deaf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54deb0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54deb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054dec0:;
  // 0x54dec0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54dec3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54dec4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54dec6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54decd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54ded0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54ded1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54ded4: je 0x54df98
  if ((fa==fb)) goto L_0054df98;
  // 0x54deda: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54dedb: je 0x54dfca
  if (zf) goto L_0054dfca;
  // 0x54dee1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54dee2: jne 0x54dfe4
  if (!zf) goto L_0054dfe4;
  // 0x54dee8: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x54deeb: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x54deef: call 0x60d8e0
  esp-=4; W32(esp,0x54def4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54def4: fsubr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=v-y1; }
  // 0x54def8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54def9: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54defc: call 0x475250
  esp-=4; W32(esp,0x54df01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54df01: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54df04: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54df06: je 0x54dfe4
  if ((fr==0)) goto L_0054dfe4;
  // 0x54df0c: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54df12: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54df18: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54df1a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54df1d: jp 0x54df37
  if (pf) goto L_0054df37;
  // 0x54df1f: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x54df21: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54df22: call 0x5d2550
  esp-=4; W32(esp,0x54df27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54df27: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x54df29: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54df2a: call 0x5d2530
  esp-=4; W32(esp,0x54df2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54df2f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54df32: jmp 0x54dfe4
  goto L_0054dfe4;
L_0054df37:;
  // 0x54df37: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x54df3a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54df40: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54df42: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54df45: jp 0x54df72
  if (pf) goto L_0054df72;
  // 0x54df47: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x54df49: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54df4a: call 0x5d2550
  esp-=4; W32(esp,0x54df4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54df4f: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x54df51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54df52: call 0x5d2530
  esp-=4; W32(esp,0x54df57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54df57: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54df59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54df5a: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x54df61: call 0x5d2230
  esp-=4; W32(esp,0x54df66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54df66: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54df69: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x54df6b: call 0x54b5a0
  esp-=4; W32(esp,0x54df70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54df70: jmp 0x54dfe4
  goto L_0054dfe4;
L_0054df72:;
  // 0x54df72: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x54df74: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54df75: call 0x5d2550
  esp-=4; W32(esp,0x54df7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54df7a: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54df7c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54df7d: call 0x5d2530
  esp-=4; W32(esp,0x54df82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54df82: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54df84: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54df85: call 0x5d2210
  esp-=4; W32(esp,0x54df8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54df8a: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x54df8d: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x54df93: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54df96: jmp 0x54dfe1
  goto L_0054dfe1;
L_0054df98:;
  // 0x54df98: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54df99: call 0x473b20
  esp-=4; W32(esp,0x54df9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54df9e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54dfa1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54dfa2: push 0x71c884
  { uint32_t v=0x71c884u; esp-=4; W32(esp,v); }
  // 0x54dfa7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54dfa9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54dfab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54dfac: call 0x474260
  esp-=4; W32(esp,0x54dfb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dfb1: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54dfb3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54dfb4: mov dword ptr [esi + 0x58], 0x13dd
  W32((uint32_t)(esi+0x58u),0x13ddu);
  // 0x54dfbb: call 0x5d2230
  esp-=4; W32(esp,0x54dfc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54dfc0: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54dfc3: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054dfca:;
  // 0x54dfca: mov edx, dword ptr [esi + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x54dfcd: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x54dfd1: call 0x60d8e0
  esp-=4; W32(esp,0x54dfd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54dfd6: fsubr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=v-y1; }
  // 0x54dfda: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054dfe1:;
  // 0x54dfe1: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
L_0054dfe4:;
  // 0x54dfe4: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54dfe7: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x54dfea: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54dfed: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54dff0: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54dff3: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54dff6: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54dff9: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54dffc: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54dfff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54e000: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54e004: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54e005: call 0x60bf30
  esp-=4; W32(esp,0x54e00au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e00a: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54e010: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54e014: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54e017: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54e01b: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54e01e: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54e022: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54e028: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54e02a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54e02d: jp 0x54e037
  if (pf) goto L_0054e037;
  // 0x54e02f: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054e037:;
  // 0x54e037: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54e03a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54e03e: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54e042: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54e047: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54e049: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54e04e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54e04f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54e050: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54e052: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54e057: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54e058: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54e059: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54e05a: call 0x5d2310
  esp-=4; W32(esp,0x54e05fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e05f: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54e062: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54e063: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54e064: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54e067: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054e070:;
  // 0x54e070: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54e073: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54e074: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54e076: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54e07d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54e080: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54e081: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54e084: je 0x54e156
  if ((fa==fb)) goto L_0054e156;
  // 0x54e08a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54e08b: je 0x54e188
  if (zf) goto L_0054e188;
  // 0x54e091: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54e092: jne 0x54e1b0
  if (!zf) goto L_0054e1b0;
  // 0x54e098: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x54e09d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54e09e: call 0x4751c0
  esp-=4; W32(esp,0x54e0a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e0a3: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x54e0a6: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x54e0aa: call 0x60d8e0
  esp-=4; W32(esp,0x54e0afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54e0af: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v-y1; }
  // 0x54e0b3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54e0b4: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54e0b7: call 0x475250
  esp-=4; W32(esp,0x54e0bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e0bc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54e0bf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54e0c1: je 0x54e1b0
  if ((fr==0)) goto L_0054e1b0;
  // 0x54e0c7: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54e0cd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54e0d3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54e0d5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54e0d8: jp 0x54e0f2
  if (pf) goto L_0054e0f2;
  // 0x54e0da: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x54e0dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54e0dd: call 0x5d2550
  esp-=4; W32(esp,0x54e0e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e0e2: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x54e0e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54e0e5: call 0x5d2530
  esp-=4; W32(esp,0x54e0eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e0ea: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54e0ed: jmp 0x54e1b0
  goto L_0054e1b0;
L_0054e0f2:;
  // 0x54e0f2: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x54e0f5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54e0fb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54e0fd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54e100: jp 0x54e130
  if (pf) goto L_0054e130;
  // 0x54e102: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x54e104: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54e105: call 0x5d2550
  esp-=4; W32(esp,0x54e10au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e10a: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x54e10c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54e10d: call 0x5d2530
  esp-=4; W32(esp,0x54e112u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e112: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54e114: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54e115: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x54e11c: call 0x5d2230
  esp-=4; W32(esp,0x54e121u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e121: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54e124: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x54e126: call 0x54b5a0
  esp-=4; W32(esp,0x54e12bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e12b: jmp 0x54e1b0
  goto L_0054e1b0;
L_0054e130:;
  // 0x54e130: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x54e132: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54e133: call 0x5d2550
  esp-=4; W32(esp,0x54e138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e138: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54e13a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54e13b: call 0x5d2530
  esp-=4; W32(esp,0x54e140u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e140: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54e142: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54e143: call 0x5d2210
  esp-=4; W32(esp,0x54e148u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e148: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x54e14b: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x54e151: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54e154: jmp 0x54e1ad
  goto L_0054e1ad;
L_0054e156:;
  // 0x54e156: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54e157: call 0x473b20
  esp-=4; W32(esp,0x54e15cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e15c: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54e15f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54e160: push 0x71c884
  { uint32_t v=0x71c884u; esp-=4; W32(esp,v); }
  // 0x54e165: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54e167: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54e169: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54e16a: call 0x474260
  esp-=4; W32(esp,0x54e16fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e16f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54e171: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54e172: mov dword ptr [esi + 0x58], 0x13dd
  W32((uint32_t)(esi+0x58u),0x13ddu);
  // 0x54e179: call 0x5d2230
  esp-=4; W32(esp,0x54e17eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e17e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54e181: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054e188:;
  // 0x54e188: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x54e18d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54e18e: call 0x4751c0
  esp-=4; W32(esp,0x54e193u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e193: mov edx, dword ptr [esi + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x54e196: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54e199: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x54e19d: call 0x60d8e0
  esp-=4; W32(esp,0x54e1a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54e1a2: fsubr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=v-y1; }
  // 0x54e1a6: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054e1ad:;
  // 0x54e1ad: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
L_0054e1b0:;
  // 0x54e1b0: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54e1b3: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x54e1b6: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54e1b9: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54e1bc: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54e1bf: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54e1c2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54e1c5: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54e1c8: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54e1cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54e1cc: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54e1d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54e1d1: call 0x60bf30
  esp-=4; W32(esp,0x54e1d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e1d6: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54e1dc: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54e1e0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54e1e3: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54e1e7: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54e1ea: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54e1ee: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54e1f4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54e1f6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54e1f9: jp 0x54e203
  if (pf) goto L_0054e203;
  // 0x54e1fb: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054e203:;
  // 0x54e203: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54e206: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54e20a: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54e20e: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54e213: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54e215: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54e21a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54e21b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54e21c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54e21e: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54e223: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54e224: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54e225: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54e226: call 0x5d2310
  esp-=4; W32(esp,0x54e22bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54e22b: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54e22e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54e22f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54e230: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54e233: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054ed10:;
  // 0x54ed10: movzx ecx, word ptr [eax + 0x152]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x152u)));
  // 0x54ed17: cmp ecx, 0x1f
  { uint32_t a=ecx, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54ed1a: ja 0x54edea
  if ((fa>fb)) goto L_0054edea;
  // 0x54ed20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ed21: jmp dword ptr [ecx*4 + 0x54edec]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x54edecu)); switch (t) { case 0x54ed28u: goto L_0054ed28; case 0x54ed2eu: goto L_0054ed2e; case 0x54ed34u: goto L_0054ed34; case 0x54ed3au: goto L_0054ed3a; case 0x54ed40u: goto L_0054ed40; case 0x54ed46u: goto L_0054ed46; case 0x54ed4cu: goto L_0054ed4c; case 0x54ed52u: goto L_0054ed52; case 0x54ed58u: goto L_0054ed58; case 0x54ed5eu: goto L_0054ed5e; case 0x54ed64u: goto L_0054ed64; case 0x54ed6au: goto L_0054ed6a; case 0x54ed70u: goto L_0054ed70; case 0x54ed76u: goto L_0054ed76; case 0x54ed7cu: goto L_0054ed7c; case 0x54ed82u: goto L_0054ed82; case 0x54ed88u: goto L_0054ed88; case 0x54ed8eu: goto L_0054ed8e; case 0x54ed94u: goto L_0054ed94; case 0x54ed9au: goto L_0054ed9a; case 0x54eda0u: goto L_0054eda0; case 0x54eda6u: goto L_0054eda6; case 0x54edacu: goto L_0054edac; case 0x54edb2u: goto L_0054edb2; case 0x54edb8u: goto L_0054edb8; case 0x54edc1u: goto L_0054edc1; case 0x54edc7u: goto L_0054edc7; case 0x54edcdu: goto L_0054edcd; case 0x54edd3u: goto L_0054edd3; case 0x54edd9u: goto L_0054edd9; case 0x54ede2u: goto L_0054ede2; case 0x54ede9u: goto L_0054ede9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0054ed28:;
  // 0x54ed28: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed29: jmp 0x5486f0
  goto L_005486f0;
L_0054ed2e:;
  // 0x54ed2e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed2f: jmp 0x54caf0
  goto L_0054caf0;
L_0054ed34:;
  // 0x54ed34: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed35: jmp 0x54cec0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054cec0(c); return;
L_0054ed3a:;
  // 0x54ed3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed3b: jmp 0x549420
  goto L_00549420;
L_0054ed40:;
  // 0x54ed40: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed41: jmp 0x5498b0
  goto L_005498b0;
L_0054ed46:;
  // 0x54ed46: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed47: jmp 0x549d30
  goto L_00549d30;
L_0054ed4c:;
  // 0x54ed4c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed4d: jmp 0x54a110
  goto L_0054a110;
L_0054ed52:;
  // 0x54ed52: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed53: jmp 0x54a2b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054a2b0(c); return;
L_0054ed58:;
  // 0x54ed58: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed59: jmp 0x54a470
  goto L_0054a470;
L_0054ed5e:;
  // 0x54ed5e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed5f: jmp 0x54a600
  goto L_0054a600;
L_0054ed64:;
  // 0x54ed64: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed65: jmp 0x54a790
  goto L_0054a790;
L_0054ed6a:;
  // 0x54ed6a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed6b: jmp 0x54a920
  goto L_0054a920;
L_0054ed70:;
  // 0x54ed70: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed71: jmp 0x54aab0
  goto L_0054aab0;
L_0054ed76:;
  // 0x54ed76: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed77: jmp 0x54d3d0
  goto L_0054d3d0;
L_0054ed7c:;
  // 0x54ed7c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed7d: jmp 0x54d540
  goto L_0054d540;
L_0054ed82:;
  // 0x54ed82: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed83: jmp 0x54d6b0
  goto L_0054d6b0;
L_0054ed88:;
  // 0x54ed88: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed89: jmp 0x54d820
  goto L_0054d820;
L_0054ed8e:;
  // 0x54ed8e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed8f: jmp 0x54d9b0
  goto L_0054d9b0;
L_0054ed94:;
  // 0x54ed94: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed95: jmp 0x54ad10
  goto L_0054ad10;
L_0054ed9a:;
  // 0x54ed9a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ed9b: jmp 0x54ae10
  goto L_0054ae10;
L_0054eda0:;
  // 0x54eda0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54eda1: jmp 0x54db40
  goto L_0054db40;
L_0054eda6:;
  // 0x54eda6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54eda7: jmp 0x54dcf0
  goto L_0054dcf0;
L_0054edac:;
  // 0x54edac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54edad: jmp 0x54dec0
  goto L_0054dec0;
L_0054edb2:;
  // 0x54edb2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54edb3: jmp 0x54e070
  goto L_0054e070;
L_0054edb8:;
  // 0x54edb8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54edba: call 0x54af10
  esp-=4; W32(esp,0x54edbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054af10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54edbf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54edc0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054edc1:;
  // 0x54edc1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54edc2: jmp 0x54b020
  goto L_0054b020;
L_0054edc7:;
  // 0x54edc7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54edc8: jmp 0x54b120
  goto L_0054b120;
L_0054edcd:;
  // 0x54edcd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54edce: jmp 0x54b240
  goto L_0054b240;
L_0054edd3:;
  // 0x54edd3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54edd4: jmp 0x54b340
  goto L_0054b340;
L_0054edd9:;
  // 0x54edd9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54eddb: call 0x547d80
  esp-=4; W32(esp,0x54ede0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ede0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ede1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054ede2:;
  // 0x54ede2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54ede4: call 0x54b460
  esp-=4; W32(esp,0x54ede9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0054ede9:;
  // 0x54ede9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0054edea:;
  // 0x54edea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054ee70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54ee70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ee71: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54ee72: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54ee76: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54ee79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54ee7a: call 0x5d22e0
  esp-=4; W32(esp,0x54ee7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ee7f: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54ee82: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54ee83: call 0x5d5df0
  esp-=4; W32(esp,0x54ee88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54ee88: fst dword ptr [edi + 0x7c]
  W32((uint32_t)(edi+0x7cu), rt_u32f((float)y1));
  // 0x54ee8b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ee8e: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x54ee91: call 0x4b72a0
  esp-=4; W32(esp,0x54ee96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ee96: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54ee99: je 0x54eeb9
  if ((fa==fb)) goto L_0054eeb9;
  // 0x54ee9b: call 0x496b90
  esp-=4; W32(esp,0x54eea0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54eea0: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x54eea3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54eea6: jne 0x54eeb0
  if ((fa!=fb)) goto L_0054eeb0;
  // 0x54eea8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x54eeae: jmp 0x54eeb6
  goto L_0054eeb6;
L_0054eeb0:;
  // 0x54eeb0: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0054eeb6:;
  // 0x54eeb6: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
L_0054eeb9:;
  // 0x54eeb9: call 0x5477a0
  esp-=4; W32(esp,0x54eebeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005477a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54eebe: call 0x54b5e0
  esp-=4; W32(esp,0x54eec3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54eec3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x54eec5: call 0x54e240
  esp-=4; W32(esp,0x54eecau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054e240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54eeca: fld dword ptr [edi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x50u))));
  // 0x54eecd: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54eed0: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x54eed6: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x54eed9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54eeda: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54eedb: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54eedf: call 0x60bf30
  esp-=4; W32(esp,0x54eee4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54eee4: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x54eee7: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54eeeb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54eeee: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x54eef1: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x54eef3: call 0x548010
  esp-=4; W32(esp,0x54eef8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54eef8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54eef9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54eefa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054ef00(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54ef00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ef01: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54ef02: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54ef06: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54ef09: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54ef0a: call 0x5d22e0
  esp-=4; W32(esp,0x54ef0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ef0f: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54ef12: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54ef13: call 0x5d5df0
  esp-=4; W32(esp,0x54ef18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54ef18: fst dword ptr [edi + 0x7c]
  W32((uint32_t)(edi+0x7cu), rt_u32f((float)y1));
  // 0x54ef1b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ef1e: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x54ef21: call 0x4b72a0
  esp-=4; W32(esp,0x54ef26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ef26: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54ef29: je 0x54ef49
  if ((fa==fb)) goto L_0054ef49;
  // 0x54ef2b: call 0x496b90
  esp-=4; W32(esp,0x54ef30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ef30: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x54ef33: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54ef36: jne 0x54ef40
  if ((fa!=fb)) goto L_0054ef40;
  // 0x54ef38: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x54ef3e: jmp 0x54ef46
  goto L_0054ef46;
L_0054ef40:;
  // 0x54ef40: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0054ef46:;
  // 0x54ef46: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
L_0054ef49:;
  // 0x54ef49: call 0x5477a0
  esp-=4; W32(esp,0x54ef4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005477a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ef4e: call 0x54b5e0
  esp-=4; W32(esp,0x54ef53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ef53: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x54ef55: call 0x54e390
  esp-=4; W32(esp,0x54ef5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054e390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ef5a: fld dword ptr [edi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x50u))));
  // 0x54ef5d: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54ef60: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x54ef66: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x54ef69: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ef6a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54ef6b: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54ef6f: call 0x60bf30
  esp-=4; W32(esp,0x54ef74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ef74: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x54ef77: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54ef7b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ef7e: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x54ef81: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x54ef83: call 0x548010
  esp-=4; W32(esp,0x54ef88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ef88: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54ef89: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54ef8a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054ef90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54ef90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ef91: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54ef92: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54ef96: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54ef99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54ef9a: call 0x5d22e0
  esp-=4; W32(esp,0x54ef9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ef9f: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54efa2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54efa3: call 0x5d5df0
  esp-=4; W32(esp,0x54efa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54efa8: fst dword ptr [edi + 0x7c]
  W32((uint32_t)(edi+0x7cu), rt_u32f((float)y1));
  // 0x54efab: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54efae: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x54efb1: call 0x4b72a0
  esp-=4; W32(esp,0x54efb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54efb6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54efb9: je 0x54efd9
  if ((fa==fb)) goto L_0054efd9;
  // 0x54efbb: call 0x496b90
  esp-=4; W32(esp,0x54efc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54efc0: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x54efc3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54efc6: jne 0x54efd0
  if ((fa!=fb)) goto L_0054efd0;
  // 0x54efc8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x54efce: jmp 0x54efd6
  goto L_0054efd6;
L_0054efd0:;
  // 0x54efd0: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0054efd6:;
  // 0x54efd6: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
L_0054efd9:;
  // 0x54efd9: call 0x5477a0
  esp-=4; W32(esp,0x54efdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005477a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54efde: call 0x54b5e0
  esp-=4; W32(esp,0x54efe3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54efe3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x54efe5: call 0x54e4e0
  esp-=4; W32(esp,0x54efeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054e4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54efea: fld dword ptr [edi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x50u))));
  // 0x54efed: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54eff0: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x54eff6: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x54eff9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54effa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54effb: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54efff: call 0x60bf30
  esp-=4; W32(esp,0x54f004u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f004: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x54f007: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54f00b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f00e: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x54f011: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x54f013: call 0x548010
  esp-=4; W32(esp,0x54f018u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f018: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54f019: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54f01a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054f020(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54f020: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f021: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f022: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54f026: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f029: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54f02a: call 0x5d22e0
  esp-=4; W32(esp,0x54f02fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f02f: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f032: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54f033: call 0x5d5df0
  esp-=4; W32(esp,0x54f038u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f038: fst dword ptr [edi + 0x7c]
  W32((uint32_t)(edi+0x7cu), rt_u32f((float)y1));
  // 0x54f03b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f03e: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x54f041: call 0x4b72a0
  esp-=4; W32(esp,0x54f046u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f046: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f049: je 0x54f069
  if ((fa==fb)) goto L_0054f069;
  // 0x54f04b: call 0x496b90
  esp-=4; W32(esp,0x54f050u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f050: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x54f053: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f056: jne 0x54f060
  if ((fa!=fb)) goto L_0054f060;
  // 0x54f058: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x54f05e: jmp 0x54f066
  goto L_0054f066;
L_0054f060:;
  // 0x54f060: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0054f066:;
  // 0x54f066: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
L_0054f069:;
  // 0x54f069: call 0x5477a0
  esp-=4; W32(esp,0x54f06eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005477a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f06e: call 0x54b5e0
  esp-=4; W32(esp,0x54f073u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f073: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x54f075: call 0x54e630
  esp-=4; W32(esp,0x54f07au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054e630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f07a: fld dword ptr [edi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x50u))));
  // 0x54f07d: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f080: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x54f086: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x54f089: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f08a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54f08b: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54f08f: call 0x60bf30
  esp-=4; W32(esp,0x54f094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f094: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x54f097: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54f09b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f09e: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x54f0a1: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x54f0a3: call 0x548010
  esp-=4; W32(esp,0x54f0a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f0a8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54f0a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54f0aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054f0b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54f0b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f0b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f0b2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54f0b6: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f0b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54f0ba: call 0x5d22e0
  esp-=4; W32(esp,0x54f0bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f0bf: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f0c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54f0c3: call 0x5d5df0
  esp-=4; W32(esp,0x54f0c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f0c8: fst dword ptr [edi + 0x7c]
  W32((uint32_t)(edi+0x7cu), rt_u32f((float)y1));
  // 0x54f0cb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f0ce: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x54f0d1: call 0x4b72a0
  esp-=4; W32(esp,0x54f0d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f0d6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f0d9: je 0x54f0f9
  if ((fa==fb)) goto L_0054f0f9;
  // 0x54f0db: call 0x496b90
  esp-=4; W32(esp,0x54f0e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f0e0: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x54f0e3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f0e6: jne 0x54f0f0
  if ((fa!=fb)) goto L_0054f0f0;
  // 0x54f0e8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x54f0ee: jmp 0x54f0f6
  goto L_0054f0f6;
L_0054f0f0:;
  // 0x54f0f0: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0054f0f6:;
  // 0x54f0f6: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
L_0054f0f9:;
  // 0x54f0f9: call 0x5477a0
  esp-=4; W32(esp,0x54f0feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005477a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f0fe: call 0x54b5e0
  esp-=4; W32(esp,0x54f103u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f103: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x54f105: call 0x54e790
  esp-=4; W32(esp,0x54f10au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054e790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f10a: fld dword ptr [edi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x50u))));
  // 0x54f10d: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f110: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x54f116: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x54f119: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f11a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54f11b: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54f11f: call 0x60bf30
  esp-=4; W32(esp,0x54f124u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f124: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x54f127: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54f12b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f12e: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x54f131: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x54f133: call 0x548010
  esp-=4; W32(esp,0x54f138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f138: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54f139: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54f13a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054f140(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54f140: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f141: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f142: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54f146: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f149: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54f14a: call 0x5d22e0
  esp-=4; W32(esp,0x54f14fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f14f: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f152: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54f153: call 0x5d5df0
  esp-=4; W32(esp,0x54f158u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f158: fst dword ptr [edi + 0x7c]
  W32((uint32_t)(edi+0x7cu), rt_u32f((float)y1));
  // 0x54f15b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f15e: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x54f161: call 0x4b72a0
  esp-=4; W32(esp,0x54f166u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f166: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f169: je 0x54f189
  if ((fa==fb)) goto L_0054f189;
  // 0x54f16b: call 0x496b90
  esp-=4; W32(esp,0x54f170u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f170: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x54f173: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f176: jne 0x54f180
  if ((fa!=fb)) goto L_0054f180;
  // 0x54f178: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x54f17e: jmp 0x54f186
  goto L_0054f186;
L_0054f180:;
  // 0x54f180: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0054f186:;
  // 0x54f186: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
L_0054f189:;
  // 0x54f189: call 0x5477a0
  esp-=4; W32(esp,0x54f18eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005477a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f18e: call 0x54b5e0
  esp-=4; W32(esp,0x54f193u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f193: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x54f195: call 0x54e8f0
  esp-=4; W32(esp,0x54f19au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054e8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f19a: fld dword ptr [edi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x50u))));
  // 0x54f19d: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f1a0: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x54f1a6: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x54f1a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f1aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54f1ab: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54f1af: call 0x60bf30
  esp-=4; W32(esp,0x54f1b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f1b4: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x54f1b7: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54f1bb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f1be: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x54f1c1: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x54f1c3: call 0x548010
  esp-=4; W32(esp,0x54f1c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f1c8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54f1c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54f1ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054f1d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54f1d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f1d1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f1d2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54f1d6: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f1d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54f1da: call 0x5d22e0
  esp-=4; W32(esp,0x54f1dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f1df: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f1e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54f1e3: call 0x5d5df0
  esp-=4; W32(esp,0x54f1e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f1e8: fst dword ptr [edi + 0x7c]
  W32((uint32_t)(edi+0x7cu), rt_u32f((float)y1));
  // 0x54f1eb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f1ee: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x54f1f1: call 0x4b72a0
  esp-=4; W32(esp,0x54f1f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f1f6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f1f9: je 0x54f219
  if ((fa==fb)) goto L_0054f219;
  // 0x54f1fb: call 0x496b90
  esp-=4; W32(esp,0x54f200u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f200: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x54f203: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f206: jne 0x54f210
  if ((fa!=fb)) goto L_0054f210;
  // 0x54f208: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x54f20e: jmp 0x54f216
  goto L_0054f216;
L_0054f210:;
  // 0x54f210: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0054f216:;
  // 0x54f216: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
L_0054f219:;
  // 0x54f219: call 0x5477a0
  esp-=4; W32(esp,0x54f21eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005477a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f21e: call 0x54b5e0
  esp-=4; W32(esp,0x54f223u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f223: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x54f225: call 0x54ea50
  esp-=4; W32(esp,0x54f22au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054ea50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f22a: fld dword ptr [edi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x50u))));
  // 0x54f22d: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f230: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x54f236: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x54f239: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f23a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54f23b: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54f23f: call 0x60bf30
  esp-=4; W32(esp,0x54f244u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f244: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x54f247: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54f24b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f24e: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x54f251: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x54f253: call 0x548010
  esp-=4; W32(esp,0x54f258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f258: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54f259: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54f25a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054f260(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54f260: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f261: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f262: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54f266: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f269: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54f26a: call 0x5d22e0
  esp-=4; W32(esp,0x54f26fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f26f: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f272: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54f273: call 0x5d5df0
  esp-=4; W32(esp,0x54f278u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f278: fst dword ptr [edi + 0x7c]
  W32((uint32_t)(edi+0x7cu), rt_u32f((float)y1));
  // 0x54f27b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f27e: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x54f281: call 0x4b72a0
  esp-=4; W32(esp,0x54f286u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f286: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f289: je 0x54f2a9
  if ((fa==fb)) goto L_0054f2a9;
  // 0x54f28b: call 0x496b90
  esp-=4; W32(esp,0x54f290u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f290: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x54f293: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f296: jne 0x54f2a0
  if ((fa!=fb)) goto L_0054f2a0;
  // 0x54f298: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x54f29e: jmp 0x54f2a6
  goto L_0054f2a6;
L_0054f2a0:;
  // 0x54f2a0: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0054f2a6:;
  // 0x54f2a6: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
L_0054f2a9:;
  // 0x54f2a9: call 0x5477a0
  esp-=4; W32(esp,0x54f2aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005477a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f2ae: call 0x54b5e0
  esp-=4; W32(esp,0x54f2b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f2b3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x54f2b5: call 0x54ebb0
  esp-=4; W32(esp,0x54f2bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054ebb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f2ba: fld dword ptr [edi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x50u))));
  // 0x54f2bd: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f2c0: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x54f2c6: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x54f2c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f2ca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54f2cb: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54f2cf: call 0x60bf30
  esp-=4; W32(esp,0x54f2d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f2d4: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x54f2d7: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54f2db: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f2de: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x54f2e1: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x54f2e3: call 0x548010
  esp-=4; W32(esp,0x54f2e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f2e8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54f2e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54f2ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054f2f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54f2f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f2f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f2f2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54f2f6: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f2f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54f2fa: call 0x5d22e0
  esp-=4; W32(esp,0x54f2ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f2ff: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f302: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54f303: call 0x5d5df0
  esp-=4; W32(esp,0x54f308u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f308: fst dword ptr [edi + 0x7c]
  W32((uint32_t)(edi+0x7cu), rt_u32f((float)y1));
  // 0x54f30b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f30e: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x54f311: call 0x4b72a0
  esp-=4; W32(esp,0x54f316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f316: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f319: je 0x54f339
  if ((fa==fb)) goto L_0054f339;
  // 0x54f31b: call 0x496b90
  esp-=4; W32(esp,0x54f320u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f320: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x54f323: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f326: jne 0x54f330
  if ((fa!=fb)) goto L_0054f330;
  // 0x54f328: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x54f32e: jmp 0x54f336
  goto L_0054f336;
L_0054f330:;
  // 0x54f330: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0054f336:;
  // 0x54f336: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
L_0054f339:;
  // 0x54f339: call 0x5477a0
  esp-=4; W32(esp,0x54f33eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005477a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f33e: call 0x54b5e0
  esp-=4; W32(esp,0x54f343u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f343: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x54f345: call 0x54ed10
  esp-=4; W32(esp,0x54f34au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054ed10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f34a: fld dword ptr [edi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x50u))));
  // 0x54f34d: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54f350: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x54f356: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x54f359: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f35a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54f35b: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54f35f: call 0x60bf30
  esp-=4; W32(esp,0x54f364u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f364: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x54f367: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54f36b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f36e: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x54f371: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x54f373: call 0x548010
  esp-=4; W32(esp,0x54f378u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f378: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54f379: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54f37a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054f380(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54f380: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f381: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54f385: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54f388: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f389: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54f38a: call 0x5d22e0
  esp-=4; W32(esp,0x54f38fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f38f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54f392: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54f393: call 0x5d5df0
  esp-=4; W32(esp,0x54f398u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f398: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x54f39b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f39e: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x54f3a1: call 0x4b72a0
  esp-=4; W32(esp,0x54f3a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f3a6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f3a9: je 0x54f3c9
  if ((fa==fb)) goto L_0054f3c9;
  // 0x54f3ab: call 0x496b90
  esp-=4; W32(esp,0x54f3b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f3b0: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x54f3b3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f3b6: jne 0x54f3c0
  if ((fa!=fb)) goto L_0054f3c0;
  // 0x54f3b8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x54f3be: jmp 0x54f3c6
  goto L_0054f3c6;
L_0054f3c0:;
  // 0x54f3c0: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0054f3c6:;
  // 0x54f3c6: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
L_0054f3c9:;
  // 0x54f3c9: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x54f3cb: call 0x5477a0
  esp-=4; W32(esp,0x54f3d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005477a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f3d0: call 0x54b5e0
  esp-=4; W32(esp,0x54f3d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f3d5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x54f3d7: call 0x54e630
  esp-=4; W32(esp,0x54f3dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054e630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f3dc: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x54f3df: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54f3e2: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x54f3e8: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x54f3eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f3ec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54f3ed: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54f3f1: call 0x60bf30
  esp-=4; W32(esp,0x54f3f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f3f6: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x54f3f9: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54f3fd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f400: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x54f403: call 0x5475c0
  esp-=4; W32(esp,0x54f408u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005475c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f408: call 0x548010
  esp-=4; W32(esp,0x54f40du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f40d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54f40e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54f40f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054f410(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54f410: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f411: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54f415: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54f418: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f419: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54f41a: call 0x5d22e0
  esp-=4; W32(esp,0x54f41fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f41f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54f422: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54f423: call 0x5d5df0
  esp-=4; W32(esp,0x54f428u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f428: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x54f42b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f42e: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x54f431: call 0x4b72a0
  esp-=4; W32(esp,0x54f436u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f436: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f439: je 0x54f459
  if ((fa==fb)) goto L_0054f459;
  // 0x54f43b: call 0x496b90
  esp-=4; W32(esp,0x54f440u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f440: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x54f443: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f446: jne 0x54f450
  if ((fa!=fb)) goto L_0054f450;
  // 0x54f448: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x54f44e: jmp 0x54f456
  goto L_0054f456;
L_0054f450:;
  // 0x54f450: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0054f456:;
  // 0x54f456: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
L_0054f459:;
  // 0x54f459: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x54f45b: call 0x5477a0
  esp-=4; W32(esp,0x54f460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005477a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f460: call 0x54b5e0
  esp-=4; W32(esp,0x54f465u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f465: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x54f467: call 0x54e790
  esp-=4; W32(esp,0x54f46cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054e790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f46c: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x54f46f: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54f472: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x54f478: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x54f47b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f47c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54f47d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54f481: call 0x60bf30
  esp-=4; W32(esp,0x54f486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f486: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x54f489: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54f48d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f490: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x54f493: call 0x5475c0
  esp-=4; W32(esp,0x54f498u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005475c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f498: call 0x548010
  esp-=4; W32(esp,0x54f49du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f49d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54f49e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54f49f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054f4a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54f4a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f4a1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54f4a5: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54f4a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f4a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54f4aa: call 0x5d22e0
  esp-=4; W32(esp,0x54f4afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f4af: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54f4b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54f4b3: call 0x5d5df0
  esp-=4; W32(esp,0x54f4b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f4b8: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x54f4bb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f4be: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x54f4c1: call 0x4b72a0
  esp-=4; W32(esp,0x54f4c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f4c6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f4c9: je 0x54f4e9
  if ((fa==fb)) goto L_0054f4e9;
  // 0x54f4cb: call 0x496b90
  esp-=4; W32(esp,0x54f4d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f4d0: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x54f4d3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f4d6: jne 0x54f4e0
  if ((fa!=fb)) goto L_0054f4e0;
  // 0x54f4d8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x54f4de: jmp 0x54f4e6
  goto L_0054f4e6;
L_0054f4e0:;
  // 0x54f4e0: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0054f4e6:;
  // 0x54f4e6: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
L_0054f4e9:;
  // 0x54f4e9: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x54f4eb: call 0x5477a0
  esp-=4; W32(esp,0x54f4f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005477a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f4f0: call 0x54b5e0
  esp-=4; W32(esp,0x54f4f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054b5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f4f5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x54f4f7: call 0x54e8f0
  esp-=4; W32(esp,0x54f4fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054e8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f4fc: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x54f4ff: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54f502: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x54f508: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x54f50b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f50c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54f50d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54f511: call 0x60bf30
  esp-=4; W32(esp,0x54f516u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f516: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x54f519: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54f51d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f520: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x54f523: call 0x5475c0
  esp-=4; W32(esp,0x54f528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005475c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f528: call 0x548010
  esp-=4; W32(esp,0x54f52du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f52d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54f52e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54f52f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054f530(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54f530: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54f531: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f532: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54f536: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f537: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54f53a: mov eax, dword ptr [edi + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(edi+0xb8u)));
  // 0x54f540: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f543: ja 0x54fa04
  if ((fa>fb)) goto L_0054fa04;
  // 0x54f549: jmp dword ptr [eax*4 + 0x54fabc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x54fabcu)); switch (t) { case 0x54f550u: goto L_0054f550; case 0x54f65cu: goto L_0054f65c; case 0x54f768u: goto L_0054f768; case 0x54f8cau: goto L_0054f8ca; case 0x54f916u: goto L_0054f916; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0054f550:;
  // 0x54f550: call 0x60c370
  esp-=4; W32(esp,0x54f555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f555: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x54f558: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f55b: ja 0x54f5f9
  if ((fa>fb)) goto L_0054f5f9;
  // 0x54f561: jmp dword ptr [eax*4 + 0x54fad0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x54fad0u)); switch (t) { case 0x54f568u: goto L_0054f568; case 0x54f5b2u: goto L_0054f5b2; case 0x54f5f9u: goto L_0054f5f9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0054f568:;
  // 0x54f568: push 0x54ee70
  { uint32_t v=0x54ee70u; esp-=4; W32(esp,v); }
  // 0x54f56d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f56e: call 0x4a38b0
  esp-=4; W32(esp,0x54f573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f573: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f576: call 0x60d8e0
  esp-=4; W32(esp,0x54f57bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f57b: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x54f581: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x54f587: fadd dword ptr [0x691f10]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f10u))); y1=y1+v; }
  // 0x54f58d: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x54f593: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x54f599: mov dword ptr [esi + 0x9c], 0x42c80000
  W32((uint32_t)(esi+0x9cu),0x42c80000u);
  // 0x54f5a3: mov dword ptr [esi + 0xa4], 0x41c80000
  W32((uint32_t)(esi+0xa4u),0x41c80000u);
  // 0x54f5ad: jmp 0x54f63e
  goto L_0054f63e;
L_0054f5b2:;
  // 0x54f5b2: push 0x54ef00
  { uint32_t v=0x54ef00u; esp-=4; W32(esp,v); }
  // 0x54f5b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f5b8: call 0x4a38b0
  esp-=4; W32(esp,0x54f5bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f5bd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f5c0: call 0x60d8e0
  esp-=4; W32(esp,0x54f5c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f5c5: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x54f5cb: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x54f5d1: fadd dword ptr [0x6907ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907ecu))); y1=y1+v; }
  // 0x54f5d7: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x54f5dd: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x54f5e3: mov dword ptr [esi + 0x9c], 0x43020000
  W32((uint32_t)(esi+0x9cu),0x43020000u);
  // 0x54f5ed: mov dword ptr [esi + 0xa4], 0x41f00000
  W32((uint32_t)(esi+0xa4u),0x41f00000u);
  // 0x54f5f7: jmp 0x54f63e
  goto L_0054f63e;
L_0054f5f9:;
  // 0x54f5f9: push 0x54ef90
  { uint32_t v=0x54ef90u; esp-=4; W32(esp,v); }
  // 0x54f5fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f5ff: call 0x4a38b0
  esp-=4; W32(esp,0x54f604u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f604: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f607: call 0x60d8e0
  esp-=4; W32(esp,0x54f60cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f60c: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x54f612: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x54f618: fadd dword ptr [0x694c04]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c04u))); y1=y1+v; }
  // 0x54f61e: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x54f624: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x54f62a: mov dword ptr [esi + 0x9c], 0x43160000
  W32((uint32_t)(esi+0x9cu),0x43160000u);
  // 0x54f634: mov dword ptr [esi + 0xa4], 0x420c0000
  W32((uint32_t)(esi+0xa4u),0x420c0000u);
L_0054f63e:;
  // 0x54f63e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x54f640: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54f641: mov dword ptr [esi + 0x8c], ebx
  W32((uint32_t)(esi+0x8cu),ebx);
  // 0x54f647: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f648: mov dword ptr [edi + 0x18c], 0x3f800000
  W32((uint32_t)(edi+0x18cu),0x3f800000u);
  // 0x54f652: call 0x5d2550
  esp-=4; W32(esp,0x54f657u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f657: jmp 0x54f89a
  goto L_0054f89a;
L_0054f65c:;
  // 0x54f65c: call 0x60c370
  esp-=4; W32(esp,0x54f661u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f661: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x54f664: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f667: ja 0x54f705
  if ((fa>fb)) goto L_0054f705;
  // 0x54f66d: jmp dword ptr [eax*4 + 0x54fae0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x54fae0u)); switch (t) { case 0x54f674u: goto L_0054f674; case 0x54f6beu: goto L_0054f6be; case 0x54f705u: goto L_0054f705; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0054f674:;
  // 0x54f674: push 0x54f020
  { uint32_t v=0x54f020u; esp-=4; W32(esp,v); }
  // 0x54f679: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f67a: call 0x4a38b0
  esp-=4; W32(esp,0x54f67fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f67f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f682: call 0x60d8e0
  esp-=4; W32(esp,0x54f687u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f687: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x54f68d: fmul dword ptr [0x68ed1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed1cu))); y1=y1*v; }
  // 0x54f693: fadd dword ptr [0x6907ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907ecu))); y1=y1+v; }
  // 0x54f699: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x54f69f: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x54f6a5: mov dword ptr [esi + 0x9c], 0x42c80000
  W32((uint32_t)(esi+0x9cu),0x42c80000u);
  // 0x54f6af: mov dword ptr [esi + 0xa4], 0x41c80000
  W32((uint32_t)(esi+0xa4u),0x41c80000u);
  // 0x54f6b9: jmp 0x54f74a
  goto L_0054f74a;
L_0054f6be:;
  // 0x54f6be: push 0x54f0b0
  { uint32_t v=0x54f0b0u; esp-=4; W32(esp,v); }
  // 0x54f6c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f6c4: call 0x4a38b0
  esp-=4; W32(esp,0x54f6c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f6c9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f6cc: call 0x60d8e0
  esp-=4; W32(esp,0x54f6d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f6d1: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x54f6d7: fmul dword ptr [0x68ed1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed1cu))); y1=y1*v; }
  // 0x54f6dd: fadd dword ptr [0x69089c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69089cu))); y1=y1+v; }
  // 0x54f6e3: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x54f6e9: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x54f6ef: mov dword ptr [esi + 0x9c], 0x43020000
  W32((uint32_t)(esi+0x9cu),0x43020000u);
  // 0x54f6f9: mov dword ptr [esi + 0xa4], 0x41f00000
  W32((uint32_t)(esi+0xa4u),0x41f00000u);
  // 0x54f703: jmp 0x54f74a
  goto L_0054f74a;
L_0054f705:;
  // 0x54f705: push 0x54f140
  { uint32_t v=0x54f140u; esp-=4; W32(esp,v); }
  // 0x54f70a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f70b: call 0x4a38b0
  esp-=4; W32(esp,0x54f710u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f710: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f713: call 0x60d8e0
  esp-=4; W32(esp,0x54f718u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f718: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x54f71e: fmul dword ptr [0x68ed1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed1cu))); y1=y1*v; }
  // 0x54f724: fadd dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); y1=y1+v; }
  // 0x54f72a: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x54f730: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x54f736: mov dword ptr [esi + 0x9c], 0x43160000
  W32((uint32_t)(esi+0x9cu),0x43160000u);
  // 0x54f740: mov dword ptr [esi + 0xa4], 0x420c0000
  W32((uint32_t)(esi+0xa4u),0x420c0000u);
L_0054f74a:;
  // 0x54f74a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x54f74c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54f74d: mov dword ptr [esi + 0x8c], ebx
  W32((uint32_t)(esi+0x8cu),ebx);
  // 0x54f753: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f754: mov dword ptr [edi + 0x18c], 0x3f99999a
  W32((uint32_t)(edi+0x18cu),0x3f99999au);
  // 0x54f75e: call 0x5d2550
  esp-=4; W32(esp,0x54f763u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f763: jmp 0x54f89a
  goto L_0054f89a;
L_0054f768:;
  // 0x54f768: call 0x60c370
  esp-=4; W32(esp,0x54f76du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f76d: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x54f770: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f773: ja 0x54f825
  if ((fa>fb)) goto L_0054f825;
  // 0x54f779: jmp dword ptr [eax*4 + 0x54faf0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x54faf0u)); switch (t) { case 0x54f780u: goto L_0054f780; case 0x54f7d4u: goto L_0054f7d4; case 0x54f825u: goto L_0054f825; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0054f780:;
  // 0x54f780: push 0x54f380
  { uint32_t v=0x54f380u; esp-=4; W32(esp,v); }
  // 0x54f785: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f786: call 0x4a38b0
  esp-=4; W32(esp,0x54f78bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f78b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f78e: call 0x60d8e0
  esp-=4; W32(esp,0x54f793u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f793: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x54f799: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x54f79f: fadd dword ptr [0x694be8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be8u))); y1=y1+v; }
  // 0x54f7a5: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x54f7ab: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x54f7b1: mov dword ptr [esi + 0x9c], 0x42c80000
  W32((uint32_t)(esi+0x9cu),0x42c80000u);
  // 0x54f7bb: mov dword ptr [esi + 0xa4], 0x41c80000
  W32((uint32_t)(esi+0xa4u),0x41c80000u);
  // 0x54f7c5: mov dword ptr [esi + 0x8c], 0x3f000000
  W32((uint32_t)(esi+0x8cu),0x3f000000u);
  // 0x54f7cf: jmp 0x54f874
  goto L_0054f874;
L_0054f7d4:;
  // 0x54f7d4: push 0x54f410
  { uint32_t v=0x54f410u; esp-=4; W32(esp,v); }
  // 0x54f7d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f7da: call 0x4a38b0
  esp-=4; W32(esp,0x54f7dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f7df: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f7e2: call 0x60d8e0
  esp-=4; W32(esp,0x54f7e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f7e7: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x54f7ed: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x54f7f3: fadd dword ptr [0x694c80]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c80u))); y1=y1+v; }
  // 0x54f7f9: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x54f7ff: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x54f805: mov dword ptr [esi + 0x9c], 0x43020000
  W32((uint32_t)(esi+0x9cu),0x43020000u);
  // 0x54f80f: mov dword ptr [esi + 0xa4], 0x41f00000
  W32((uint32_t)(esi+0xa4u),0x41f00000u);
  // 0x54f819: mov dword ptr [esi + 0x8c], 0x3f800000
  W32((uint32_t)(esi+0x8cu),0x3f800000u);
  // 0x54f823: jmp 0x54f874
  goto L_0054f874;
L_0054f825:;
  // 0x54f825: push 0x54f4a0
  { uint32_t v=0x54f4a0u; esp-=4; W32(esp,v); }
  // 0x54f82a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f82b: call 0x4a38b0
  esp-=4; W32(esp,0x54f830u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f830: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f833: call 0x60d8e0
  esp-=4; W32(esp,0x54f838u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54f838: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x54f83e: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x54f844: fadd dword ptr [0x694c7c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c7cu))); y1=y1+v; }
  // 0x54f84a: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x54f850: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x54f856: mov dword ptr [esi + 0x9c], 0x43160000
  W32((uint32_t)(esi+0x9cu),0x43160000u);
  // 0x54f860: mov dword ptr [esi + 0xa4], 0x420c0000
  W32((uint32_t)(esi+0xa4u),0x420c0000u);
  // 0x54f86a: mov dword ptr [esi + 0x8c], 0x40000000
  W32((uint32_t)(esi+0x8cu),0x40000000u);
L_0054f874:;
  // 0x54f874: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x54f876: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54f877: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f878: mov dword ptr [edi + 0x18c], 0x3fc00000
  W32((uint32_t)(edi+0x18cu),0x3fc00000u);
  // 0x54f882: call 0x5d2550
  esp-=4; W32(esp,0x54f887u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f887: mov dword ptr [esi + 0xa8], ebx
  W32((uint32_t)(esi+0xa8u),ebx);
  // 0x54f88d: mov dword ptr [esi + 0xac], ebx
  W32((uint32_t)(esi+0xacu),ebx);
  // 0x54f893: mov word ptr [esi + 0xb0], bx
  W16((uint32_t)(esi+0xb0u),(ebx&0xffffu));
L_0054f89a:;
  // 0x54f89a: push 0x547490
  { uint32_t v=0x547490u; esp-=4; W32(esp,v); }
  // 0x54f89f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f8a0: mov dword ptr [esi + 0x148], 0x41200000
  W32((uint32_t)(esi+0x148u),0x41200000u);
  // 0x54f8aa: mov dword ptr [esi + 0x98], ebx
  W32((uint32_t)(esi+0x98u),ebx);
  // 0x54f8b0: mov dword ptr [esi + 0xa0], ebx
  W32((uint32_t)(esi+0xa0u),ebx);
  // 0x54f8b6: mov word ptr [esi + 0x8a], bx
  W16((uint32_t)(esi+0x8au),(ebx&0xffffu));
  // 0x54f8bd: call 0x474180
  esp-=4; W32(esp,0x54f8c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f8c2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f8c5: jmp 0x54fa8a
  goto L_0054fa8a;
L_0054f8ca:;
  // 0x54f8ca: push 0x548410
  { uint32_t v=0x548410u; esp-=4; W32(esp,v); }
  // 0x54f8cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f8d0: call 0x4a38b0
  esp-=4; W32(esp,0x54f8d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f8d5: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x54f8d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f8d8: call 0x5d2550
  esp-=4; W32(esp,0x54f8ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f8dd: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x54f8df: push 0x547530
  { uint32_t v=0x547530u; esp-=4; W32(esp,v); }
  // 0x54f8e4: mov dword ptr [edi + 0x180], ebx
  W32((uint32_t)(edi+0x180u),ebx);
  // 0x54f8ea: mov dword ptr [edi + 0x184], 0x44af0000
  W32((uint32_t)(edi+0x184u),0x44af0000u);
  // 0x54f8f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f8f5: mov dword ptr [esi + 0x148], ebx
  W32((uint32_t)(esi+0x148u),ebx);
  // 0x54f8fb: call 0x474180
  esp-=4; W32(esp,0x54f900u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f900: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x54f903: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f906: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x54f90c: mov dword ptr [edi + 0x124], eax
  W32((uint32_t)(edi+0x124u),eax);
  // 0x54f912: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54f913: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54f914: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x54f915: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054f916:;
  // 0x54f916: call 0x60c370
  esp-=4; W32(esp,0x54f91bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f91b: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x54f91e: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54f921: ja 0x54f98e
  if ((fa>fb)) goto L_0054f98e;
  // 0x54f923: jmp dword ptr [eax*4 + 0x54fb00]
  { uint32_t t=R32((uint32_t)(eax*4u+0x54fb00u)); switch (t) { case 0x54f92au: goto L_0054f92a; case 0x54f95cu: goto L_0054f95c; case 0x54f98eu: goto L_0054f98e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0054f92a:;
  // 0x54f92a: push 0x54f1d0
  { uint32_t v=0x54f1d0u; esp-=4; W32(esp,v); }
  // 0x54f92f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f930: call 0x4a38b0
  esp-=4; W32(esp,0x54f935u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f935: mov eax, 0x44960000
  eax=(uint32_t)(0x44960000u);
  // 0x54f93a: mov dword ptr [edi + 0x184], eax
  W32((uint32_t)(edi+0x184u),eax);
  // 0x54f940: mov dword ptr [edi + 0x180], eax
  W32((uint32_t)(edi+0x180u),eax);
  // 0x54f946: mov dword ptr [esi + 0x9c], 0x42c80000
  W32((uint32_t)(esi+0x9cu),0x42c80000u);
  // 0x54f950: mov dword ptr [esi + 0xa4], 0x41c80000
  W32((uint32_t)(esi+0xa4u),0x41c80000u);
  // 0x54f95a: jmp 0x54f9be
  goto L_0054f9be;
L_0054f95c:;
  // 0x54f95c: push 0x54f260
  { uint32_t v=0x54f260u; esp-=4; W32(esp,v); }
  // 0x54f961: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f962: call 0x4a38b0
  esp-=4; W32(esp,0x54f967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f967: mov eax, 0x44af0000
  eax=(uint32_t)(0x44af0000u);
  // 0x54f96c: mov dword ptr [edi + 0x184], eax
  W32((uint32_t)(edi+0x184u),eax);
  // 0x54f972: mov dword ptr [edi + 0x180], eax
  W32((uint32_t)(edi+0x180u),eax);
  // 0x54f978: mov dword ptr [esi + 0x9c], 0x43020000
  W32((uint32_t)(esi+0x9cu),0x43020000u);
  // 0x54f982: mov dword ptr [esi + 0xa4], 0x41f00000
  W32((uint32_t)(esi+0xa4u),0x41f00000u);
  // 0x54f98c: jmp 0x54f9be
  goto L_0054f9be;
L_0054f98e:;
  // 0x54f98e: push 0x54f2f0
  { uint32_t v=0x54f2f0u; esp-=4; W32(esp,v); }
  // 0x54f993: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f994: call 0x4a38b0
  esp-=4; W32(esp,0x54f999u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f999: mov eax, 0x44c80000
  eax=(uint32_t)(0x44c80000u);
  // 0x54f99e: mov dword ptr [edi + 0x180], eax
  W32((uint32_t)(edi+0x180u),eax);
  // 0x54f9a4: mov dword ptr [edi + 0x184], eax
  W32((uint32_t)(edi+0x184u),eax);
  // 0x54f9aa: mov dword ptr [esi + 0x9c], 0x43160000
  W32((uint32_t)(esi+0x9cu),0x43160000u);
  // 0x54f9b4: mov dword ptr [esi + 0xa4], 0x420c0000
  W32((uint32_t)(esi+0xa4u),0x420c0000u);
L_0054f9be:;
  // 0x54f9be: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f9c1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x54f9c3: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x54f9c5: mov dword ptr [esi + 0x8c], ebx
  W32((uint32_t)(esi+0x8cu),ebx);
  // 0x54f9cb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54f9cc: mov dword ptr [edi + 0x18c], 0x3f800000
  W32((uint32_t)(edi+0x18cu),0x3f800000u);
  // 0x54f9d6: call 0x5d2550
  esp-=4; W32(esp,0x54f9dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f9db: push 0x547490
  { uint32_t v=0x547490u; esp-=4; W32(esp,v); }
  // 0x54f9e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54f9e1: mov dword ptr [esi + 0x148], 0x41200000
  W32((uint32_t)(esi+0x148u),0x41200000u);
  // 0x54f9eb: mov dword ptr [esi + 0x98], ebx
  W32((uint32_t)(esi+0x98u),ebx);
  // 0x54f9f1: mov dword ptr [esi + 0xa0], ebx
  W32((uint32_t)(esi+0xa0u),ebx);
  // 0x54f9f7: call 0x474180
  esp-=4; W32(esp,0x54f9fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54f9fc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54f9ff: jmp 0x54fa8a
  goto L_0054fa8a;
L_0054fa04:;
  // 0x54fa04: push 0x54ef00
  { uint32_t v=0x54ef00u; esp-=4; W32(esp,v); }
  // 0x54fa09: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fa0a: call 0x4a38b0
  esp-=4; W32(esp,0x54fa0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fa0f: call 0x60d8e0
  esp-=4; W32(esp,0x54fa14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54fa14: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x54fa1a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x54fa1c: mov dword ptr [edi + 0x18c], 0x3f800000
  W32((uint32_t)(edi+0x18cu),0x3f800000u);
  // 0x54fa26: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x54fa2c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54fa2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fa2e: fadd dword ptr [0x6907ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907ecu))); y1=y1+v; }
  // 0x54fa34: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x54fa3a: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x54fa40: mov dword ptr [esi + 0x148], 0x41200000
  W32((uint32_t)(esi+0x148u),0x41200000u);
  // 0x54fa4a: mov dword ptr [esi + 0x9c], 0x43020000
  W32((uint32_t)(esi+0x9cu),0x43020000u);
  // 0x54fa54: mov dword ptr [esi + 0xa4], 0x41f00000
  W32((uint32_t)(esi+0xa4u),0x41f00000u);
  // 0x54fa5e: mov dword ptr [esi + 0x98], ebx
  W32((uint32_t)(esi+0x98u),ebx);
  // 0x54fa64: mov dword ptr [esi + 0xa0], ebx
  W32((uint32_t)(esi+0xa0u),ebx);
  // 0x54fa6a: mov dword ptr [esi + 0x8c], ebx
  W32((uint32_t)(esi+0x8cu),ebx);
  // 0x54fa70: mov word ptr [esi + 0x8a], bx
  W16((uint32_t)(esi+0x8au),(ebx&0xffffu));
  // 0x54fa77: call 0x5d2550
  esp-=4; W32(esp,0x54fa7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fa7c: push 0x547490
  { uint32_t v=0x547490u; esp-=4; W32(esp,v); }
  // 0x54fa81: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54fa82: call 0x474180
  esp-=4; W32(esp,0x54fa87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fa87: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0054fa8a:;
  // 0x54fa8a: cmp word ptr [esi + 0x64], 2
  { uint32_t a=R16((uint32_t)(esi+0x64u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54fa8f: mov word ptr [esi + 0x156], bx
  W16((uint32_t)(esi+0x156u),(ebx&0xffffu));
  // 0x54fa96: mov dword ptr [esi + 0x68], ebx
  W32((uint32_t)(esi+0x68u),ebx);
  // 0x54fa99: je 0x54faa6
  if ((fa==fb)) goto L_0054faa6;
  // 0x54fa9b: call 0x5480f0
  esp-=4; W32(esp,0x54faa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005480f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54faa0: mov word ptr [esi + 0x64], 1
  W16((uint32_t)(esi+0x64u),0x1u);
L_0054faa6:;
  // 0x54faa6: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x54faa9: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x54faaf: mov dword ptr [edi + 0x124], eax
  W32((uint32_t)(edi+0x124u),eax);
  // 0x54fab5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54fab6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54fab7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x54fab8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054fcc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54fcc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fcc1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54fcc5: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x54fcc8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54fcca: jne 0x54fd85
  if ((fr!=0)) goto L_0054fd85;
  // 0x54fcd0: mov eax, dword ptr [esi + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x54fcd6: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54fcd9: je 0x54fd85
  if ((fr==0)) goto L_0054fd85;
  // 0x54fcdf: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x54fce5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54fceb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54fced: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54fcf0: jp 0x54fd65
  if (pf) goto L_0054fd65;
  // 0x54fcf2: movzx eax, word ptr [esi + 0x84]
  eax=(uint32_t)(R16((uint32_t)(esi+0x84u)));
  // 0x54fcf9: add eax, 0xffffec4e
  { uint32_t a=eax, b=0xffffec4eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54fcfe: cmp eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54fd01: ja 0x54fd3b
  if ((fa>fb)) goto L_0054fd3b;
  // 0x54fd03: movzx eax, byte ptr [eax + 0x54fd90]
  eax=(uint32_t)(R8((uint32_t)(eax+0x54fd90u)));
  // 0x54fd0a: jmp dword ptr [eax*4 + 0x54fd88]
  { uint32_t t=R32((uint32_t)(eax*4u+0x54fd88u)); switch (t) { case 0x54fd11u: goto L_0054fd11; case 0x54fd3bu: goto L_0054fd3b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0054fd11:;
  // 0x54fd11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fd12: call 0x473b20
  esp-=4; W32(esp,0x54fd17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fd17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54fd18: push 0x71c788
  { uint32_t v=0x71c788u; esp-=4; W32(esp,v); }
  // 0x54fd1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54fd1f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54fd21: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fd22: call 0x474260
  esp-=4; W32(esp,0x54fd27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fd27: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x54fd29: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fd2a: call 0x4753d0
  esp-=4; W32(esp,0x54fd2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004753d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fd2f: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x54fd32: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54fd35: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54fd36: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x54fd39: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54fd3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054fd3b:;
  // 0x54fd3b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fd3c: call 0x473b20
  esp-=4; W32(esp,0x54fd41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fd41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54fd42: push 0x71c794
  { uint32_t v=0x71c794u; esp-=4; W32(esp,v); }
  // 0x54fd47: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54fd49: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54fd4b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fd4c: call 0x474260
  esp-=4; W32(esp,0x54fd51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fd51: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x54fd53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fd54: call 0x4753d0
  esp-=4; W32(esp,0x54fd59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004753d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fd59: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x54fd5c: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54fd5f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54fd60: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x54fd63: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54fd64: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054fd65:;
  // 0x54fd65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fd66: call 0x473b20
  esp-=4; W32(esp,0x54fd6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fd6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54fd6c: push 0x71c644
  { uint32_t v=0x71c644u; esp-=4; W32(esp,v); }
  // 0x54fd71: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54fd73: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54fd75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fd76: call 0x474260
  esp-=4; W32(esp,0x54fd7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fd7b: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x54fd7e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54fd81: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54fd82: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_0054fd85:;
  // 0x54fd85: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54fd86: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054fdb0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54fdb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fdb1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54fdb2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54fdb6: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54fdb9: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x54fdbf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54fdc5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54fdc7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54fdca: jp 0x54fe38
  if (pf) goto L_0054fe38;
  // 0x54fdcc: movzx eax, word ptr [esi + 0x84]
  eax=(uint32_t)(R16((uint32_t)(esi+0x84u)));
  // 0x54fdd3: add eax, 0xffffec4e
  { uint32_t a=eax, b=0xffffec4eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54fdd8: cmp eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54fddb: ja 0x54fdef
  if ((fa>fb)) goto L_0054fdef;
  // 0x54fddd: movzx eax, byte ptr [eax + 0x54fe44]
  eax=(uint32_t)(R8((uint32_t)(eax+0x54fe44u)));
  // 0x54fde4: jmp dword ptr [eax*4 + 0x54fe3c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x54fe3cu)); switch (t) { case 0x54fdebu: goto L_0054fdeb; case 0x54fdefu: goto L_0054fdef; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0054fdeb:;
  // 0x54fdeb: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x54fded: jmp 0x54fdf1
  goto L_0054fdf1;
L_0054fdef:;
  // 0x54fdef: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
L_0054fdf1:;
  // 0x54fdf1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54fdf2: call 0x5d2550
  esp-=4; W32(esp,0x54fdf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fdf7: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x54fdf9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54fdfa: call 0x5d2530
  esp-=4; W32(esp,0x54fdffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fdff: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54fe01: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fe02: call 0x5d2230
  esp-=4; W32(esp,0x54fe07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fe07: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54fe09: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fe0a: call 0x5d2230
  esp-=4; W32(esp,0x54fe0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fe0f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54fe11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54fe12: call 0x5d2210
  esp-=4; W32(esp,0x54fe17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54fe17: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54fe1a: mov eax, dword ptr [ecx + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xb8u)));
  // 0x54fe20: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54fe23: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54fe26: jne 0x54fe2f
  if ((fa!=fb)) goto L_0054fe2f;
  // 0x54fe28: mov dword ptr [edi + 0x68], 0x3f000000
  W32((uint32_t)(edi+0x68u),0x3f000000u);
L_0054fe2f:;
  // 0x54fe2f: mov word ptr [edi + 0x154], 3
  W16((uint32_t)(edi+0x154u),0x3u);
L_0054fe38:;
  // 0x54fe38: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54fe39: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54fe3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054fef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54fef0: cmp word ptr [eax + 0x156], 2
  { uint32_t a=R16((uint32_t)(eax+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54fef8: je 0x54ff0a
  if ((fa==fb)) goto L_0054ff0a;
  // 0x54fefa: mov word ptr [eax + 0x156], 1
  W16((uint32_t)(eax+0x156u),0x1u);
  // 0x54ff03: mov dword ptr [eax + 0x70], 0
  W32((uint32_t)(eax+0x70u),0x0u);
L_0054ff0a:;
  // 0x54ff0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0054ffb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54ffb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0054ffc0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54ffc0: sub esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ffc6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54ffc7: fld dword ptr [ecx + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x64u))));
  // 0x54ffca: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1*v; }
  // 0x54ffd0: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x54ffd2: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x54ffd4: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x54ffd8: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x54ffdc: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54ffdf: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x54ffe1: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
  // 0x54ffe5: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x54ffe8: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x54ffeb: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x54ffef: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x54fff3: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x54fff7: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x54fff9: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x54fffb: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x54ffff: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x550003: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x550006: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x550008: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x55000c: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x55000f: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x550012: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x550016: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x55001a: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x55001e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x550020: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x550022: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x550026: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x550029: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x55002d: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x550030: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x550033: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x550037: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x55003b: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x55003f: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x550041: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x550043: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x550045: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x550049: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x55004c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x550050: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x550054: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x550057: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x55005a: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x55005e: mov dword ptr [esp + 0x3c], esi
  W32((uint32_t)(esp+0x3cu),esi);
  // 0x550062: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x550066: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x550068: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x55006a: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x55006c: mov dword ptr [esp + 0x44], esi
  W32((uint32_t)(esp+0x44u),esi);
  // 0x550070: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x550073: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x550077: mov dword ptr [esp + 0x48], esi
  W32((uint32_t)(esp+0x48u),esi);
  // 0x55007b: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x55007e: fstp st(0)
  y1=y1; (void)0;
  // 0x550080: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x550083: fld dword ptr [ecx + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x68u))));
  // 0x550086: fmul dword ptr [0x691fb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fb8u))); y1=y1*v; }
  // 0x55008c: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x550090: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x550092: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x550096: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x550099: fsubr dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=v-y1; }
  // 0x55009d: mov dword ptr [esp + 0x58], edx
  W32((uint32_t)(esp+0x58u),edx);
  // 0x5500a1: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5500a4: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5500a7: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5500ab: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5500af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5500b0: mov dword ptr [esp + 0x50], esi
  W32((uint32_t)(esp+0x50u),esi);
  // 0x5500b4: mov dword ptr [esp + 0x60], edx
  W32((uint32_t)(esp+0x60u),edx);
  // 0x5500b8: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5500bc: call 0x59e4c0
  esp-=4; W32(esp,0x5500c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5500c1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5500c3: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5500c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5500c8: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5500cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5500cd: call 0x59f0f0
  esp-=4; W32(esp,0x5500d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5500d2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5500d4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5500d7: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5500da: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5500dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5500de: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5500e0: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5500e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00550000(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550000: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x550001: and al, 0x14
  { uint32_t r=(eax&0xffu)&0x14u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x550003: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x550006: fsub st(1)
  { double v=x1; x0=x0-v; }
  // 0x550008: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x55000c: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x55000f: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x550012: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)x0)); (void)0;
  // 0x550016: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x55001a: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x55001e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x550020: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x550022: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x550026: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x550029: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x55002d: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x550030: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x550033: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x550037: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x55003b: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x55003f: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x550041: fadd st(1)
  { double v=x1; x0=x0+v; }
  // 0x550043: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x550045: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x550049: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x55004c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x0)); (void)0;
  // 0x550050: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x550054: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x550057: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x55005a: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x55005e: mov dword ptr [esp + 0x3c], esi
  W32((uint32_t)(esp+0x3cu),esi);
  // 0x550062: fld dword ptr [esp + 0x3c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x550066: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x550068: fsub st(1)
  { double v=x1; x0=x0-v; }
  // 0x55006a: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x55006c: mov dword ptr [esp + 0x44], esi
  W32((uint32_t)(esp+0x44u),esi);
  // 0x550070: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x550073: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)x0)); (void)0;
  // 0x550077: mov dword ptr [esp + 0x48], esi
  W32((uint32_t)(esp+0x48u),esi);
  // 0x55007b: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x55007e: fstp st(0)
  x1=x1; (void)0;
  // 0x550080: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x550083: fld dword ptr [ecx + 0x68]
  x1=((double)rt_f32(R32((uint32_t)(ecx+0x68u))));
  // 0x550086: fmul dword ptr [0x691fb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fb8u))); x1=x1*v; }
  // 0x55008c: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x550090: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x550092: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x550096: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x550099: fsubr dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); x1=v-x1; }
  // 0x55009d: mov dword ptr [esp + 0x58], edx
  W32((uint32_t)(esp+0x58u),edx);
  // 0x5500a1: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5500a4: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5500a7: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)x1)); (void)0;
  // 0x5500ab: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5500af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5500b0: mov dword ptr [esp + 0x50], esi
  W32((uint32_t)(esp+0x50u),esi);
  // 0x5500b4: mov dword ptr [esp + 0x60], edx
  W32((uint32_t)(esp+0x60u),edx);
  // 0x5500b8: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5500bc: call 0x59e4c0
  esp-=4; W32(esp,0x5500c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x5500c1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5500c3: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5500c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5500c8: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5500cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5500cd: call 0x59f0f0
  esp-=4; W32(esp,0x5500d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x5500d2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5500d4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5500d7: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5500da: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5500dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5500de: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5500e0: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5500e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_00550010(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550010: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550011: or al, 0xd9
  { uint32_t r=(eax&0xffu)|0xd9u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x550013: pop esp
  { uint32_t v=R32(esp); esp+=4; esp=(uint32_t)(v); }
  // 0x550014: and al, 0x14
  { uint32_t r=(eax&0xffu)&0x14u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x550016: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x55001a: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x55001e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x550020: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x550022: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x550026: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x550029: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x55002d: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x550030: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x550033: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x550037: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x55003b: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x55003f: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x550041: fadd st(1)
  { double v=x0; y1=y1+v; }
  // 0x550043: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x550045: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x550049: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x55004c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x550050: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x550054: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x550057: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x55005a: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x55005e: mov dword ptr [esp + 0x3c], esi
  W32((uint32_t)(esp+0x3cu),esi);
  // 0x550062: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x550066: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x550068: fsub st(1)
  { double v=x0; y1=y1-v; }
  // 0x55006a: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x55006c: mov dword ptr [esp + 0x44], esi
  W32((uint32_t)(esp+0x44u),esi);
  // 0x550070: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x550073: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x550077: mov dword ptr [esp + 0x48], esi
  W32((uint32_t)(esp+0x48u),esi);
  // 0x55007b: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x55007e: fstp st(0)
  x0=x0; (void)0;
  // 0x550080: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x550083: fld dword ptr [ecx + 0x68]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x68u))));
  // 0x550086: fmul dword ptr [0x691fb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fb8u))); x0=x0*v; }
  // 0x55008c: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x550090: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x550092: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x550096: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x550099: fsubr dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); x0=v-x0; }
  // 0x55009d: mov dword ptr [esp + 0x58], edx
  W32((uint32_t)(esp+0x58u),edx);
  // 0x5500a1: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5500a4: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5500a7: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)x0)); (void)0;
  // 0x5500ab: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5500af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5500b0: mov dword ptr [esp + 0x50], esi
  W32((uint32_t)(esp+0x50u),esi);
  // 0x5500b4: mov dword ptr [esp + 0x60], edx
  W32((uint32_t)(esp+0x60u),edx);
  // 0x5500b8: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5500bc: call 0x59e4c0
  esp-=4; W32(esp,0x5500c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5500c1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5500c3: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5500c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5500c8: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5500cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5500cd: call 0x59f0f0
  esp-=4; W32(esp,0x5500d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5500d2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5500d4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5500d7: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5500da: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5500dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5500de: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5500e0: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5500e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00550053(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550053: cmp byte ptr [ebx + 0x528b0872], cl
  { uint32_t a=R8((uint32_t)(ebx+0x528b0872u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550059: or al, 0x89
  { uint32_t r=(eax&0xffu)|0x89u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x55005b: push esp
  { uint32_t v=esp; esp-=4; W32(esp,v); }
  // 0x55005c: and al, 0x40
  { uint32_t r=(eax&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x55005e: mov dword ptr [esp + 0x3c], esi
  W32((uint32_t)(esp+0x3cu),esi);
  // 0x550062: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x550066: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x550068: fsub st(1)
  { double v=x0; y1=y1-v; }
  // 0x55006a: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x55006c: mov dword ptr [esp + 0x44], esi
  W32((uint32_t)(esp+0x44u),esi);
  // 0x550070: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x550073: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x550077: mov dword ptr [esp + 0x48], esi
  W32((uint32_t)(esp+0x48u),esi);
  // 0x55007b: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x55007e: fstp st(0)
  x0=x0; (void)0;
  // 0x550080: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x550083: fld dword ptr [ecx + 0x68]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x68u))));
  // 0x550086: fmul dword ptr [0x691fb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fb8u))); x0=x0*v; }
  // 0x55008c: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x550090: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x550092: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x550096: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x550099: fsubr dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); x0=v-x0; }
  // 0x55009d: mov dword ptr [esp + 0x58], edx
  W32((uint32_t)(esp+0x58u),edx);
  // 0x5500a1: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5500a4: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5500a7: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)x0)); (void)0;
  // 0x5500ab: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5500af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5500b0: mov dword ptr [esp + 0x50], esi
  W32((uint32_t)(esp+0x50u),esi);
  // 0x5500b4: mov dword ptr [esp + 0x60], edx
  W32((uint32_t)(esp+0x60u),edx);
  // 0x5500b8: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5500bc: call 0x59e4c0
  esp-=4; W32(esp,0x5500c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5500c1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5500c3: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5500c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5500c8: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5500cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5500cd: call 0x59f0f0
  esp-=4; W32(esp,0x5500d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5500d2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5500d4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5500d7: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5500da: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5500dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5500de: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5500e0: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5500e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00550055(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550055: jb 0x55005f
  if (cf) goto L_0055005f;
  // 0x550057: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x55005a: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x55005e: mov dword ptr [esp + 0x3c], esi
  W32((uint32_t)(esp+0x3cu),esi);
  goto L_00550062;
L_0055005f:;
  // 0x55005f: je 0x550085
  if (zf) goto L_00550085;
  // 0x550061: cmp al, 0xd9
  { uint32_t a=(eax&0xffu), b=0xd9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  goto L_00550063;
L_00550062:;
  // 0x550062: fld dword ptr [esp + 0x3c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  goto L_00550066;
L_00550063:;
  // 0x550063: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x550064: and al, 0x3c
  { uint32_t r=(eax&0xffu)&0x3cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00550066:;
  // 0x550066: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x550068: fsub st(1)
  { double v=ST(1); ST(0)=ST(0)-v; }
  // 0x55006a: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x55006c: mov dword ptr [esp + 0x44], esi
  W32((uint32_t)(esp+0x44u),esi);
  // 0x550070: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x550073: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x550077: mov dword ptr [esp + 0x48], esi
  W32((uint32_t)(esp+0x48u),esi);
  // 0x55007b: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x55007e: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x550080: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x550083: fld dword ptr [ecx + 0x68]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x68u))));
  goto L_00550086;
L_00550085:;
  // 0x550085: push 0x1fb80dd8
  { uint32_t v=0x1fb80dd8u; esp-=4; W32(esp,v); }
  goto L_0055008a;
L_00550086:;
  // 0x550086: fmul dword ptr [0x691fb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fb8u))); ST(0)=ST(0)*v; }
  goto L_0055008c;
L_0055008a:;
  // 0x55008a: imul eax, dword ptr [eax], 0x50245489
  { int64_t p=(int64_t)(int32_t)R32((uint32_t)(eax))*(int32_t)0x50245489u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  goto L_00550090;
L_0055008c:;
  // 0x55008c: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
L_00550090:;
  // 0x550090: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x550092: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x550096: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x550099: fsubr dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); ST(0)=v-ST(0); }
  // 0x55009d: mov dword ptr [esp + 0x58], edx
  W32((uint32_t)(esp+0x58u),edx);
  // 0x5500a1: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5500a4: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5500a7: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)ST(0))); FPOP();
  // 0x5500ab: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5500af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5500b0: mov dword ptr [esp + 0x50], esi
  W32((uint32_t)(esp+0x50u),esi);
  // 0x5500b4: mov dword ptr [esp + 0x60], edx
  W32((uint32_t)(esp+0x60u),edx);
  // 0x5500b8: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5500bc: call 0x59e4c0
  esp-=4; W32(esp,0x5500c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5500c1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5500c3: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5500c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5500c8: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5500cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5500cd: call 0x59f0f0
  esp-=4; W32(esp,0x5500d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5500d2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5500d4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5500d7: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5500da: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5500dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5500de: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5500e0: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5500e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005500f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5500f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5500f4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5500f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5500f7: call 0x5d2550
  esp-=4; W32(esp,0x5500fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5500fc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5500ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00550100(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550100: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550101: fld dword ptr [esi + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8cu))));
  // 0x550107: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x550108: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55010e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x550111: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x550113: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x550116: jp 0x5501da
  if (pf) goto L_005501da;
  // 0x55011c: call 0x60bc10
  esp-=4; W32(esp,0x550121u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x550121: fcomp dword ptr [esi + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x84u))); rt_fcom(c, y1, v); (void)0; }
  // 0x550127: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x550129: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55012c: jne 0x55013d
  if ((fr!=0)) goto L_0055013d;
  // 0x55012e: mov eax, dword ptr [esi + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x550134: mov dword ptr [esi + 0x8c], eax
  W32((uint32_t)(esi+0x8cu),eax);
  // 0x55013a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55013b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x55013c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055013d:;
  // 0x55013d: push 0x9e
  { uint32_t v=0x9eu; esp-=4; W32(esp,v); }
  // 0x550142: call 0x4a3230
  esp-=4; W32(esp,0x550147u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550147: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55014a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55014c: jne 0x5501da
  if ((fr!=0)) goto L_005501da;
  // 0x550152: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x550155: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550156: fmul dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1*v; }
  // 0x55015c: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x55015f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x550162: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x550167: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550168: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x550169: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55016a: call 0x5d6440
  esp-=4; W32(esp,0x55016fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55016f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550172: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x550174: je 0x55018c
  if ((fr==0)) goto L_0055018c;
  // 0x550176: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
L_00550178:;
  // 0x550178: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x550179: call 0x5d2550
  esp-=4; W32(esp,0x55017eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55017e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550181: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x55018a: jmp 0x5501da
  goto L_005501da;
L_0055018c:;
  // 0x55018c: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x55018f: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x550192: fmul dword ptr [0x69287c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69287cu))); y1=y1*v; }
  // 0x550198: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550199: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x55019c: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x5501a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5501a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5501a3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5501a4: call 0x5d6440
  esp-=4; W32(esp,0x5501a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5501a9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5501ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5501ae: je 0x5501da
  if ((fr==0)) goto L_005501da;
  // 0x5501b0: fld dword ptr [esi + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x88u))));
  // 0x5501b6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5501bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5501be: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5501c1: jp 0x5501c7
  if (pf) goto L_005501c7;
  // 0x5501c3: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5501c5: jmp 0x550178
  goto L_00550178;
L_005501c7:;
  // 0x5501c7: movzx eax, word ptr [esp + 0xc]
  eax=(uint32_t)(R16((uint32_t)(esp+0xcu)));
  // 0x5501cc: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5501d0: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5501d4: fstp dword ptr [esi + 0x88]
  W32((uint32_t)(esi+0x88u), rt_u32f((float)y1)); (void)0;
L_005501da:;
  // 0x5501da: fld dword ptr [esi + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8cu))));
  // 0x5501e0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5501e6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5501e8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5501eb: jne 0x5501fe
  if ((fr!=0)) goto L_005501fe;
  // 0x5501ed: call 0x60d8e0
  esp-=4; W32(esp,0x5501f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5501f2: fsubr dword ptr [esi + 0x8c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8cu))); y1=v-y1; }
  // 0x5501f8: fstp dword ptr [esi + 0x8c]
  W32((uint32_t)(esi+0x8cu), rt_u32f((float)y1)); (void)0;
L_005501fe:;
  // 0x5501fe: fld dword ptr [esi + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x88u))));
  // 0x550204: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55020a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55020c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55020f: jne 0x550222
  if ((fr!=0)) goto L_00550222;
  // 0x550211: call 0x60d8e0
  esp-=4; W32(esp,0x550216u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x550216: fsubr dword ptr [esi + 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x88u))); y1=v-y1; }
  // 0x55021c: fstp dword ptr [esi + 0x88]
  W32((uint32_t)(esi+0x88u), rt_u32f((float)y1)); (void)0;
L_00550222:;
  // 0x550222: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x550223: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x550224: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00550230(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550230: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550233: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x550236: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x550238: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x55023a: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x55023e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x550241: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x550245: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x550249: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x55024c: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x550252: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x550256: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x550259: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x55025d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x55025f: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x550263: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x550266: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x55026a: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x55026d: push 0x108
  { uint32_t v=0x108u; esp-=4; W32(esp,v); }
  // 0x550272: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x550276: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x550279: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x55027d: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x550281: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x550285: fadd dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1+v; }
  // 0x55028b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55028c: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x550290: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550291: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x550295: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x550299: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x55029d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55029f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5502a0: call 0x4b1a10
  esp-=4; W32(esp,0x5502a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5502a5: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5502a9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5502ae: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5502b1: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5502b3: je 0x5502bb
  if ((fa==fb)) goto L_005502bb;
  // 0x5502b5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5502b7: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5502ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005502bb:;
  // 0x5502bb: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5502be: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5502c2: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5502c5: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5502c8: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5502cc: add ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5502d2: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5502d4: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5502d8: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5502db: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5502df: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5502e2: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5502e6: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5502e9: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5502ec: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5502f0: mov dword ptr [ecx + 0x110], edx
  W32((uint32_t)(ecx+0x110u),edx);
  // 0x5502f6: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5502f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00550300(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550300: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550303: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x550307: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x550308: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550309: call 0x60bf30
  esp-=4; W32(esp,0x55030eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55030e: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x550312: mov ecx, dword ptr [esi + 0x124]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x124u)));
  // 0x550318: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x55031e: push 0x443b8000
  { uint32_t v=0x443b8000u; esp-=4; W32(esp,v); }
  // 0x550323: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550324: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x550328: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x55032c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55032d: call 0x60bba0
  esp-=4; W32(esp,0x550332u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550332: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x550336: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550337: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x55033b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55033c: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x550340: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550341: call 0x60bee0
  esp-=4; W32(esp,0x550346u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550346: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x55034a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55034b: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x55034f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550350: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x550354: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x550355: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550356: call 0x5d25d0
  esp-=4; W32(esp,0x55035bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d25d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55035b: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x55035f: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550362: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x550364: jne 0x5503aa
  if ((fr!=0)) goto L_005503aa;
  // 0x550366: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x55036a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55036b: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x55036f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550370: call 0x60bf30
  esp-=4; W32(esp,0x550375u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550375: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x550379: fadd dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1+v; }
  // 0x55037f: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x550383: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550384: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x550388: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550389: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x55038d: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x550391: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x550392: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550393: call 0x4b1e60
  esp-=4; W32(esp,0x550398u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550398: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x55039c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x55039e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5503a1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5503a3: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5503a6: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5503a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005503aa:;
  // 0x5503aa: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5503af: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5503b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005503c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5503c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00550450(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550450: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550451: call 0x60d8e0
  esp-=4; W32(esp,0x550456u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x550456: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x55045c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x550460: call 0x60d8e0
  esp-=4; W32(esp,0x550465u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x550465: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x550469: fdivr dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=v/y1; }
  // 0x55046d: fmul dword ptr [0x694be4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be4u))); y1=y1*v; }
  // 0x550473: call 0x662c40
  esp-=4; W32(esp,0x550478u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550478: mov ecx, 0xfffffc00
  ecx=(uint32_t)(0xfffffc00u);
  // 0x55047d: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x55047f: cmp ecx, 0xfffffc00
  { uint32_t a=ecx, b=0xfffffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550485: jg 0x55048c
  if (((int32_t)fa>(int32_t)fb)) goto L_0055048c;
  // 0x550487: mov ecx, 0xfffffc01
  ecx=(uint32_t)(0xfffffc01u);
L_0055048c:;
  // 0x55048c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55048d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55048e: call 0x4751c0
  esp-=4; W32(esp,0x550493u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550493: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550496: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005504a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5504a0: fld dword ptr [esi + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc8u))));
  // 0x5504a6: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5504ac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5504ae: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5504b1: jne 0x5504d1
  if ((fr!=0)) goto L_005504d1;
  // 0x5504b3: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5504b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5504b8: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5504bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5504bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5504be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5504bf: call 0x4ed1b0
  esp-=4; W32(esp,0x5504c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5504c4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5504c7: mov dword ptr [esi + 0xc8], 0
  W32((uint32_t)(esi+0xc8u),0x0u);
L_005504d1:;
  // 0x5504d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005504e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5504e0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5504e3: fld dword ptr [eax + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x180u))));
  // 0x5504e9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5504ef: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5504f1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5504f4: jnp 0x550526
  if (!pf) goto L_00550526;
  // 0x5504f6: fld dword ptr [ecx + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x50u))));
  // 0x5504f9: fcomp dword ptr [ecx + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5504ff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x550501: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x550504: je 0x550526
  if ((fr==0)) goto L_00550526;
  // 0x550506: fld dword ptr [ecx + 0xdc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xdcu))));
  // 0x55050c: fcomp dword ptr [ecx + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x550512: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x550514: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x550517: je 0x550526
  if ((fr==0)) goto L_00550526;
  // 0x550519: cmp word ptr [ecx + 0x152], 7
  { uint32_t a=R16((uint32_t)(ecx+0x152u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550521: je 0x550526
  if ((fa==fb)) goto L_00550526;
  // 0x550523: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x550525: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00550526:;
  // 0x550526: fld dword ptr [ecx + 0xdc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xdcu))));
  // 0x55052c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x550531: fsub dword ptr [ecx + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xe0u))); y1=y1-v; }
  // 0x550537: fstp dword ptr [ecx + 0xdc]
  W32((uint32_t)(ecx+0xdcu), rt_u32f((float)y1)); (void)0;
  // 0x55053d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00550540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550540: call 0x46e350
  esp-=4; W32(esp,0x550545u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x550545: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550548: ja 0x55055b
  if ((fa>fb)) goto L_0055055b;
  // 0x55054a: movzx eax, byte ptr [eax + 0x55056c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x55056cu)));
  // 0x550551: jmp dword ptr [eax*4 + 0x550564]
  { uint32_t t=R32((uint32_t)(eax*4u+0x550564u)); switch (t) { case 0x550558u: goto L_00550558; case 0x55055bu: goto L_0055055b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00550558:;
  // 0x550558: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x55055a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0055055b:;
  // 0x55055b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x550560: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00550580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550580: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x550584: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x550587: cmp dword ptr [ecx + 0xb8], 7
  { uint32_t a=R32((uint32_t)(ecx+0xb8u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55058e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x550590: jne 0x5505b7
  if ((fa!=fb)) goto L_005505b7;
  // 0x550592: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x550596: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x55059a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x55059e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55059f: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5505a3: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5505a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5505a9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5505aa: add edx, 0x27
  { uint32_t a=edx, b=0x27u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5505ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5505ae: call 0x46cdf0
  esp-=4; W32(esp,0x5505b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5505b3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5505b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005505b7:;
  // 0x5505b7: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5505bb: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5505bf: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5505c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5505c4: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5505c8: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5505cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5505ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5505cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5505d0: call 0x46cdf0
  esp-=4; W32(esp,0x5505d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5505d5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5505d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005505e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5505e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5505e4: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5505e7: cmp dword ptr [ecx + 0xb8], 7
  { uint32_t a=R32((uint32_t)(ecx+0xb8u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5505ee: jne 0x55061c
  if ((fa!=fb)) goto L_0055061c;
  // 0x5505f0: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5505f4: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5505f8: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5505fc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5505fd: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x550601: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x550603: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550604: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x550608: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55060d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55060e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55060f: add eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x550612: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550613: call 0x46cfe0
  esp-=4; W32(esp,0x550618u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x550618: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55061b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0055061c:;
  // 0x55061c: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x550620: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x550624: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x550628: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550629: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x55062d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55062f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550630: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x550634: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x550639: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55063a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55063b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55063c: call 0x46cfe0
  esp-=4; W32(esp,0x550641u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x550641: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550644: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00550650(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550650: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x550654: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x550657: cmp dword ptr [ecx + 0xb8], 7
  { uint32_t a=R32((uint32_t)(ecx+0xb8u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55065e: jne 0x550676
  if ((fa!=fb)) goto L_00550676;
  // 0x550660: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x550664: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x550668: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550669: add eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55066c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55066d: call 0x46b270
  esp-=4; W32(esp,0x550672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x550672: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550675: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00550676:;
  // 0x550676: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x55067a: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x55067e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55067f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550680: call 0x46b270
  esp-=4; W32(esp,0x550685u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x550685: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550688: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005506a0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5506a0: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5506a2: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x5506a4: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x5506a7: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2-v; }
  // 0x5506aa: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x5506ad: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3-v; }
  // 0x5506b0: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5506b2: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x5506b4: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5506b6: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5506b8: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5506ba: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5506bc: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5506be: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5506c0: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5506c2: fsqrt 
  y3=sqrt(y3);
  // 0x5506c4: fstp st(2)
  y1=y3; (void)0;
  // 0x5506c6: fstp st(0)
  y2=y2; (void)0;
  // 0x5506c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005507a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5507a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5507a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5507a3: sub esp, 0xc0
  { uint32_t a=esp, b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5507a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5507aa: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5507ad: mov eax, dword ptr [ebx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x70u)));
  // 0x5507b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5507b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5507b2: lea esi, [ebx + 0x20]
  esi=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x5507b5: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5507ba: lea edi, [ebp - 0xc0]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x5507c0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5507c2: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5507c5: add ecx, -0x7c
  { uint32_t a=ecx, b=0xffffff84u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5507c8: cmp ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5507cb: mov dword ptr [ebp - 0x40], 0x43fa0000
  W32((uint32_t)(ebp+0xffffffc0u),0x43fa0000u);
  // 0x5507d2: mov dword ptr [ebp - 0x3c], 0
  W32((uint32_t)(ebp+0xffffffc4u),0x0u);
  // 0x5507d9: mov dword ptr [ebp - 0x38], 0
  W32((uint32_t)(ebp+0xffffffc8u),0x0u);
  // 0x5507e0: mov dword ptr [ebp - 0x34], 0
  W32((uint32_t)(ebp+0xffffffccu),0x0u);
  // 0x5507e7: ja 0x5509da
  if ((fa>fb)) goto L_005509da;
  // 0x5507ed: jmp dword ptr [ecx*4 + 0x5509e4]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5509e4u)); switch (t) { case 0x5507f4u: goto L_005507f4; case 0x5508d3u: goto L_005508d3; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005507f4:;
  // 0x5507f4: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5507f7: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5507fa: lea esi, [eax + 8]
  esi=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x5507fd: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x550800: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x550805: lea edi, [ebp - 0x80]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x550808: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x55080a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x55080c: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x55080f: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x550812: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x550815: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x550818: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x55081b: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x55081e: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x550821: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550822: lea ecx, [ebp - 0xc0]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x550828: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x55082b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55082c: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x55082f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550830: mov dword ptr [ebp - 0x48], 0
  W32((uint32_t)(ebp+0xffffffb8u),0x0u);
  // 0x550837: mov dword ptr [ebp - 0x4c], 0
  W32((uint32_t)(ebp+0xffffffb4u),0x0u);
  // 0x55083e: mov dword ptr [ebp - 0x50], 0
  W32((uint32_t)(ebp+0xffffffb0u),0x0u);
  // 0x550845: mov dword ptr [ebp - 0x44], 0x3f800000
  W32((uint32_t)(ebp+0xffffffbcu),0x3f800000u);
  // 0x55084c: call 0x60bec0
  esp-=4; W32(esp,0x550851u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550851: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x550854: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x550857: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550858: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550859: call 0x60bf30
  esp-=4; W32(esp,0x55085eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55085e: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x550861: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550864: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x55086a: lea edx, [ebp - 0x80]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x55086d: lea eax, [ebp - 0x80]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x550870: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x550875: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x550878: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550879: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x55087e: lea edi, [ebp - 0x80]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x550881: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550882: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x550884: call 0x60bd30
  esp-=4; W32(esp,0x550889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550889: lea ecx, [ebp - 0x40]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x55088c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55088d: lea edx, [ebp - 0x80]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x550890: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550891: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x550894: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550895: call 0x60bec0
  esp-=4; W32(esp,0x55089au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55089a: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x55089d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5508a0: lea ecx, [ebp - 0x30]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x5508a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5508a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5508a5: call 0x62a5f0
  esp-=4; W32(esp,0x5508aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5508aa: cmp dword ptr [ebp + 0x14], 0x80
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5508b1: mov edx, dword ptr [ebp - 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x5508b4: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5508b7: jne 0x5509da
  if ((fa!=fb)) goto L_005509da;
  // 0x5508bd: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5508c0: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5508c3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5508c4: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x5508ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5508cb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5508cc: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5508cf: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5508d1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5508d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005508d3:;
  // 0x5508d3: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5508d6: mov ebx, dword ptr [eax + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5508d9: lea esi, [ebx + 8]
  esi=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x5508dc: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5508e1: lea edi, [ebp - 0x80]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x5508e4: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5508e6: lea esi, [ebx + 0x38]
  esi=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x5508e9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5508eb: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5508ed: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x5508f0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5508f3: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x5508f6: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5508f9: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x5508fc: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5508ff: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x550902: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550903: lea edx, [ebp - 0xc0]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x550909: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x55090c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55090d: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x550910: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550911: mov dword ptr [ebp - 0x48], 0
  W32((uint32_t)(ebp+0xffffffb8u),0x0u);
  // 0x550918: mov dword ptr [ebp - 0x4c], 0
  W32((uint32_t)(ebp+0xffffffb4u),0x0u);
  // 0x55091f: mov dword ptr [ebp - 0x50], 0
  W32((uint32_t)(ebp+0xffffffb0u),0x0u);
  // 0x550926: mov dword ptr [ebp - 0x44], 0x3f800000
  W32((uint32_t)(ebp+0xffffffbcu),0x3f800000u);
  // 0x55092d: call 0x60bec0
  esp-=4; W32(esp,0x550932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550932: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x550935: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x550938: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550939: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55093a: call 0x60bf30
  esp-=4; W32(esp,0x55093fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55093f: lea edx, [ebp - 0x40]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x550942: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550943: lea eax, [ebp - 0x80]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x550946: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550947: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x55094a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55094b: call 0x60bec0
  esp-=4; W32(esp,0x550950u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550950: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x550953: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x550955: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x550958: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550959: lea ecx, [ebp - 0xc0]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x55095f: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x550962: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550963: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x550966: fadd dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); y1=y1+v; }
  // 0x550969: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x55096c: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x55096f: fadd dword ptr [ebx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x40u))); y1=y1+v; }
  // 0x550972: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x550975: mov edx, dword ptr [ebx + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x550978: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x55097b: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x55097e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55097f: call 0x60bec0
  esp-=4; W32(esp,0x550984u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550984: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x550987: fsub dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1-v; }
  // 0x55098a: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x55098d: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550990: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x550993: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x550996: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550997: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x55099a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55099b: fsub dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1-v; }
  // 0x55099e: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x5509a1: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x5509a4: fsub dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1-v; }
  // 0x5509a7: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x5509aa: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x5509ad: fsub dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1-v; }
  // 0x5509b0: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5509b3: call 0x62a5f0
  esp-=4; W32(esp,0x5509b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5509b8: cmp dword ptr [ebp + 0x14], 0x81
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x81u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5509bf: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x5509c2: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5509c5: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x5509cc: jne 0x5509da
  if ((fa!=fb)) goto L_005509da;
  // 0x5509ce: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5509d1: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x5509d7: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
L_005509da:;
  // 0x5509da: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5509db: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5509dc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5509dd: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5509df: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5509e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00550a00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550a00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x550a01: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x550a05: mov al, byte ptr [esi + 0x12d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12du)))&0xffu);
  // 0x550a0b: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550a0d: jne 0x550a30
  if ((fa!=fb)) goto L_00550a30;
  // 0x550a0f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x550a12: cmp dword ptr [ecx + 0xb8], 7
  { uint32_t a=R32((uint32_t)(ecx+0xb8u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550a19: mov eax, dword ptr [esi + 0xd8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xd8u)));
  // 0x550a1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550a20: jne 0x550a29
  if ((fa!=fb)) goto L_00550a29;
  // 0x550a22: push 0x11a
  { uint32_t v=0x11au; esp-=4; W32(esp,v); }
  // 0x550a27: jmp 0x550a53
  goto L_00550a53;
L_00550a29:;
  // 0x550a29: push 0xf3
  { uint32_t v=0xf3u; esp-=4; W32(esp,v); }
  // 0x550a2e: jmp 0x550a53
  goto L_00550a53;
L_00550a30:;
  // 0x550a30: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550a32: jne 0x550a5b
  if ((fa!=fb)) goto L_00550a5b;
  // 0x550a34: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x550a37: cmp dword ptr [edx + 0xb8], 7
  { uint32_t a=R32((uint32_t)(edx+0xb8u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550a3e: mov eax, dword ptr [esi + 0xd8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xd8u)));
  // 0x550a44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550a45: jne 0x550a4e
  if ((fa!=fb)) goto L_00550a4e;
  // 0x550a47: push 0x119
  { uint32_t v=0x119u; esp-=4; W32(esp,v); }
  // 0x550a4c: jmp 0x550a53
  goto L_00550a53;
L_00550a4e:;
  // 0x550a4e: push 0xf2
  { uint32_t v=0xf2u; esp-=4; W32(esp,v); }
L_00550a53:;
  // 0x550a53: call 0x46b270
  esp-=4; W32(esp,0x550a58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x550a58: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00550a5b:;
  // 0x550a5b: cmp byte ptr [esi + 0x130], 2
  { uint32_t a=R8((uint32_t)(esi+0x130u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550a62: mov byte ptr [esi + 0x12d], 0
  W8((uint32_t)(esi+0x12du),0x0u);
  // 0x550a69: jne 0x550aa8
  if ((fa!=fb)) goto L_00550aa8;
  // 0x550a6b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x550a6e: cmp dword ptr [ecx + 0xb8], 7
  { uint32_t a=R32((uint32_t)(ecx+0xb8u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550a75: mov eax, dword ptr [esi + 0xd4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xd4u)));
  // 0x550a7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550a7c: jne 0x550a94
  if ((fa!=fb)) goto L_00550a94;
  // 0x550a7e: push 0x11d
  { uint32_t v=0x11du; esp-=4; W32(esp,v); }
  // 0x550a83: call 0x46b270
  esp-=4; W32(esp,0x550a88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x550a88: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550a8b: mov byte ptr [esi + 0x130], 1
  W8((uint32_t)(esi+0x130u),0x1u);
  // 0x550a92: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x550a93: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00550a94:;
  // 0x550a94: push 0xf6
  { uint32_t v=0xf6u; esp-=4; W32(esp,v); }
  // 0x550a99: call 0x46b270
  esp-=4; W32(esp,0x550a9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x550a9e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550aa1: mov byte ptr [esi + 0x130], 1
  W8((uint32_t)(esi+0x130u),0x1u);
L_00550aa8:;
  // 0x550aa8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x550aa9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00550ab0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550ab0: mov ax, word ptr [esi + 0x156]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x156u)))&0xffffu);
  // 0x550ab7: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550abb: jne 0x550ae6
  if ((fa!=fb)) goto L_00550ae6;
  // 0x550abd: call 0x60d8e0
  esp-=4; W32(esp,0x550ac2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x550ac2: fadd dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=y1+v; }
  // 0x550ac5: fst dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1));
  // 0x550ac8: fcomp dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x550ace: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x550ad0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x550ad3: jne 0x550b10
  if ((fr!=0)) goto L_00550b10;
  // 0x550ad5: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x550ade: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x550ae5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00550ae6:;
  // 0x550ae6: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550aea: jne 0x550b10
  if ((fa!=fb)) goto L_00550b10;
  // 0x550aec: call 0x60d8e0
  esp-=4; W32(esp,0x550af1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x550af1: fadd dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=y1+v; }
  // 0x550af4: fst dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1));
  // 0x550af7: fcomp dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x550afd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x550aff: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x550b02: jne 0x550b10
  if ((fr!=0)) goto L_00550b10;
  // 0x550b04: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x550b06: mov word ptr [esi + 0x156], ax
  W16((uint32_t)(esi+0x156u),(eax&0xffffu));
  // 0x550b0d: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
L_00550b10:;
  // 0x550b10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00550b20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550b20: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x550b21: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x550b23: sub esp, 0xb0
  { uint32_t a=esp, b=0xb0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550b29: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x550b2c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x550b2d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x550b2e: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x550b33: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x550b38: lea edi, [ebp - 0xb0]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x550b3e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x550b40: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x550b43: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550b44: lea edx, [ebp - 0xb0]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x550b4a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550b4b: lea eax, [ebp - 0xb0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x550b51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550b52: call 0x60bd30
  esp-=4; W32(esp,0x550b57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550b57: mov eax, 0x1000
  eax=(uint32_t)(0x1000u);
  // 0x550b5c: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x550b5f: mov dword ptr [ebp - 0x68], eax
  W32((uint32_t)(ebp+0xffffff98u),eax);
  // 0x550b62: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x550b65: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x550b6a: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x550b6f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550b72: mov byte ptr [ebp - 0x40], cl
  W8((uint32_t)(ebp+0xffffffc0u),(ecx&0xffu));
  // 0x550b75: mov byte ptr [ebp - 0x3f], dl
  W8((uint32_t)(ebp+0xffffffc1u),(edx&0xffu));
  // 0x550b78: mov byte ptr [ebp - 0x70], cl
  W8((uint32_t)(ebp+0xffffff90u),(ecx&0xffu));
  // 0x550b7b: mov byte ptr [ebp - 0x6f], dl
  W8((uint32_t)(ebp+0xffffff91u),(edx&0xffu));
  // 0x550b7e: mov eax, dword ptr [eax + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xb8u)));
  // 0x550b84: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x550b87: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x550b88: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x550b89: je 0x550ba3
  if ((fa==fb)) goto L_00550ba3;
  // 0x550b8b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x550b8c: je 0x550b96
  if (zf) goto L_00550b96;
  // 0x550b8e: mov dword ptr [ebp - 0x3c], edx
  W32((uint32_t)(ebp+0xffffffc4u),edx);
  // 0x550b91: mov dword ptr [ebp - 0x6c], edx
  W32((uint32_t)(ebp+0xffffff94u),edx);
  // 0x550b94: jmp 0x550ba9
  goto L_00550ba9;
L_00550b96:;
  // 0x550b96: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x550b9b: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x550b9e: mov dword ptr [ebp - 0x6c], eax
  W32((uint32_t)(ebp+0xffffff94u),eax);
  // 0x550ba1: jmp 0x550ba9
  goto L_00550ba9;
L_00550ba3:;
  // 0x550ba3: mov dword ptr [ebp - 0x3c], ecx
  W32((uint32_t)(ebp+0xffffffc4u),ecx);
  // 0x550ba6: mov dword ptr [ebp - 0x6c], ecx
  W32((uint32_t)(ebp+0xffffff94u),ecx);
L_00550ba9:;
  // 0x550ba9: fld dword ptr [ebx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x28u))));
  // 0x550bac: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x550baf: fmul dword ptr [ebx + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x64u))); y1=y1*v; }
  // 0x550bb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550bb3: lea edx, [ebp - 0xb0]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x550bb9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550bba: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x550bbd: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x550bc0: fld dword ptr [ebx + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x68u))));
  // 0x550bc3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550bc4: fmul dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1*v; }
  // 0x550bc7: mov dword ptr [ebp - 4], 0x3f800000
  W32((uint32_t)(ebp+0xfffffffcu),0x3f800000u);
  // 0x550bce: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x550bd1: fld dword ptr [ebx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x30u))));
  // 0x550bd4: fmul dword ptr [ebx + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x64u))); y1=y1*v; }
  // 0x550bd7: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x550bda: call 0x60bec0
  esp-=4; W32(esp,0x550bdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550bdf: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x550be2: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x550be5: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x550be7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x550be9: push 0x54ffb0
  { uint32_t v=0x54ffb0u; esp-=4; W32(esp,v); }
  // 0x550bee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550bef: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x550bf2: mov ecx, dword ptr [ebp - 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x550bf5: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x550bf8: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x550bfb: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x550bfe: mov edx, dword ptr [ebp - 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x550c01: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x550c04: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x550c07: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x550c0a: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x550c0d: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x550c10: mov dword ptr [ebp - 0x60], ecx
  W32((uint32_t)(ebp+0xffffffa0u),ecx);
  // 0x550c13: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x550c16: mov dword ptr [ebp - 0x58], ecx
  W32((uint32_t)(ebp+0xffffffa8u),ecx);
  // 0x550c19: mov ecx, dword ptr [ebp - 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x550c1c: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x550c1f: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x550c22: mov dword ptr [ebp - 0x5c], edx
  W32((uint32_t)(ebp+0xffffffa4u),edx);
  // 0x550c25: fsub dword ptr [ebx + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x54u))); y1=y1-v; }
  // 0x550c28: mov edx, dword ptr [ebp - 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x550c2b: mov dword ptr [ebp - 0x50], ecx
  W32((uint32_t)(ebp+0xffffffb0u),ecx);
  // 0x550c2e: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x550c31: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x550c34: mov dword ptr [ebp - 0x54], edx
  W32((uint32_t)(ebp+0xffffffacu),edx);
  // 0x550c37: fld dword ptr [ebx + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x60u))));
  // 0x550c3a: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x550c3d: fmul dword ptr [ebx + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x64u))); y1=y1*v; }
  // 0x550c40: lea eax, [ebp - 0x70]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x550c43: mov dword ptr [ebp - 0x48], ecx
  W32((uint32_t)(ebp+0xffffffb8u),ecx);
  // 0x550c46: mov dword ptr [ebp - 0x4c], edx
  W32((uint32_t)(ebp+0xffffffb4u),edx);
  // 0x550c49: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x550c4c: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x550c4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550c50: lea ecx, [ebp - 0x40]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x550c53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550c54: mov dword ptr [ebp - 0x44], edx
  W32((uint32_t)(ebp+0xffffffbcu),edx);
  // 0x550c57: call 0x4b33b0
  esp-=4; W32(esp,0x550c5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b33b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550c5c: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550c5f: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x550c61: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x550c62: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00550c70(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550c70: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550c73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x550c74: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x550c75: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x550c77: mov dword ptr [esp + 8], ebp
  W32((uint32_t)(esp+0x8u),ebp);
  // 0x550c7b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x550c7d: call 0x4adca0
  esp-=4; W32(esp,0x550c82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004adca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550c82: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x550c84: jne 0x550cb4
  if ((fr!=0)) goto L_00550cb4;
  // 0x550c86: mov ecx, dword ptr [0x6db8a0]
  ecx=(uint32_t)(R32((uint32_t)(0x6db8a0u)));
  // 0x550c8c: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x550c90: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x550c93: mov edx, dword ptr [0x6db8a4]
  edx=(uint32_t)(R32((uint32_t)(0x6db8a4u)));
  // 0x550c99: mov dword ptr [eax + 0x2c], edx
  W32((uint32_t)(eax+0x2cu),edx);
  // 0x550c9c: mov ecx, dword ptr [0x6db8a8]
  ecx=(uint32_t)(R32((uint32_t)(0x6db8a8u)));
  // 0x550ca2: mov dword ptr [eax + 0x30], ecx
  W32((uint32_t)(eax+0x30u),ecx);
  // 0x550ca5: mov edx, dword ptr [0x6db8ac]
  edx=(uint32_t)(R32((uint32_t)(0x6db8acu)));
  // 0x550cab: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x550cac: mov dword ptr [eax + 0x60], edx
  W32((uint32_t)(eax+0x60u),edx);
  // 0x550caf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x550cb0: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550cb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00550cb4:;
  // 0x550cb4: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x550cb8: add eax, 0xffffec4f
  { uint32_t a=eax, b=0xffffec4fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x550cbd: cmp eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550cc0: ja 0x550e7e
  if ((fa>fb)) goto L_00550e7e;
  // 0x550cc6: movzx eax, byte ptr [eax + 0x550ea0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x550ea0u)));
  // 0x550ccd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x550cce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x550ccf: jmp dword ptr [eax*4 + 0x550e84]
  { uint32_t t=R32((uint32_t)(eax*4u+0x550e84u)); switch (t) { case 0x550cd6u: goto L_00550cd6; case 0x550ce2u: goto L_00550ce2; case 0x550cebu: goto L_00550ceb; case 0x550cf4u: goto L_00550cf4; case 0x550cfdu: goto L_00550cfd; case 0x550d2fu: goto L_00550d2f; case 0x550e7cu: goto L_00550e7c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00550cd6:;
  // 0x550cd6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x550cd8: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x550cdd: jmp 0x550d67
  goto L_00550d67;
L_00550ce2:;
  // 0x550ce2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x550ce4: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x550ce9: jmp 0x550d67
  goto L_00550d67;
L_00550ceb:;
  // 0x550ceb: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x550cf0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x550cf2: jmp 0x550d67
  goto L_00550d67;
L_00550cf4:;
  // 0x550cf4: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x550cf9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x550cfb: jmp 0x550d67
  goto L_00550d67;
L_00550cfd:;
  // 0x550cfd: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x550d01: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x550d04: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550d05: call 0x4752b0
  esp-=4; W32(esp,0x550d0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550d0a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550d0d: cmp ax, 0x18
  { uint32_t a=(eax&0xffffu), b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550d11: jae 0x550d23
  if ((fa>=fb)) goto L_00550d23;
  // 0x550d13: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x550d15: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x550d1a: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x550d1c: mov ebx, 0x18
  ebx=(uint32_t)(0x18u);
  // 0x550d21: jmp 0x550d63
  goto L_00550d63;
L_00550d23:;
  // 0x550d23: mov edi, 3
  edi=(uint32_t)(0x3u);
  // 0x550d28: mov ebp, 0x18
  ebp=(uint32_t)(0x18u);
  // 0x550d2d: jmp 0x550d5f
  goto L_00550d5f;
L_00550d2f:;
  // 0x550d2f: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x550d33: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x550d36: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550d37: call 0x4752b0
  esp-=4; W32(esp,0x550d3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550d3c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550d3f: cmp ax, 0x10
  { uint32_t a=(eax&0xffffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550d43: jae 0x550d55
  if ((fa>=fb)) goto L_00550d55;
  // 0x550d45: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x550d47: mov esi, 4
  esi=(uint32_t)(0x4u);
  // 0x550d4c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x550d4e: mov ebx, 0x10
  ebx=(uint32_t)(0x10u);
  // 0x550d53: jmp 0x550d63
  goto L_00550d63;
L_00550d55:;
  // 0x550d55: mov edi, 4
  edi=(uint32_t)(0x4u);
  // 0x550d5a: mov ebp, 0x10
  ebp=(uint32_t)(0x10u);
L_00550d5f:;
  // 0x550d5f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x550d61: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00550d63:;
  // 0x550d63: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
L_00550d67:;
  // 0x550d67: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x550d6b: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x550d6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550d6f: call 0x475430
  esp-=4; W32(esp,0x550d74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550d74: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x550d78: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x550d7b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550d7c: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x550d80: call 0x4752b0
  esp-=4; W32(esp,0x550d85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550d85: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x550d88: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x550d8c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550d8f: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x550d91: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x550d95: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x550d99: jne 0x550da9
  if ((fr!=0)) goto L_00550da9;
  // 0x550d9b: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x550d9f: movzx ebx, word ptr [eax + 8]
  ebx=(uint32_t)(R16((uint32_t)(eax+0x8u)));
  // 0x550da3: movzx ecx, word ptr [eax + 6]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x6u)));
  // 0x550da7: sub ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00550da9:;
  // 0x550da9: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x550dad: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x550db1: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x550db5: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x550db9: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x550dbd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x550dbf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x550dc2: jp 0x550dcc
  if (pf) goto L_00550dcc;
  // 0x550dc4: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x550dca: jmp 0x550df7
  goto L_00550df7;
L_00550dcc:;
  // 0x550dcc: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x550dd0: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x550dd4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x550dd6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x550dd9: jp 0x550de3
  if (pf) goto L_00550de3;
  // 0x550ddb: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x550de1: jmp 0x550df7
  goto L_00550df7;
L_00550de3:;
  // 0x550de3: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x550de7: sub ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x550de9: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x550ded: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x550df1: fild dword ptr [esp + 0x1c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x550df5: fdivp st(1)
  y1=y1/y2; (void)0;
L_00550df7:;
  // 0x550df7: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x550dfa: lea eax, [edi + 0x6db8a0]
  eax=(uint32_t)((uint32_t)(edi+0x6db8a0u));
  // 0x550e00: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x550e03: add esi, 0x6db8a0
  { uint32_t a=esi, b=0x6db8a0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x550e09: fld dword ptr [esi]
  y2=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x550e0b: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2-v; }
  // 0x550e0d: fld dword ptr [esi + 4]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x550e10: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y3=y3-v; }
  // 0x550e13: fld dword ptr [esi + 8]
  y4=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x550e16: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y4=y4-v; }
  // 0x550e19: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y4)); (void)0;
  // 0x550e1d: fld dword ptr [esi + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x550e20: fsub dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y4=y4-v; }
  // 0x550e23: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y4)); (void)0;
  // 0x550e27: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x550e29: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x550e2b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x550e2f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x550e31: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x550e35: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x550e39: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x550e3b: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x550e3f: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x550e43: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x550e47: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x550e49: fld dword ptr [esp + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x550e4d: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y3=y3+v; }
  // 0x550e50: fld dword ptr [esp + 0x28]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x550e54: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y4=y4+v; }
  // 0x550e57: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y4)); (void)0;
  // 0x550e5b: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x550e5f: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x550e61: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y3=y3+v; }
  // 0x550e64: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x550e68: mov dword ptr [eax + 0x30], edx
  W32((uint32_t)(eax+0x30u),edx);
  // 0x550e6b: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x550e6f: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x550e73: mov dword ptr [eax + 0x60], ecx
  W32((uint32_t)(eax+0x60u),ecx);
  // 0x550e76: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x550e79: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y1)); (void)0;
L_00550e7c:;
  // 0x550e7c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x550e7d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00550e7e:;
  // 0x550e7e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x550e7f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x550e80: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550e83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00550ec0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x550ec0: mov al, byte ptr [esi + 0x12a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12au)))&0xffu);
  // 0x550ec6: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550ec9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x550ecb: jne 0x550fc0
  if ((fr!=0)) goto L_00550fc0;
  // 0x550ed1: cmp word ptr [esi + 0x152], 0x23
  { uint32_t a=R16((uint32_t)(esi+0x152u)), b=0x23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550ed9: je 0x550f85
  if ((fa==fb)) goto L_00550f85;
  // 0x550edf: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x550ee2: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x550ee4: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x550ee6: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x550eea: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x550eed: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x550ef1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x550ef5: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x550ef8: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x550efe: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x550f02: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x550f05: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x550f09: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x550f0b: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x550f0f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x550f12: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x550f16: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x550f19: push 0x108
  { uint32_t v=0x108u; esp-=4; W32(esp,v); }
  // 0x550f1e: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x550f22: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x550f25: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x550f29: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x550f2d: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x550f31: fadd dword ptr [0x694c34]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c34u))); y1=y1+v; }
  // 0x550f37: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550f38: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x550f3c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x550f3d: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x550f41: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x550f45: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x550f49: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x550f4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550f4c: call 0x4b1a10
  esp-=4; W32(esp,0x550f51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550f51: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x550f55: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550f58: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x550f5b: je 0x550fc4
  if ((fa==fb)) goto L_00550fc4;
  // 0x550f5d: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x550f65: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x550f6d: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x550f75: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x550f7d: mov dword ptr [esp + 0x48], 0xbf800000
  W32((uint32_t)(esp+0x48u),0xbf800000u);
L_00550f85:;
  // 0x550f85: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x550f88: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x550f8c: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x550f8f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x550f92: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x550f96: add ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x550f9c: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x550f9e: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x550fa2: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x550fa5: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x550fa9: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x550fac: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x550fb0: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x550fb3: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x550fb6: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x550fba: mov dword ptr [ecx + 0x110], edx
  W32((uint32_t)(ecx+0x110u),edx);
L_00550fc0:;
  // 0x550fc0: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x550fc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00550fc4:;
  // 0x550fc4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x550fc7: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x550fcb: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x550fce: fcomp dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); rt_fcom(c, y1, v); (void)0; }
  // 0x550fd4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x550fd6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x550fd9: jne 0x550f85
  if ((fr!=0)) goto L_00550f85;
  // 0x550fdb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x550fdc: mov edi, 0x13b9
  edi=(uint32_t)(0x13b9u);
  // 0x550fe1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550fe2: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x550fe5: call 0x473b20
  esp-=4; W32(esp,0x550feau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550fea: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x550fed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x550fee: push 0x71c6d4
  { uint32_t v=0x71c6d4u; esp-=4; W32(esp,v); }
  // 0x550ff3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x550ff5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x550ff7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x550ff8: call 0x474260
  esp-=4; W32(esp,0x550ffdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x550ffd: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x551000: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x551005: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551006: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
  // 0x551009: call 0x4751c0
  esp-=4; W32(esp,0x55100eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55100e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x551011: mov dword ptr [esi + 0x6c], 0
  W32((uint32_t)(esi+0x6cu),0x0u);
  // 0x551018: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x55101a: fsub dword ptr [eax + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd0u))); y1=y1-v; }
  // 0x551020: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551023: lea edi, [esi + 0x18]
  edi=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x551026: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x55102a: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x55102d: fsub dword ptr [eax + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd4u))); y1=y1-v; }
  // 0x551033: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x551037: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x55103a: fsub dword ptr [eax + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd8u))); y1=y1-v; }
  // 0x551040: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x551044: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x551047: fsub dword ptr [eax + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xdcu))); y1=y1-v; }
  // 0x55104d: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x551051: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551052: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x551053: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x551057: call 0x62a5f0
  esp-=4; W32(esp,0x55105cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55105c: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x551060: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x551062: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x551063: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x551066: call 0x5d2550
  esp-=4; W32(esp,0x55106bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55106b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x55106d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55106e: call 0x5d2530
  esp-=4; W32(esp,0x551073u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551073: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551076: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x551077: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55107a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00551080(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x551080: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551083: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x551087: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551088: call 0x472fe0
  esp-=4; W32(esp,0x55108du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55108d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x551090: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x551092: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551095: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1-v; }
  // 0x551099: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x55109d: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5510a0: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1-v; }
  // 0x5510a4: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5510a8: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5510ab: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x5510af: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5510b3: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2*v; }
  // 0x5510b7: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5510bb: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y3=y3*v; }
  // 0x5510bf: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x5510c3: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5510c5: fmulp st(2)
  y1=y1*y3; (void)0;
  // 0x5510c7: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5510c9: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5510cb: fsqrt 
  y2=sqrt(y2);
  // 0x5510cd: fstp st(1)
  y1=y2; (void)0;
  // 0x5510cf: fld dword ptr [esi + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x7cu))));
  // 0x5510d2: fmul dword ptr [esi + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x78u))); y2=y2*v; }
  // 0x5510d5: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5510d7: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x5510d9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5510db: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5510de: jnp 0x5510fa
  if (!pf) goto L_005510fa;
  // 0x5510e0: fld dword ptr [esi + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x60u))));
  // 0x5510e3: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y2=y2+v; }
  // 0x5510e9: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5510eb: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x5510ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5510ef: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5510f2: jnp 0x5510fc
  if (!pf) goto L_005510fc;
L_005510f4:;
  // 0x5510f4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5510f6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5510f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005510fa:;
  // 0x5510fa: fstp st(0)
  y1=y1; (void)0;
L_005510fc:;
  // 0x5510fc: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x551100: fcomp dword ptr [0x694c84]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c84u))); rt_fcom(c, y1, v); (void)0; }
  // 0x551106: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x551108: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55110b: jp 0x5510f4
  if (pf) goto L_005510f4;
  // 0x55110d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x551112: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551115: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00551120(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x551120: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x551121: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x551123: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x551126: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551129: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x55112d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55112e: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x551132: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551133: call 0x4a34a0
  esp-=4; W32(esp,0x551138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a34a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551138: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55113b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55113d: je 0x5511b1
  if ((fr==0)) goto L_005511b1;
  // 0x55113f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x551142: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x551144: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x551148: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x55114b: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x55114f: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x551152: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x551156: fld st(2)
  { double v=y1; y4=(v); }
  // 0x551158: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x55115a: fld st(0)
  { double v=y3; y4=(v); }
  // 0x55115c: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x55115e: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x551160: fld st(1)
  { double v=y2; y4=(v); }
  // 0x551162: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x551164: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x551166: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x551168: fsqrt 
  y3=sqrt(y3);
  // 0x55116a: fstp st(2)
  y1=y3; (void)0;
  // 0x55116c: fstp st(0)
  y2=y2; (void)0;
  // 0x55116e: fdivr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v/y1; }
  // 0x551172: fmul dword ptr [0x694b78]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b78u))); y1=y1*v; }
  // 0x551178: fld dword ptr [esi + 0xf0]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xf0u))));
  // 0x55117e: fmul dword ptr [0x69457c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69457cu))); y2=y2*v; }
  // 0x551184: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x551186: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x551188: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55118b: jp 0x5511b1
  if (pf) goto L_005511b1;
  // 0x55118d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x551191: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x551195: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x551199: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x55119b: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x55119f: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5511a2: mov dword ptr [edi + 8], ecx
  W32((uint32_t)(edi+0x8u),ecx);
  // 0x5511a5: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x5511a8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5511ad: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5511af: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5511b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005511b1:;
  // 0x5511b1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5511b3: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5511b5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5511b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005511c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5511c0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5511c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5511c4: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5511c8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5511ca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5511cb: call 0x5d2550
  esp-=4; W32(esp,0x5511d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5511d0: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5511d3: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x5511d6: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5511d9: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5511dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5511dd: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5511e1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5511e2: call 0x60bf30
  esp-=4; W32(esp,0x5511e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5511e7: fld dword ptr [0x68ed98]
  y1=((double)rt_f32(R32((uint32_t)(0x68ed98u))));
  // 0x5511ed: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5511f1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5511f4: fmul dword ptr [ebx + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x68u))); y1=y1*v; }
  // 0x5511f7: fstp dword ptr [ebx + 0x54]
  W32((uint32_t)(ebx+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5511fa: call 0x550b20
  esp-=4; W32(esp,0x5511ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00550b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5511ff: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x551200: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551203: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00551210(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x551210: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551213: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x551214: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x551215: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x551216: mov esi, dword ptr [esp + 0x78]
  esi=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x55121a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55121b: call 0x550ab0
  esp-=4; W32(esp,0x551220u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00550ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551220: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x551223: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x551229: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55122c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x551230: call 0x60d8e0
  esp-=4; W32(esp,0x551235u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551235: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x55123b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x55123f: call 0x60d8e0
  esp-=4; W32(esp,0x551244u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551244: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x55124a: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x55124e: call 0x60d8e0
  esp-=4; W32(esp,0x551253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551253: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x551255: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x551259: call 0x60d8e0
  esp-=4; W32(esp,0x55125eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55125e: fmul dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1*v; }
  // 0x551261: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x551267: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x55126b: call 0x60d8e0
  esp-=4; W32(esp,0x551270u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551270: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x551277: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x55127d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x55127f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x551282: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x551286: ja 0x55180a
  if ((fa>fb)) goto L_0055180a;
  // 0x55128c: jmp dword ptr [eax*4 + 0x551a94]
  { uint32_t t=R32((uint32_t)(eax*4u+0x551a94u)); switch (t) { case 0x551293u: goto L_00551293; case 0x5512cdu: goto L_005512cd; case 0x5515c7u: goto L_005515c7; case 0x551622u: goto L_00551622; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00551293:;
  // 0x551293: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x551296: mov edi, 0x13ae
  edi=(uint32_t)(0x13aeu);
  // 0x55129b: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55129d: je 0x5512c3
  if ((fa==fb)) goto L_005512c3;
  // 0x55129f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5512a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5512a3: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x5512a6: call 0x473b20
  esp-=4; W32(esp,0x5512abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5512ab: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5512ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5512af: push 0x71c650
  { uint32_t v=0x71c650u; esp-=4; W32(esp,v); }
  // 0x5512b4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5512b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5512b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5512b8: call 0x474260
  esp-=4; W32(esp,0x5512bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5512bd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5512c0: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
L_005512c3:;
  // 0x5512c3: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x5512ca: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
L_005512cd:;
  // 0x5512cd: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5512d1: fadd dword ptr [ebp + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x118u))); y1=y1+v; }
  // 0x5512d7: fst dword ptr [ebp + 0x118]
  W32((uint32_t)(ebp+0x118u), rt_u32f((float)y1));
  // 0x5512dd: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5512e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5512e3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5512e6: jne 0x5512f2
  if ((fr!=0)) goto L_005512f2;
  // 0x5512e8: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5512ec: mov dword ptr [ebp + 0x118], edx
  W32((uint32_t)(ebp+0x118u),edx);
L_005512f2:;
  // 0x5512f2: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5512f6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5512f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5512f8: call 0x60bf30
  esp-=4; W32(esp,0x5512fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5512fd: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x551301: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x551307: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55130a: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x55130e: call 0x60d8e0
  esp-=4; W32(esp,0x551313u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551313: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x551316: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x551319: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55131f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x551321: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x551324: jne 0x55147f
  if ((fr!=0)) goto L_0055147f;
  // 0x55132a: call 0x60bc50
  esp-=4; W32(esp,0x55132fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55132f: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x551332: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x551335: je 0x55135a
  if ((fr==0)) goto L_0055135a;
  // 0x551337: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x55133d: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x551341: fcomp dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y1, v); (void)0; }
  // 0x551347: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x551349: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55134c: jne 0x55137f
  if ((fr!=0)) goto L_0055137f;
  // 0x55134e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x551352: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1-v; }
  // 0x551358: jmp 0x55137b
  goto L_0055137b;
L_0055135a:;
  // 0x55135a: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x551360: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x551364: fcomp dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55136a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55136c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55136f: jp 0x55137f
  if (pf) goto L_0055137f;
  // 0x551371: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x551375: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
L_0055137b:;
  // 0x55137b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_0055137f:;
  // 0x55137f: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x551383: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x551388: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551389: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x55138d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55138e: call 0x60bba0
  esp-=4; W32(esp,0x551393u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551393: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x551397: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551398: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x55139c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55139d: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x5513a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5513a2: call 0x60bee0
  esp-=4; W32(esp,0x5513a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5513a7: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x5513ac: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x5513b1: push 0x3ea0d97c
  { uint32_t v=0x3ea0d97cu; esp-=4; W32(esp,v); }
  // 0x5513b6: lea eax, [esp + 0x7c]
  eax=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x5513ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5513bb: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5513bf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5513c0: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5513c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5513c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5513c6: call 0x5d3510
  esp-=4; W32(esp,0x5513cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5513cb: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5513ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5513d0: je 0x551477
  if ((fr==0)) goto L_00551477;
  // 0x5513d6: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5513da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5513db: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5513df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5513e0: call 0x60bf30
  esp-=4; W32(esp,0x5513e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5513e5: mov edx, dword ptr [esi + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x5513e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5513e9: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5513ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5513ee: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5513f2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5513f3: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5513f7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5513f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5513f9: call 0x5d31d0
  esp-=4; W32(esp,0x5513feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d31d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5513fe: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x551402: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1-v; }
  // 0x551406: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x55140a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55140b: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x55140f: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x551413: fsub dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y1=y1-v; }
  // 0x551417: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x55141b: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x55141f: fsub dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y1=y1-v; }
  // 0x551423: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x551427: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x55142b: fsub dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1-v; }
  // 0x55142f: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y1)); (void)0;
  // 0x551433: call 0x60bae0
  esp-=4; W32(esp,0x551438u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551438: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x55143c: fst dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y1));
  // 0x551443: mov edx, dword ptr [esp + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x55144a: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x55144d: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x551450: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551451: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551452: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551453: lea ecx, [esp + 0xa8]
  ecx=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x55145a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55145b: call 0x5d2260
  esp-=4; W32(esp,0x551460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551460: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551463: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x551465: jne 0x551470
  if ((fr!=0)) goto L_00551470;
  // 0x551467: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_00551470:;
  // 0x551470: mov edx, dword ptr [esp + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x551474: mov dword ptr [ebp + 0x14], edx
  W32((uint32_t)(ebp+0x14u),edx);
L_00551477:;
  // 0x551477: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x55147a: jmp 0x55180a
  goto L_0055180a;
L_0055147f:;
  // 0x55147f: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x551482: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x551487: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551488: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x55148c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55148d: call 0x60bba0
  esp-=4; W32(esp,0x551492u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551492: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x551496: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551497: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x55149b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55149c: lea ecx, [esp + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x5514a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5514a1: call 0x60bee0
  esp-=4; W32(esp,0x5514a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5514a6: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x5514ab: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x5514b0: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x5514b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5514b5: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5514b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5514ba: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5514be: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5514bf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5514c0: call 0x5d4140
  esp-=4; W32(esp,0x5514c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d4140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5514c5: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5514c8: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5514ca: je 0x551570
  if ((fa==fb)) goto L_00551570;
  // 0x5514d0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5514d1: je 0x55154b
  if (zf) goto L_0055154b;
  // 0x5514d3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5514d4: jne 0x55180a
  if (!zf) goto L_0055180a;
  // 0x5514da: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5514de: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5514e2: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5514e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5514e7: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5514eb: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5514ef: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5514f3: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5514f7: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5514fb: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x5514ff: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x551503: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x551507: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x55150b: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x55150f: call 0x60bae0
  esp-=4; W32(esp,0x551514u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551514: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x551518: fst dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y1));
  // 0x55151f: mov ecx, dword ptr [esp + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x551526: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x551529: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55152c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55152d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55152e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55152f: lea eax, [esp + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x551536: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551537: call 0x5d2260
  esp-=4; W32(esp,0x55153cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55153c: mov ecx, dword ptr [esp + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x551543: mov dword ptr [ebp + 0x14], ecx
  W32((uint32_t)(ebp+0x14u),ecx);
  // 0x551546: jmp 0x551807
  goto L_00551807;
L_0055154b:;
  // 0x55154b: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x55154f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551550: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x551553: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551554: call 0x60bf30
  esp-=4; W32(esp,0x551559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551559: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x55155c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55155f: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x551562: mov word ptr [esi + 0x154], 3
  W16((uint32_t)(esi+0x154u),0x3u);
  // 0x55156b: jmp 0x55180a
  goto L_0055180a;
L_00551570:;
  // 0x551570: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x551573: call 0x60bc10
  esp-=4; W32(esp,0x551578u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551578: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x55157e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55157f: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x551585: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x55158b: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1+v; }
  // 0x55158e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x551591: call 0x60baa0
  esp-=4; W32(esp,0x551596u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551596: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x55159a: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x55159e: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5515a2: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5515a5: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5515a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5515a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5515aa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5515ab: lea edx, [esp + 0x8c]
  edx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5515b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5515b3: call 0x5d2260
  esp-=4; W32(esp,0x5515b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5515b8: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x5515bf: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
  // 0x5515c2: jmp 0x5517fe
  goto L_005517fe;
L_005515c7:;
  // 0x5515c7: fld dword ptr [ebp + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x118u))));
  // 0x5515cd: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5515d1: fst dword ptr [ebp + 0x118]
  W32((uint32_t)(ebp+0x118u), rt_u32f((float)y1));
  // 0x5515d7: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5515db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5515dd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5515e0: jp 0x5515ec
  if (pf) goto L_005515ec;
  // 0x5515e2: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5515e6: mov dword ptr [ebp + 0x118], ecx
  W32((uint32_t)(ebp+0x118u),ecx);
L_005515ec:;
  // 0x5515ec: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5515f0: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x5515f3: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5515f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5515f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5515f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5515f9: lea edx, [esp + 0x88]
  edx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x551600: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551601: call 0x5d2260
  esp-=4; W32(esp,0x551606u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551606: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551609: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55160b: je 0x551616
  if ((fr==0)) goto L_00551616;
  // 0x55160d: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
L_00551616:;
  // 0x551616: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x55161a: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
  // 0x55161d: jmp 0x55180a
  goto L_0055180a;
L_00551622:;
  // 0x551622: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x551626: fadd dword ptr [ebp + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x118u))); y1=y1+v; }
  // 0x55162c: fst dword ptr [ebp + 0x118]
  W32((uint32_t)(ebp+0x118u), rt_u32f((float)y1));
  // 0x551632: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x551636: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x551638: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55163b: jne 0x551647
  if ((fr!=0)) goto L_00551647;
  // 0x55163d: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x551641: mov dword ptr [ebp + 0x118], ecx
  W32((uint32_t)(ebp+0x118u),ecx);
L_00551647:;
  // 0x551647: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x55164b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55164c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55164d: call 0x60bf30
  esp-=4; W32(esp,0x551652u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551652: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x551656: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x55165c: lea edi, [esi + 8]
  edi=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55165f: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x551663: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x551664: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551665: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x551669: call 0x60bf30
  esp-=4; W32(esp,0x55166eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55166e: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x551672: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x551678: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55167b: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x55167f: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x551683: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x551687: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x55168b: fld dword ptr [esi + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x7cu))));
  // 0x55168e: fmul dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); y1=y1*v; }
  // 0x551694: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x551697: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551698: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551699: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55169a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55169b: call 0x5d49b0
  esp-=4; W32(esp,0x5516a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5516a0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5516a3: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5516a5: je 0x5517ac
  if ((fa==fb)) goto L_005517ac;
  // 0x5516ab: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5516ac: je 0x55174a
  if (zf) goto L_0055174a;
  // 0x5516b2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5516b3: jne 0x55180a
  if (!zf) goto L_0055180a;
  // 0x5516b9: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5516bd: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5516c1: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5516c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5516c6: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5516ca: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5516ce: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5516d2: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5516d6: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5516da: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x5516de: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5516e2: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5516e6: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x5516ea: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x5516ee: call 0x60bae0
  esp-=4; W32(esp,0x5516f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5516f3: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5516f7: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1));
  // 0x5516fb: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5516ff: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x551702: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x551705: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551706: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551707: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551708: lea edx, [esp + 0x8c]
  edx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x55170f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551710: call 0x5d2260
  esp-=4; W32(esp,0x551715u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551715: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x55171c: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
  // 0x55171f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551722: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x551724: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x551726: call 0x5506a0
  esp-=4; W32(esp,0x55172bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005506a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55172b: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x551731: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x551733: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x551736: jp 0x55180a
  if (pf) goto L_0055180a;
  // 0x55173c: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
  // 0x551745: jmp 0x55180a
  goto L_0055180a;
L_0055174a:;
  // 0x55174a: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x55174e: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x551752: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x551756: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551757: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x55175b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55175c: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x551760: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x551764: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x551768: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x55176c: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x551770: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x551774: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x551778: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x55177c: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x551780: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x551784: call 0x60bae0
  esp-=4; W32(esp,0x551789u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551789: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55178c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x55178f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551790: lea ecx, [esp + 0x88]
  ecx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x551797: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551798: call 0x5d2260
  esp-=4; W32(esp,0x55179du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55179d: mov edx, dword ptr [esp + 0x8c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x5517a4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5517a7: mov dword ptr [ebp + 0x14], edx
  W32((uint32_t)(ebp+0x14u),edx);
  // 0x5517aa: jmp 0x55180a
  goto L_0055180a;
L_005517ac:;
  // 0x5517ac: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x5517af: call 0x60bc10
  esp-=4; W32(esp,0x5517b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5517b4: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5517ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5517bb: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x5517c1: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x5517c7: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1+v; }
  // 0x5517ca: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5517cd: call 0x60baa0
  esp-=4; W32(esp,0x5517d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5517d2: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5517d6: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1));
  // 0x5517da: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5517de: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5517e1: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5517e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5517e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5517e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5517e7: lea eax, [esp + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5517ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5517ef: call 0x5d2260
  esp-=4; W32(esp,0x5517f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5517f4: mov ecx, dword ptr [esp + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x5517fb: mov dword ptr [ebp + 0x14], ecx
  W32((uint32_t)(ebp+0x14u),ecx);
L_005517fe:;
  // 0x5517fe: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_00551807:;
  // 0x551807: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055180a:;
  // 0x55180a: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x55180d: fmul dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1*v; }
  // 0x551813: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x551817: call 0x60d8e0
  esp-=4; W32(esp,0x55181cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55181c: fmul dword ptr [ebp + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x118u))); y1=y1*v; }
  // 0x551822: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x551826: call 0x60d8e0
  esp-=4; W32(esp,0x55182bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55182b: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x55182f: fdivr dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=v/y1; }
  // 0x551833: fmul dword ptr [0x694be4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be4u))); y1=y1*v; }
  // 0x551839: call 0x662c40
  esp-=4; W32(esp,0x55183eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55183e: mov ecx, 0xfffffc00
  ecx=(uint32_t)(0xfffffc00u);
  // 0x551843: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x551845: cmp ecx, 0xfffffc00
  { uint32_t a=ecx, b=0xfffffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55184b: jg 0x551852
  if (((int32_t)fa>(int32_t)fb)) goto L_00551852;
  // 0x55184d: mov ecx, 0xfffffc01
  ecx=(uint32_t)(0xfffffc01u);
L_00551852:;
  // 0x551852: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551853: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x551854: call 0x4751c0
  esp-=4; W32(esp,0x551859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551859: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55185c: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x551862: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x551865: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551868: call 0x60d8e0
  esp-=4; W32(esp,0x55186du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55186d: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x551873: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x551879: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x55187b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x55187d: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x55187f: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x551881: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x551887: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x551889: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x55188b: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x55188e: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x551891: fstp st(0)
  y1=y1; (void)0;
  // 0x551893: fld dword ptr [esi + 0xa4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa4u))));
  // 0x551899: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55189f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5518a1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5518a4: jne 0x5518b7
  if ((fr!=0)) goto L_005518b7;
  // 0x5518a6: call 0x60d8e0
  esp-=4; W32(esp,0x5518abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5518ab: fsubr dword ptr [esi + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa4u))); y1=v-y1; }
  // 0x5518b1: fstp dword ptr [esi + 0xa4]
  W32((uint32_t)(esi+0xa4u), rt_u32f((float)y1)); (void)0;
L_005518b7:;
  // 0x5518b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5518b8: call 0x550100
  esp-=4; W32(esp,0x5518bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00550100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5518bd: mov al, byte ptr [esi + 0x128]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x128u)))&0xffu);
  // 0x5518c3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5518c6: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5518c8: je 0x5518f8
  if ((fa==fb)) goto L_005518f8;
  // 0x5518ca: mov dword ptr [esp + 0x20], 0x4048dc62
  W32((uint32_t)(esp+0x20u),0x4048dc62u);
  // 0x5518d2: call 0x60d8e0
  esp-=4; W32(esp,0x5518d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5518d7: fsubr dword ptr [esi + 0x94]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x94u))); y1=v-y1; }
  // 0x5518dd: fst dword ptr [esi + 0x94]
  W32((uint32_t)(esi+0x94u), rt_u32f((float)y1));
  // 0x5518e3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5518e9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5518eb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5518ee: jp 0x551900
  if (pf) goto L_00551900;
  // 0x5518f0: mov byte ptr [esi + 0x128], bl
  W8((uint32_t)(esi+0x128u),(ebx&0xffu));
  // 0x5518f6: jmp 0x551900
  goto L_00551900;
L_005518f8:;
  // 0x5518f8: mov dword ptr [esp + 0x20], 0x3f490fdb
  W32((uint32_t)(esp+0x20u),0x3f490fdbu);
L_00551900:;
  // 0x551900: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x551904: call 0x551120
  esp-=4; W32(esp,0x551909u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00551120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551909: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55190b: mov edi, 0x40a00000
  edi=(uint32_t)(0x40a00000u);
  // 0x551910: je 0x551953
  if ((fr==0)) goto L_00551953;
  // 0x551912: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x551914: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x551915: call 0x5d2550
  esp-=4; W32(esp,0x55191au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55191a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55191d: cmp word ptr [esi + 0x156], 2
  { uint32_t a=R16((uint32_t)(esi+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x551925: je 0x551933
  if ((fa==fb)) goto L_00551933;
  // 0x551927: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x551930: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
L_00551933:;
  // 0x551933: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x551937: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x55193b: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55193e: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x551940: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x551944: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x551947: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x55194b: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x55194e: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x551951: jmp 0x5519bf
  goto L_005519bf;
L_00551953:;
  // 0x551953: fld dword ptr [esi + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x7cu))));
  // 0x551956: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x55195a: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x551960: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551961: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x551964: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x551967: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551968: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551969: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55196a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55196b: call 0x5d62c0
  esp-=4; W32(esp,0x551970u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d62c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551970: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551973: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x551975: jne 0x551992
  if ((fr!=0)) goto L_00551992;
  // 0x551977: call 0x551080
  esp-=4; W32(esp,0x55197cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00551080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55197c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55197e: jne 0x551992
  if ((fr!=0)) goto L_00551992;
  // 0x551980: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x551985: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x551986: call 0x5d27a0
  esp-=4; W32(esp,0x55198bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d27a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55198b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55198e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x551990: je 0x5519cb
  if ((fr==0)) goto L_005519cb;
L_00551992:;
  // 0x551992: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x551994: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x551995: call 0x5d2550
  esp-=4; W32(esp,0x55199au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55199a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55199d: cmp word ptr [esi + 0x156], 2
  { uint32_t a=R16((uint32_t)(esi+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5519a5: je 0x5519b3
  if ((fa==fb)) goto L_005519b3;
  // 0x5519a7: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x5519b0: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
L_005519b3:;
  // 0x5519b3: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5519b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5519b7: call 0x472fe0
  esp-=4; W32(esp,0x5519bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5519bc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005519bf:;
  // 0x5519bf: mov dword ptr [esi + 0x98], edi
  W32((uint32_t)(esi+0x98u),edi);
  // 0x5519c5: mov dword ptr [esi + 0x9c], ebx
  W32((uint32_t)(esi+0x9cu),ebx);
L_005519cb:;
  // 0x5519cb: fld dword ptr [esi + 0xa4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa4u))));
  // 0x5519d1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5519d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5519d9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5519dc: jp 0x551a5b
  if (pf) goto L_00551a5b;
  // 0x5519de: fld dword ptr [0x690658]
  y1=((double)rt_f32(R32((uint32_t)(0x690658u))));
  // 0x5519e4: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5519e7: fdiv dword ptr [esi + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x7cu))); y1=y1/v; }
  // 0x5519ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5519eb: lea ecx, [esp + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x5519ef: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5519f3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5519f6: push 0x3c23d70a
  { uint32_t v=0x3c23d70au; esp-=4; W32(esp,v); }
  // 0x5519fb: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x551a00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551a01: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x551a02: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551a03: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551a04: call 0x4a5410
  esp-=4; W32(esp,0x551a09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a5410(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551a09: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551a0c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x551a0e: je 0x551a5b
  if ((fr==0)) goto L_00551a5b;
  // 0x551a10: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x551a12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x551a13: call 0x5d2550
  esp-=4; W32(esp,0x551a18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551a18: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551a1b: cmp word ptr [esi + 0x156], 2
  { uint32_t a=R16((uint32_t)(esi+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x551a23: je 0x551a31
  if ((fa==fb)) goto L_00551a31;
  // 0x551a25: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x551a2e: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
L_00551a31:;
  // 0x551a31: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x551a35: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x551a39: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x551a3c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x551a3e: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x551a42: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x551a45: mov edx, dword ptr [esp + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x551a49: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x551a4c: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x551a4f: mov dword ptr [esi + 0x98], edi
  W32((uint32_t)(esi+0x98u),edi);
  // 0x551a55: mov dword ptr [esi + 0x9c], ebx
  W32((uint32_t)(esi+0x9cu),ebx);
L_00551a5b:;
  // 0x551a5b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x551a5e: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x551a61: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x551a64: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x551a67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551a68: lea ecx, [esp + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x551a6c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551a6d: call 0x60bf30
  esp-=4; W32(esp,0x551a72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551a72: fld dword ptr [0x68ed98]
  y1=((double)rt_f32(R32((uint32_t)(0x68ed98u))));
  // 0x551a78: fsub dword ptr [esp + 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x74u))); y1=y1-v; }
  // 0x551a7c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551a7f: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x551a81: fmul dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=y1*v; }
  // 0x551a84: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x551a87: call 0x550b20
  esp-=4; W32(esp,0x551a8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00550b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551a8c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x551a8d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x551a8e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x551a8f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x551a90: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551a93: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00551ab0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x551ab0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x551ab1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x551ab3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x551ab6: sub esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551ab9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x551aba: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x551abd: fld dword ptr [ebx + 0x80]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x80u))));
  // 0x551ac3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x551ac4: fmul dword ptr [ebx + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x64u))); y1=y1*v; }
  // 0x551ac7: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x551aca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x551acb: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x551acf: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x551ad3: call 0x60c370
  esp-=4; W32(esp,0x551ad8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551ad8: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x551ada: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x551ade: jbe 0x551ae8
  if ((fa<=fb)) goto L_00551ae8;
  // 0x551ae0: fmul dword ptr [0x694bf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bf4u))); y1=y1*v; }
  // 0x551ae6: jmp 0x551aee
  goto L_00551aee;
L_00551ae8:;
  // 0x551ae8: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
L_00551aee:;
  // 0x551aee: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x551af0: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x551af4: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x551af6: call 0x54ffc0
  esp-=4; W32(esp,0x551afbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0054ffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551afb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x551afd: jne 0x551b2a
  if ((fr!=0)) goto L_00551b2a;
  // 0x551aff: call 0x60c370
  esp-=4; W32(esp,0x551b04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551b04: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x551b08: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x551b0a: jbe 0x551b18
  if ((fa<=fb)) goto L_00551b18;
  // 0x551b0c: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x551b0e: jne 0x551b20
  if ((fa!=fb)) goto L_00551b20;
  // 0x551b10: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x551b16: jmp 0x551b26
  goto L_00551b26;
L_00551b18:;
  // 0x551b18: fmul dword ptr [0x694bf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bf8u))); y1=y1*v; }
  // 0x551b1e: jmp 0x551b26
  goto L_00551b26;
L_00551b20:;
  // 0x551b20: fmul dword ptr [0x69280c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69280cu))); y1=y1*v; }
L_00551b26:;
  // 0x551b26: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
L_00551b2a:;
  // 0x551b2a: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x551b2e: mov dword ptr [esi + 0x118], eax
  W32((uint32_t)(esi+0x118u),eax);
  // 0x551b34: call 0x60d8e0
  esp-=4; W32(esp,0x551b39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551b39: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x551b3f: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x551b43: call 0x60d8e0
  esp-=4; W32(esp,0x551b48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551b48: fmul dword ptr [ebx + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x64u))); y1=y1*v; }
  // 0x551b4b: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x551b4d: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x551b51: fmul dword ptr [0x691fb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fb8u))); y1=y1*v; }
  // 0x551b57: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x551b5b: call 0x551120
  esp-=4; W32(esp,0x551b60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00551120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551b60: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x551b62: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x551b66: je 0x551b88
  if ((fr==0)) goto L_00551b88;
  // 0x551b68: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x551b6c: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x551b70: lea ecx, [ebx + 8]
  ecx=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x551b73: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x551b75: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x551b79: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x551b7c: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x551b80: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x551b83: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x551b86: jmp 0x551bd5
  goto L_00551bd5;
L_00551b88:;
  // 0x551b88: fld dword ptr [ebx + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x7cu))));
  // 0x551b8b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551b8c: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x551b92: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x551b95: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x551b98: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x551b9d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551b9e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x551b9f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x551ba0: call 0x5d62c0
  esp-=4; W32(esp,0x551ba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d62c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551ba5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551ba8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x551baa: jne 0x551bc9
  if ((fr!=0)) goto L_00551bc9;
  // 0x551bac: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x551bae: call 0x551080
  esp-=4; W32(esp,0x551bb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00551080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551bb3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x551bb5: jne 0x551bc9
  if ((fr!=0)) goto L_00551bc9;
  // 0x551bb7: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x551bbc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x551bbd: call 0x5d27a0
  esp-=4; W32(esp,0x551bc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d27a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551bc2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551bc5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x551bc7: je 0x551bdf
  if ((fr==0)) goto L_00551bdf;
L_00551bc9:;
  // 0x551bc9: lea edx, [ebx + 8]
  edx=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x551bcc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551bcd: call 0x472fe0
  esp-=4; W32(esp,0x551bd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551bd2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00551bd5:;
  // 0x551bd5: mov dword ptr [ebx + 0x98], 0x40a00000
  W32((uint32_t)(ebx+0x98u),0x40a00000u);
L_00551bdf:;
  // 0x551bdf: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x551be1: lea esi, [ebx + 8]
  esi=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x551be4: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x551be6: fld dword ptr [edi + 8]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x551be9: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2-v; }
  // 0x551bec: fld st(1)
  { double v=y1; y3=(v); }
  // 0x551bee: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x551bf0: fld st(1)
  { double v=y2; y4=(v); }
  // 0x551bf2: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x551bf4: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x551bf6: fsqrt 
  y3=sqrt(y3);
  // 0x551bf8: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x551bfc: fstp st(0)
  y2=y2; (void)0;
  // 0x551bfe: fstp st(0)
  y1=y1; (void)0;
  // 0x551c00: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x551c04: fcomp dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x551c0a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x551c0c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x551c0f: jne 0x551c19
  if ((fr!=0)) goto L_00551c19;
  // 0x551c11: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x551c17: jmp 0x551c54
  goto L_00551c54;
L_00551c19:;
  // 0x551c19: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x551c1d: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x551c23: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x551c25: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x551c28: jp 0x551c32
  if (pf) goto L_00551c32;
  // 0x551c2a: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x551c30: jmp 0x551c54
  goto L_00551c54;
L_00551c32:;
  // 0x551c32: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x551c36: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x551c3c: fmul dword ptr [0x694bec]
  { double v=(double)rt_f32(R32((uint32_t)(0x694becu))); y1=y1*v; }
  // 0x551c42: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x551c48: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x551c4e: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
L_00551c54:;
  // 0x551c54: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x551c5b: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x551c5f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x551c62: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x551c66: ja 0x5522bc
  if ((fa>fb)) goto L_005522bc;
  // 0x551c6c: jmp dword ptr [eax*4 + 0x552410]
  { uint32_t t=R32((uint32_t)(eax*4u+0x552410u)); switch (t) { case 0x551c73u: goto L_00551c73; case 0x551ce9u: goto L_00551ce9; case 0x551fa3u: goto L_00551fa3; case 0x552133u: goto L_00552133; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00551c73:;
  // 0x551c73: mov al, byte ptr [ebx + 0x12b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x12bu)))&0xffu);
  // 0x551c79: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x551c7b: mov eax, dword ptr [ebx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x551c7e: jne 0x551ca5
  if ((fr!=0)) goto L_00551ca5;
  // 0x551c80: mov esi, 0x13ae
  esi=(uint32_t)(0x13aeu);
  // 0x551c85: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x551c87: je 0x551cd3
  if ((fa==fb)) goto L_00551cd3;
  // 0x551c89: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x551c8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551c8d: mov dword ptr [ebx + 0x5c], esi
  W32((uint32_t)(ebx+0x5cu),esi);
  // 0x551c90: call 0x473b20
  esp-=4; W32(esp,0x551c95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551c95: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x551c98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551c99: push 0x71c650
  { uint32_t v=0x71c650u; esp-=4; W32(esp,v); }
  // 0x551c9e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x551ca0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x551ca2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551ca3: jmp 0x551cc8
  goto L_00551cc8;
L_00551ca5:;
  // 0x551ca5: mov esi, 0x13af
  esi=(uint32_t)(0x13afu);
  // 0x551caa: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x551cac: je 0x551cd3
  if ((fa==fb)) goto L_00551cd3;
  // 0x551cae: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x551cb1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551cb2: mov dword ptr [ebx + 0x5c], esi
  W32((uint32_t)(ebx+0x5cu),esi);
  // 0x551cb5: call 0x473b20
  esp-=4; W32(esp,0x551cbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551cba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551cbb: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x551cbe: push 0x71c65c
  { uint32_t v=0x71c65cu; esp-=4; W32(esp,v); }
  // 0x551cc3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x551cc5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x551cc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_00551cc8:;
  // 0x551cc8: call 0x474260
  esp-=4; W32(esp,0x551ccdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551ccd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551cd0: mov dword ptr [ebx + 0x58], esi
  W32((uint32_t)(ebx+0x58u),esi);
L_00551cd3:;
  // 0x551cd3: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x551cda: mov dword ptr [ebx + 0xec], 0x3f800000
  W32((uint32_t)(ebx+0xecu),0x3f800000u);
  // 0x551ce4: jmp 0x5522bc
  goto L_005522bc;
L_00551ce9:;
  // 0x551ce9: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x551ced: fadd dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1+v; }
  // 0x551cf3: fstp dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1)); (void)0;
  // 0x551cf9: call 0x60d8e0
  esp-=4; W32(esp,0x551cfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551cfe: fsubr dword ptr [ebx + 0xec]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xecu))); y1=v-y1; }
  // 0x551d04: fstp dword ptr [ebx + 0xec]
  W32((uint32_t)(ebx+0xecu), rt_u32f((float)y1)); (void)0;
  // 0x551d0a: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x551d10: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x551d14: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x551d16: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x551d19: jne 0x551d25
  if ((fr!=0)) goto L_00551d25;
  // 0x551d1b: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x551d1f: mov dword ptr [edi + 0x118], ecx
  W32((uint32_t)(edi+0x118u),ecx);
L_00551d25:;
  // 0x551d25: mov al, byte ptr [ebx + 0x128]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x128u)))&0xffu);
  // 0x551d2b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x551d2d: je 0x551d40
  if ((fr==0)) goto L_00551d40;
  // 0x551d2f: mov byte ptr [ebx + 0x128], 0
  W8((uint32_t)(ebx+0x128u),0x0u);
  // 0x551d36: mov dword ptr [ebx + 0x9c], 0
  W32((uint32_t)(ebx+0x9cu),0x0u);
L_00551d40:;
  // 0x551d40: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x551d44: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x551d45: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551d46: call 0x60bf30
  esp-=4; W32(esp,0x551d4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551d4b: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x551d4f: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x551d55: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x551d59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x551d5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551d5b: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y1)); (void)0;
  // 0x551d5f: call 0x60bf30
  esp-=4; W32(esp,0x551d64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551d64: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x551d68: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551d6b: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x551d71: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x551d75: fld dword ptr [ebx + 0x9c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x9cu))));
  // 0x551d7b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x551d81: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x551d83: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x551d86: jnp 0x551d98
  if (!pf) goto L_00551d98;
  // 0x551d88: cmp dword ptr [ebx + 0x98], 0x40a00000
  { uint32_t a=R32((uint32_t)(ebx+0x98u)), b=0x40a00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x551d92: jne 0x551ec1
  if ((fa!=fb)) goto L_00551ec1;
L_00551d98:;
  // 0x551d98: fld dword ptr [ebx + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x7cu))));
  // 0x551d9b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551d9c: fmul dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1*v; }
  // 0x551da2: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x551da6: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x551daa: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x551dae: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x551db1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551db2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551db3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x551db4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551db5: mov dword ptr [ebx + 0x9c], 0x3fc00000
  W32((uint32_t)(ebx+0x9cu),0x3fc00000u);
  // 0x551dbf: call 0x5d49b0
  esp-=4; W32(esp,0x551dc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551dc4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551dc7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x551dc9: je 0x551ea5
  if ((fr==0)) goto L_00551ea5;
  // 0x551dcf: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x551dd3: fld dword ptr [ebx + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x7cu))));
  // 0x551dd6: fmul dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1*v; }
  // 0x551ddc: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x551de0: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x551de4: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x551de8: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x551dec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551ded: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x551df0: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x551df5: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x551dfa: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x551dfe: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x551e02: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551e03: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x551e07: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x551e0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551e0c: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x551e10: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x551e14: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x551e15: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551e16: call 0x5d3510
  esp-=4; W32(esp,0x551e1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551e1b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551e1e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x551e20: jne 0x551e42
  if ((fr!=0)) goto L_00551e42;
  // 0x551e22: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x551e26: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x551e2a: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x551e2e: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x551e32: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x551e36: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x551e3a: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x551e3e: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
L_00551e42:;
  // 0x551e42: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x551e46: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x551e4a: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x551e4c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551e4d: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x551e51: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x551e55: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x551e58: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x551e5c: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x551e60: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x551e63: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x551e67: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x551e6b: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x551e6e: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x551e72: call 0x60bae0
  esp-=4; W32(esp,0x551e77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551e77: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x551e7b: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x551e7f: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x551e83: fstp dword ptr [ebx + 0xa0]
  W32((uint32_t)(ebx+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x551e89: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x551e8c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551e8d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551e8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551e8f: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x551e93: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551e94: call 0x5d2260
  esp-=4; W32(esp,0x551e99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551e99: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x551e9d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551ea0: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x551ea3: jmp 0x551ec1
  goto L_00551ec1;
L_00551ea5:;
  // 0x551ea5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x551ea7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x551ea8: call 0x5d2550
  esp-=4; W32(esp,0x551eadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551ead: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551eb0: mov byte ptr [ebx + 0x128], 1
  W8((uint32_t)(ebx+0x128u),0x1u);
  // 0x551eb7: mov dword ptr [ebx + 0x94], 0x40000000
  W32((uint32_t)(ebx+0x94u),0x40000000u);
L_00551ec1:;
  // 0x551ec1: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x551ec3: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x551ec5: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x551ec8: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x551ecb: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x551ece: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x551ed1: fld st(0)
  { double v=y3; y4=(v); }
  // 0x551ed3: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x551ed5: fld st(2)
  { double v=y2; y5=(v); }
  // 0x551ed7: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x551ed9: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x551edb: fld st(3)
  { double v=y1; y5=(v); }
  // 0x551edd: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x551edf: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x551ee1: fsqrt 
  y4=sqrt(y4);
  // 0x551ee3: fstp st(3)
  y1=y4; (void)0;
  // 0x551ee5: fstp st(0)
  y3=y3; (void)0;
  // 0x551ee7: fstp st(0)
  y2=y2; (void)0;
  // 0x551ee9: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x551eef: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x551ef1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x551ef4: jp 0x551f11
  if (pf) goto L_00551f11;
  // 0x551ef6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x551ef8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x551ef9: mov byte ptr [ebx + 0x12c], 2
  W8((uint32_t)(ebx+0x12cu),0x2u);
  // 0x551f00: call 0x5d2550
  esp-=4; W32(esp,0x551f05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551f05: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551f08: mov word ptr [ebx + 0x154], 2
  W16((uint32_t)(ebx+0x154u),0x2u);
L_00551f11:;
  // 0x551f11: fld dword ptr [ebx + 0xec]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xecu))));
  // 0x551f17: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x551f1d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x551f1f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x551f22: jp 0x551f69
  if (pf) goto L_00551f69;
  // 0x551f24: call 0x60bc10
  esp-=4; W32(esp,0x551f29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551f29: fcomp dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x551f2f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x551f31: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x551f34: jne 0x551f5f
  if ((fr!=0)) goto L_00551f5f;
  // 0x551f36: call 0x550540
  esp-=4; W32(esp,0x551f3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00550540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551f3b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x551f3d: jne 0x551f5f
  if ((fr!=0)) goto L_00551f5f;
  // 0x551f3f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x551f41: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x551f42: call 0x5d2550
  esp-=4; W32(esp,0x551f47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551f47: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551f4a: mov word ptr [ebx + 0x154], 3
  W16((uint32_t)(ebx+0x154u),0x3u);
  // 0x551f53: mov dword ptr [ebx + 0xec], 0x40e00000
  W32((uint32_t)(ebx+0xecu),0x40e00000u);
  // 0x551f5d: jmp 0x551f69
  goto L_00551f69;
L_00551f5f:;
  // 0x551f5f: mov dword ptr [ebx + 0xec], 0x3f800000
  W32((uint32_t)(ebx+0xecu),0x3f800000u);
L_00551f69:;
  // 0x551f69: call 0x60d8e0
  esp-=4; W32(esp,0x551f6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551f6e: fsubr dword ptr [ebx + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x9cu))); y1=v-y1; }
  // 0x551f74: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x551f78: mov ecx, dword ptr [ebx + 0xa0]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xa0u)));
  // 0x551f7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551f7f: fstp dword ptr [ebx + 0x9c]
  W32((uint32_t)(ebx+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x551f85: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x551f88: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551f89: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551f8a: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x551f8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551f8f: call 0x5d2260
  esp-=4; W32(esp,0x551f94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551f94: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x551f98: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x551f9b: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
  // 0x551f9e: jmp 0x5522bc
  goto L_005522bc;
L_00551fa3:;
  // 0x551fa3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x551fa4: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x551fae: call 0x472fe0
  esp-=4; W32(esp,0x551fb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x551fb3: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x551fb5: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x551fb7: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x551fbb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551fbc: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x551fc0: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x551fc3: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x551fc6: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x551fca: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x551fcd: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x551fd0: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x551fd4: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x551fd7: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x551fda: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x551fde: call 0x60bae0
  esp-=4; W32(esp,0x551fe3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x551fe3: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x551fe7: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x551feb: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x551fef: fstp dword ptr [ebx + 0xa0]
  W32((uint32_t)(ebx+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x551ff5: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x551ff8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x551ff9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x551ffa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x551ffb: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x551fff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x552000: call 0x5d2260
  esp-=4; W32(esp,0x552005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x552005: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x552008: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x55200c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55200d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55200e: call 0x4f23e0
  esp-=4; W32(esp,0x552013u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f23e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x552013: fcom dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v);  }
  // 0x552019: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x55201d: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x552020: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x552023: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x552025: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x552028: je 0x552037
  if ((fr==0)) goto L_00552037;
  // 0x55202a: fcom dword ptr [0x68f1fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1fcu))); rt_fcom(c, y1, v);  }
  // 0x552030: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x552032: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x552035: jp 0x552080
  if (pf) goto L_00552080;
L_00552037:;
  // 0x552037: cmp byte ptr [ebx + 0x12c], 1
  { uint32_t a=R8((uint32_t)(ebx+0x12cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55203e: je 0x552080
  if ((fa==fb)) goto L_00552080;
  // 0x552040: mov ecx, dword ptr [ebx + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x552043: fstp st(0)
  y1=y1; (void)0;
  // 0x552045: mov eax, 0x13ae
  eax=(uint32_t)(0x13aeu);
  // 0x55204a: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55204c: je 0x552077
  if ((fa==fb)) goto L_00552077;
  // 0x55204e: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x552051: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x552052: mov dword ptr [ebx + 0x5c], eax
  W32((uint32_t)(ebx+0x5cu),eax);
  // 0x552055: call 0x473b20
  esp-=4; W32(esp,0x55205au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55205a: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x55205d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55205e: push 0x71c650
  { uint32_t v=0x71c650u; esp-=4; W32(esp,v); }
  // 0x552063: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x552065: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x552067: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x552068: call 0x474260
  esp-=4; W32(esp,0x55206du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55206d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x552070: mov dword ptr [ebx + 0x58], 0x13ae
  W32((uint32_t)(ebx+0x58u),0x13aeu);
L_00552077:;
  // 0x552077: mov byte ptr [ebx + 0x12c], 1
  W8((uint32_t)(ebx+0x12cu),0x1u);
  // 0x55207e: jmp 0x5520e4
  goto L_005520e4;
L_00552080:;
  // 0x552080: fcom dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v);  }
  // 0x552086: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x552088: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55208b: jp 0x5520e2
  if (pf) goto L_005520e2;
  // 0x55208d: fcomp dword ptr [0x68f210]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f210u))); rt_fcom(c, y1, v); (void)0; }
  // 0x552093: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x552095: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x552098: jne 0x5520e4
  if ((fr!=0)) goto L_005520e4;
  // 0x55209a: mov al, byte ptr [ebx + 0x12c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x12cu)))&0xffu);
  // 0x5520a0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5520a2: je 0x5520e4
  if ((fr==0)) goto L_005520e4;
  // 0x5520a4: mov ecx, dword ptr [ebx + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x5520a7: mov eax, 0x13ad
  eax=(uint32_t)(0x13adu);
  // 0x5520ac: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5520ae: je 0x5520d9
  if ((fa==fb)) goto L_005520d9;
  // 0x5520b0: mov dword ptr [ebx + 0x5c], eax
  W32((uint32_t)(ebx+0x5cu),eax);
  // 0x5520b3: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5520b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5520b7: call 0x473b20
  esp-=4; W32(esp,0x5520bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5520bc: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5520bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5520c0: push 0x71c644
  { uint32_t v=0x71c644u; esp-=4; W32(esp,v); }
  // 0x5520c5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5520c7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5520c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5520ca: call 0x474260
  esp-=4; W32(esp,0x5520cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5520cf: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5520d2: mov dword ptr [ebx + 0x58], 0x13ad
  W32((uint32_t)(ebx+0x58u),0x13adu);
L_005520d9:;
  // 0x5520d9: mov byte ptr [ebx + 0x12c], 0
  W8((uint32_t)(ebx+0x12cu),0x0u);
  // 0x5520e0: jmp 0x5520e4
  goto L_005520e4;
L_005520e2:;
  // 0x5520e2: fstp st(0)
  y1=y1; (void)0;
L_005520e4:;
  // 0x5520e4: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5520e6: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x5520e8: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5520eb: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x5520ee: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x5520f1: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x5520f4: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5520f6: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5520f8: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5520fa: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5520fc: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5520fe: fld st(3)
  { double v=y1; y5=(v); }
  // 0x552100: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x552102: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x552104: fsqrt 
  y4=sqrt(y4);
  // 0x552106: fstp st(3)
  y1=y4; (void)0;
  // 0x552108: fstp st(0)
  y3=y3; (void)0;
  // 0x55210a: fstp st(0)
  y2=y2; (void)0;
  // 0x55210c: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x552112: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x552114: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x552117: jne 0x5522bc
  if ((fr!=0)) goto L_005522bc;
  // 0x55211d: mov byte ptr [ebx + 0x128], 1
  W8((uint32_t)(ebx+0x128u),0x1u);
  // 0x552124: mov dword ptr [ebx + 0x94], 0x40000000
  W32((uint32_t)(ebx+0x94u),0x40000000u);
  // 0x55212e: jmp 0x5522b3
  goto L_005522b3;
L_00552133:;
  // 0x552133: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x552134: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x55213e: call 0x472fe0
  esp-=4; W32(esp,0x552143u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x552143: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x552145: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x552147: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x55214b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55214c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x552150: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x552153: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x552156: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x55215a: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x55215d: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x552160: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x552164: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x552167: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x55216a: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x55216e: call 0x60bae0
  esp-=4; W32(esp,0x552173u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x552173: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x552177: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x55217b: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x55217f: fstp dword ptr [ebx + 0xa0]
  W32((uint32_t)(ebx+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x552185: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x552188: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x552189: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55218a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55218b: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x55218f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x552190: call 0x5d2260
  esp-=4; W32(esp,0x552195u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x552195: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x552198: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x55219c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55219d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55219e: call 0x4f23e0
  esp-=4; W32(esp,0x5521a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f23e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5521a3: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5521a7: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5521ab: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5521af: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5521b5: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x5521b8: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5521bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5521bd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5521c0: je 0x552233
  if ((fr==0)) goto L_00552233;
  // 0x5521c2: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5521c6: fcomp dword ptr [0x68f1fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1fcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5521cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5521ce: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5521d1: jnp 0x552233
  if (!pf) goto L_00552233;
  // 0x5521d3: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5521d7: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5521dd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5521df: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5521e2: jp 0x55226b
  if (pf) goto L_0055226b;
  // 0x5521e8: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5521ec: fcomp dword ptr [0x68f210]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f210u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5521f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5521f4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5521f7: jne 0x55226b
  if ((fr!=0)) goto L_0055226b;
  // 0x5521f9: mov eax, dword ptr [ebx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x5521fc: mov esi, 0x13ad
  esi=(uint32_t)(0x13adu);
  // 0x552201: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x552203: je 0x55222a
  if ((fa==fb)) goto L_0055222a;
  // 0x552205: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x552208: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x552209: mov dword ptr [ebx + 0x5c], esi
  W32((uint32_t)(ebx+0x5cu),esi);
  // 0x55220c: call 0x473b20
  esp-=4; W32(esp,0x552211u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x552211: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x552214: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x552215: push 0x71c644
  { uint32_t v=0x71c644u; esp-=4; W32(esp,v); }
  // 0x55221a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x55221c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55221e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55221f: call 0x474260
  esp-=4; W32(esp,0x552224u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x552224: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x552227: mov dword ptr [ebx + 0x58], esi
  W32((uint32_t)(ebx+0x58u),esi);
L_0055222a:;
  // 0x55222a: mov byte ptr [ebx + 0x12c], 0
  W8((uint32_t)(ebx+0x12cu),0x0u);
  // 0x552231: jmp 0x55226b
  goto L_0055226b;
L_00552233:;
  // 0x552233: mov eax, dword ptr [ebx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x552236: mov esi, 0x13ae
  esi=(uint32_t)(0x13aeu);
  // 0x55223b: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55223d: je 0x552264
  if ((fa==fb)) goto L_00552264;
  // 0x55223f: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x552242: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x552243: mov dword ptr [ebx + 0x5c], esi
  W32((uint32_t)(ebx+0x5cu),esi);
  // 0x552246: call 0x473b20
  esp-=4; W32(esp,0x55224bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55224b: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x55224e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55224f: push 0x71c650
  { uint32_t v=0x71c650u; esp-=4; W32(esp,v); }
  // 0x552254: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x552256: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x552258: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x552259: call 0x474260
  esp-=4; W32(esp,0x55225eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55225e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x552261: mov dword ptr [ebx + 0x58], esi
  W32((uint32_t)(ebx+0x58u),esi);
L_00552264:;
  // 0x552264: mov byte ptr [ebx + 0x12c], 1
  W8((uint32_t)(ebx+0x12cu),0x1u);
L_0055226b:;
  // 0x55226b: call 0x60d8e0
  esp-=4; W32(esp,0x552270u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x552270: fsubr dword ptr [ebx + 0xec]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xecu))); y1=v-y1; }
  // 0x552276: fst dword ptr [ebx + 0xec]
  W32((uint32_t)(ebx+0xecu), rt_u32f((float)y1));
  // 0x55227c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x552282: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x552284: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x552287: jnp 0x5522a8
  if (!pf) goto L_005522a8;
  // 0x552289: call 0x550540
  esp-=4; W32(esp,0x55228eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00550540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55228e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x552290: jne 0x5522a8
  if ((fr!=0)) goto L_005522a8;
  // 0x552292: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x552293: call 0x5d23f0
  esp-=4; W32(esp,0x552298u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d23f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x552298: fcomp dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x55229e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5522a1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5522a3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5522a6: jp 0x5522bc
  if (pf) goto L_005522bc;
L_005522a8:;
  // 0x5522a8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5522aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5522ab: call 0x5d2550
  esp-=4; W32(esp,0x5522b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5522b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005522b3:;
  // 0x5522b3: mov word ptr [ebx + 0x154], 0
  W16((uint32_t)(ebx+0x154u),0x0u);
L_005522bc:;
  // 0x5522bc: call 0x60d8e0
  esp-=4; W32(esp,0x5522c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5522c1: fsubr dword ptr [ebx + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x98u))); y1=v-y1; }
  // 0x5522c7: fst dword ptr [ebx + 0x98]
  W32((uint32_t)(ebx+0x98u), rt_u32f((float)y1));
  // 0x5522cd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5522d3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5522d5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5522d8: jp 0x5522e5
  if (pf) goto L_005522e5;
  // 0x5522da: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5522dc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5522dd: call 0x5d2550
  esp-=4; W32(esp,0x5522e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5522e2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005522e5:;
  // 0x5522e5: fld dword ptr [ebx + 0xa4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xa4u))));
  // 0x5522eb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5522f1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5522f3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5522f6: jne 0x552309
  if ((fr!=0)) goto L_00552309;
  // 0x5522f8: call 0x60d8e0
  esp-=4; W32(esp,0x5522fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5522fd: fsubr dword ptr [ebx + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xa4u))); y1=v-y1; }
  // 0x552303: fstp dword ptr [ebx + 0xa4]
  W32((uint32_t)(ebx+0xa4u), rt_u32f((float)y1)); (void)0;
L_00552309:;
  // 0x552309: cmp word ptr [ebx + 0x154], 2
  { uint32_t a=R16((uint32_t)(ebx+0x154u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x552311: jne 0x552370
  if ((fa!=fb)) goto L_00552370;
  // 0x552313: mov dword ptr [edi + 0x118], 0x43480000
  W32((uint32_t)(edi+0x118u),0x43480000u);
  // 0x55231d: call 0x60d8e0
  esp-=4; W32(esp,0x552322u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x552322: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x552328: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x55232c: call 0x60d8e0
  esp-=4; W32(esp,0x552331u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x552331: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x552337: fdivr dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=v/y1; }
  // 0x55233b: fmul dword ptr [0x694be4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be4u))); y1=y1*v; }
  // 0x552341: call 0x662c40
  esp-=4; W32(esp,0x552346u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x552346: mov ecx, 0xfffffc00
  ecx=(uint32_t)(0xfffffc00u);
  // 0x55234b: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x55234d: cmp ecx, 0xfffffc00
  { uint32_t a=ecx, b=0xfffffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x552353: jg 0x55235a
  if (((int32_t)fa>(int32_t)fb)) goto L_0055235a;
  // 0x552355: mov ecx, 0xfffffc01
  ecx=(uint32_t)(0xfffffc01u);
L_0055235a:;
  // 0x55235a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55235b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55235c: call 0x4751c0
  esp-=4; W32(esp,0x552361u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x552361: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x552364: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x55236e: jmp 0x552399
  goto L_00552399;
L_00552370:;
  // 0x552370: mov eax, dword ptr [ebx + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x5cu)));
  // 0x552373: fld dword ptr [ebx + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x64u))));
  // 0x552376: cmp eax, 0x13ae
  { uint32_t a=eax, b=0x13aeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55237b: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55237d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55237e: jne 0x552388
  if ((fa!=fb)) goto L_00552388;
  // 0x552380: fmul dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1*v; }
  // 0x552386: jmp 0x55238e
  goto L_0055238e;
L_00552388:;
  // 0x552388: fmul dword ptr [0x6907ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907ecu))); y1=y1*v; }
L_0055238e:;
  // 0x55238e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x552391: call 0x550450
  esp-=4; W32(esp,0x552396u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00550450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x552396: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00552399:;
  // 0x552399: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x55239c: mov dword ptr [edi + 0x124], edx
  W32((uint32_t)(edi+0x124u),edx);
  // 0x5523a2: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5523a5: call 0x60d8e0
  esp-=4; W32(esp,0x5523aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5523aa: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x5523b0: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x5523b6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5523b8: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x5523ba: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5523bc: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x5523be: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x5523c0: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x5523c6: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x5523c8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5523ca: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x5523cd: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5523d0: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5523d2: fstp st(0)
  y1=y1; (void)0;
  // 0x5523d4: call 0x550100
  esp-=4; W32(esp,0x5523d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00550100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5523d9: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5523dc: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x5523df: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5523e2: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5523e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5523e6: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5523ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5523eb: call 0x60bf30
  esp-=4; W32(esp,0x5523f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5523f0: fld dword ptr [0x68ed98]
  y1=((double)rt_f32(R32((uint32_t)(0x68ed98u))));
  // 0x5523f6: fsub dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y1=y1-v; }
  // 0x5523fa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5523fd: fmul dword ptr [ebx + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x68u))); y1=y1*v; }
  // 0x552400: fstp dword ptr [ebx + 0x54]
  W32((uint32_t)(ebx+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x552403: call 0x550b20
  esp-=4; W32(esp,0x552408u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00550b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x552408: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x552409: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55240a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55240b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55240d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55240e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
