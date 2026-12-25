#include "x86rt.h"
#include "x86_funcs.h"

void F_0048a8b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48a8b0: sub esp, 0x9c
  { uint32_t a=esp, b=0x9cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48a8b6: cmp dword ptr [esp + 0xa4], 0xc
  { uint32_t a=R32((uint32_t)(esp+0xa4u)), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a8be: mov dword ptr [esp + 0x14], 0x447a0000
  W32((uint32_t)(esp+0x14u),0x447a0000u);
  // 0x48a8c6: mov dword ptr [esp + 0x18], 0xc61c4000
  W32((uint32_t)(esp+0x18u),0xc61c4000u);
  // 0x48a8ce: mov dword ptr [esp + 0x1c], 0x447a0000
  W32((uint32_t)(esp+0x1cu),0x447a0000u);
  // 0x48a8d6: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x48a8de: je 0x48a8f0
  if ((fa==fb)) goto L_0048a8f0;
  // 0x48a8e0: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x48a8e8: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
L_0048a8f0:;
  // 0x48a8f0: call 0x466fd0
  esp-=4; W32(esp,0x48a8f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48a8f5: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x48a8fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a8fd: push 0x712cd00
  { uint32_t v=0x712cd00u; esp-=4; W32(esp,v); }
  // 0x48a902: call 0x4d1860
  esp-=4; W32(esp,0x48a907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d1860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48a907: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48a90a: cmp word ptr [0x712df90], 0
  { uint32_t a=R16((uint32_t)(0x712df90u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a912: jle 0x48aace
  if (((int16_t)fa<=(int16_t)fb)) goto L_0048aace;
  // 0x48a918: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48a919: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48a91a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48a91b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48a91c: mov ebx, 0x712dfac
  ebx=(uint32_t)(0x712dfacu);
  // 0x48a921: mov ebp, 0x100
  ebp=(uint32_t)(0x100u);
L_0048a926:;
  // 0x48a926: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x48a928: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48a92a: je 0x48aa6f
  if ((fr==0)) goto L_0048aa6f;
  // 0x48a930: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48a932: mov cx, word ptr [eax + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x48a936: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x48a938: and edx, 0xffffff00
  { uint32_t r=edx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48a93e: cmp dx, 0x800
  { uint32_t a=(edx&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48a943: je 0x48aa6f
  if ((fa==fb)) goto L_0048aa6f;
  // 0x48a949: movzx eax, word ptr [eax + 6]
  eax=(uint32_t)(R16((uint32_t)(eax+0x6u)));
  // 0x48a94d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a94e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a94f: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x48a953: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a954: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x48a958: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a959: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x48a95d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a95e: call 0x46a220
  esp-=4; W32(esp,0x48a963u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48a963: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x48a967: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x48a96b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a96c: fsub dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1-v; }
  // 0x48a972: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x48a976: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48a977: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x48a97b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48a97c: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x48a980: call 0x489760
  esp-=4; W32(esp,0x48a985u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00489760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48a985: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x48a989: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48a98a: call 0x471800
  esp-=4; W32(esp,0x48a98fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48a98f: fld dword ptr [esp + 0x80]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x48a996: fsub dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); y1=y1-v; }
  // 0x48a99a: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48a99d: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x48a9a5: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x48a9a9: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x48a9ad: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1-v; }
  // 0x48a9b1: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x48a9b5: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x48a9b9: fsub dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=y1-v; }
  // 0x48a9bd: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x48a9c1: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x48a9c5: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x48a9c9: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x48a9cd: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x48a9d1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x48a9d3: fsqrt 
  y1=sqrt(y1);
  // 0x48a9d5: fdiv dword ptr [0x6b84c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b84c0u))); y1=y1/v; }
  // 0x48a9db: fsubr qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); y1=v-y1; }
  // 0x48a9e1: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x48a9e5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48a9eb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48a9ed: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48a9f0: jp 0x48a9fc
  if (pf) goto L_0048a9fc;
  // 0x48a9f2: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x48a9fa: jmp 0x48aa15
  goto L_0048aa15;
L_0048a9fc:;
  // 0x48a9fc: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48aa00: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48aa06: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48aa08: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48aa0b: jne 0x48aa15
  if ((fr!=0)) goto L_0048aa15;
  // 0x48aa0d: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
L_0048aa15:;
  // 0x48aa15: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x48aa17: cmp word ptr [eax + 4], bp
  { uint32_t a=R16((uint32_t)(eax+0x4u)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48aa1b: jne 0x48aa25
  if ((fa!=fb)) goto L_0048aa25;
  // 0x48aa1d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48aa21: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
L_0048aa25:;
  // 0x48aa25: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x48aa29: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x48aa2d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48aa2f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48aa30: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x48aa34: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48aa35: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48aa36: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x48aa3a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48aa3b: add eax, 0x68
  { uint32_t a=eax, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48aa3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48aa3f: call 0x4163a0
  esp-=4; W32(esp,0x48aa44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004163a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48aa44: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48aa48: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x48aa4a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48aa4b: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x48aa4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48aa50: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48aa51: call 0x4cf1a0
  esp-=4; W32(esp,0x48aa56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cf1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48aa56: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x48aa58: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48aa5b: cmp word ptr [eax + 4], bp
  { uint32_t a=R16((uint32_t)(eax+0x4u)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48aa5f: jne 0x48aa6f
  if ((fa!=fb)) goto L_0048aa6f;
  // 0x48aa61: lea esi, [eax + 0x68]
  esi=(uint32_t)((uint32_t)(eax+0x68u));
  // 0x48aa64: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x48aa69: lea edi, [esp + 0x6c]
  edi=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x48aa6d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_0048aa6f:;
  // 0x48aa6f: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x48aa72: cmp ebx, 0x712dfec
  { uint32_t a=ebx, b=0x712dfecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48aa78: jl 0x48a926
  if (((int32_t)fa<(int32_t)fb)) goto L_0048a926;
  // 0x48aa7e: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48aa82: mov ebx, 0x712dfac
  ebx=(uint32_t)(0x712dfacu);
L_0048aa87:;
  // 0x48aa87: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x48aa89: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48aa8b: je 0x48aabf
  if ((fr==0)) goto L_0048aabf;
  // 0x48aa8d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48aa8f: mov cx, word ptr [eax + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x48aa93: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48aa99: cmp cx, 0x800
  { uint32_t a=(ecx&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48aa9e: jne 0x48aabf
  if ((fa!=fb)) goto L_0048aabf;
  // 0x48aaa0: lea edi, [eax + 0x68]
  edi=(uint32_t)((uint32_t)(eax+0x68u));
  // 0x48aaa3: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x48aaa8: lea esi, [esp + 0x6c]
  esi=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x48aaac: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48aaad: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x48aab1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x48aab3: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x48aab5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48aab6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48aab7: call 0x4cf1a0
  esp-=4; W32(esp,0x48aabcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cf1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48aabc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048aabf:;
  // 0x48aabf: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x48aac2: cmp ebx, 0x712dfec
  { uint32_t a=ebx, b=0x712dfecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48aac8: jl 0x48aa87
  if (((int32_t)fa<(int32_t)fb)) goto L_0048aa87;
  // 0x48aaca: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48aacb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48aacc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48aacd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0048aace:;
  // 0x48aace: add esp, 0x9c
  { uint32_t a=esp, b=0x9cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48aad4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0048aea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48aea0: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48aea3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48aea4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48aea5: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x48aead: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x48aeb5: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x48aebd: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x48aec5: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x48aecd: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x48aed5: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x48aedd: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x48aee5: call 0x46a620
  esp-=4; W32(esp,0x48aeeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48aeea: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x48aeec: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48aeee: je 0x48af2f
  if ((fr==0)) goto L_0048af2f;
  // 0x48aef0: mov bl, 8
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x8u)&0xffu);
L_0048aef2:;
  // 0x48aef2: test byte ptr [esi + 0x78], bl
  { uint32_t r=R8((uint32_t)(esi+0x78u))&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48aef5: je 0x48af25
  if ((fr==0)) goto L_0048af25;
  // 0x48aef7: mov eax, dword ptr [esi + 0x2cc]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2ccu)));
  // 0x48aefd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48aeff: je 0x48af25
  if ((fr==0)) goto L_0048af25;
  // 0x48af01: mov eax, dword ptr [eax + 0x28]
  eax=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x48af04: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48af06: je 0x48af25
  if ((fr==0)) goto L_0048af25;
  // 0x48af08: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48af0a: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x48af0e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48af0f: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x48af13: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48af14: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x48af18: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48af19: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x48af1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48af1c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48af1d: call 0x489030
  esp-=4; W32(esp,0x48af22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00489030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48af22: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048af25:;
  // 0x48af25: mov esi, dword ptr [esi + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x48af2b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48af2d: jne 0x48aef2
  if ((fr!=0)) goto L_0048aef2;
L_0048af2f:;
  // 0x48af2f: push 0x712cb00
  { uint32_t v=0x712cb00u; esp-=4; W32(esp,v); }
  // 0x48af34: call 0x488bb0
  esp-=4; W32(esp,0x48af39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00488bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48af39: call 0x466fd0
  esp-=4; W32(esp,0x48af3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48af3e: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x48af42: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48af43: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x48af47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48af48: call 0x4cc540
  esp-=4; W32(esp,0x48af4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48af4d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48af50: cmp word ptr [0x712df80], 0
  { uint32_t a=R16((uint32_t)(0x712df80u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48af58: jne 0x48af62
  if ((fa!=fb)) goto L_0048af62;
  // 0x48af5a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48af5b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48af5d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48af5e: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48af61: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0048af62:;
  // 0x48af62: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x48af66: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x48af6a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48af6c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48af6e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48af6f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48af70: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x48af74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48af75: call 0x47b820
  esp-=4; W32(esp,0x48af7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047b820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48af7a: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x48af7f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48af82: cmp word ptr [0x712df80], bx
  { uint32_t a=R16((uint32_t)(0x712df80u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48af89: jne 0x48b04d
  if ((fa!=fb)) goto L_0048b04d;
  // 0x48af8f: push 0x712dffc
  { uint32_t v=0x712dffcu; esp-=4; W32(esp,v); }
  // 0x48af94: call 0x4cd670
  esp-=4; W32(esp,0x48af99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48af99: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x48af9e: call 0x4cd670
  esp-=4; W32(esp,0x48afa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48afa3: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x48afa7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48afa8: push 0x712cd00
  { uint32_t v=0x712cd00u; esp-=4; W32(esp,v); }
  // 0x48afad: call 0x4d17b0
  esp-=4; W32(esp,0x48afb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d17b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48afb2: push 0x89eb60
  { uint32_t v=0x89eb60u; esp-=4; W32(esp,v); }
  // 0x48afb7: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x48afbc: push 0x712cd00
  { uint32_t v=0x712cd00u; esp-=4; W32(esp,v); }
  // 0x48afc1: call 0x4d1390
  esp-=4; W32(esp,0x48afc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48afc6: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48afc9: call 0x487bb0
  esp-=4; W32(esp,0x48afceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00487bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48afce: cmp word ptr [0x712df90], 0
  { uint32_t a=R16((uint32_t)(0x712df90u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48afd6: jle 0x48b044
  if (((int16_t)fa<=(int16_t)fb)) goto L_0048b044;
  // 0x48afd8: mov esi, 0x712dfac
  esi=(uint32_t)(0x712dfacu);
  // 0x48afdd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0048afe0:;
  // 0x48afe0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48afe2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48afe4: je 0x48b000
  if ((fr==0)) goto L_0048b000;
  // 0x48afe6: cmp byte ptr [eax + 9], bl
  { uint32_t a=R8((uint32_t)(eax+0x9u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48afe9: jne 0x48b000
  if ((fa!=fb)) goto L_0048b000;
  // 0x48afeb: mov edx, dword ptr [eax + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(eax+0xa8u)));
  // 0x48aff1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48aff2: push 0x712dffc
  { uint32_t v=0x712dffcu; esp-=4; W32(esp,v); }
  // 0x48aff7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48aff8: call 0x4d02f0
  esp-=4; W32(esp,0x48affdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d02f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48affd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048b000:;
  // 0x48b000: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48b003: cmp esi, 0x712dfec
  { uint32_t a=esi, b=0x712dfecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b009: jl 0x48afe0
  if (((int32_t)fa<(int32_t)fb)) goto L_0048afe0;
  // 0x48b00b: cmp word ptr [0x712df90], 0
  { uint32_t a=R16((uint32_t)(0x712df90u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b013: jle 0x48b044
  if (((int16_t)fa<=(int16_t)fb)) goto L_0048b044;
  // 0x48b015: mov esi, 0x712dfac
  esi=(uint32_t)(0x712dfacu);
  // 0x48b01a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0048b020:;
  // 0x48b020: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48b022: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b024: je 0x48b039
  if ((fr==0)) goto L_0048b039;
  // 0x48b026: cmp byte ptr [eax + 9], bl
  { uint32_t a=R8((uint32_t)(eax+0x9u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b029: jne 0x48b039
  if ((fa!=fb)) goto L_0048b039;
  // 0x48b02b: push 0x712e004
  { uint32_t v=0x712e004u; esp-=4; W32(esp,v); }
  // 0x48b030: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b031: call 0x4ce570
  esp-=4; W32(esp,0x48b036u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ce570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b036: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048b039:;
  // 0x48b039: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48b03c: cmp esi, 0x712dfec
  { uint32_t a=esi, b=0x712dfecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b042: jl 0x48b020
  if (((int32_t)fa<(int32_t)fb)) goto L_0048b020;
L_0048b044:;
  // 0x48b044: mov word ptr [0x712df80], 0
  W16((uint32_t)(0x712df80u),0x0u);
L_0048b04d:;
  // 0x48b04d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x48b051: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x48b055: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b056: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48b057: push 0x712cb00
  { uint32_t v=0x712cb00u; esp-=4; W32(esp,v); }
  // 0x48b05c: call 0x48a8b0
  esp-=4; W32(esp,0x48b061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048a8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b061: mov eax, dword ptr [0x712e004]
  eax=(uint32_t)(R32((uint32_t)(0x712e004u)));
  // 0x48b066: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48b069: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48b06a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48b06b: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48b06e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048b150(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b150: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48b151: mov esi, 0xb54468
  esi=(uint32_t)(0xb54468u);
L_0048b156:;
  // 0x48b156: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48b158: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b15a: je 0x48b168
  if ((fr==0)) goto L_0048b168;
  // 0x48b15c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b15e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b15f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48b162u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b162: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_0048b168:;
  // 0x48b168: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48b16b: cmp esi, 0xb54470
  { uint32_t a=esi, b=0xb54470u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b171: jl 0x48b156
  if (((int32_t)fa<(int32_t)fb)) goto L_0048b156;
  // 0x48b173: mov eax, dword ptr [0xb54470]
  eax=(uint32_t)(R32((uint32_t)(0xb54470u)));
  // 0x48b178: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b17a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48b17b: je 0x48b18d
  if ((fr==0)) goto L_0048b18d;
  // 0x48b17d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b17f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b180: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x48b183u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b183: mov dword ptr [0xb54470], 0
  W32((uint32_t)(0xb54470u),0x0u);
L_0048b18d:;
  // 0x48b18d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048b190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b190: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48b191: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x48b193: mov eax, dword ptr [esi*4 + 0xb54468]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0xb54468u)));
  // 0x48b19a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b19c: lea esi, [esi*4 + 0xb54468]
  esi=(uint32_t)((uint32_t)(esi*4u+0xb54468u));
  // 0x48b1a3: jne 0x48b1cb
  if ((fr!=0)) goto L_0048b1cb;
  // 0x48b1a5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b1aa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b1ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48b1ad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b1af: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x48b1b1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b1b3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b1b5: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48b1ba: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48b1bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b1c0: call dword ptr [ecx + 0x50]
  { uint32_t t=R32((uint32_t)(ecx+0x50u)); esp-=4; W32(esp,0x48b1c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b1c3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b1c5: jge 0x48b1cb
  if ((!((fr>>31)&1u))) goto L_0048b1cb;
  // 0x48b1c7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48b1c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48b1ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0048b1cb:;
  // 0x48b1cb: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48b1cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48b1ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048b1d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b1d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48b1d1: mov eax, dword ptr [0xb54470]
  eax=(uint32_t)(R32((uint32_t)(0xb54470u)));
  // 0x48b1d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b1d8: je 0x48b226
  if ((fr==0)) goto L_0048b226;
  // 0x48b1da: mov eax, dword ptr [0x8e2b8c]
  eax=(uint32_t)(R32((uint32_t)(0x8e2b8cu)));
  // 0x48b1df: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b1e1: jne 0x48b226
  if ((fr!=0)) goto L_0048b226;
  // 0x48b1e3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48b1e5: call 0x48b190
  esp-=4; W32(esp,0x48b1eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048b190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b1ea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b1ec: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x48b1f0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48b1f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b1f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b1f4: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x48b1f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b1f7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b1f9: jl 0x48b226
  if ((((fr>>31)&1u))) goto L_0048b226;
  // 0x48b1fb: mov edx, dword ptr [0xb54470]
  edx=(uint32_t)(R32((uint32_t)(0xb54470u)));
  // 0x48b201: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b206: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b208: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48b209: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x48b20d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48b20e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b20f: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x48b212u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b212: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x48b216: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b218: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b219: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48b21cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b21c: mov dword ptr [0x8e2b8c], 1
  W32((uint32_t)(0x8e2b8cu),0x1u);
L_0048b226:;
  // 0x48b226: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x48b227: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048b230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b230: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48b231: mov eax, dword ptr [0x8e2b8c]
  eax=(uint32_t)(R32((uint32_t)(0x8e2b8cu)));
  // 0x48b236: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b238: je 0x48b277
  if ((fr==0)) goto L_0048b277;
  // 0x48b23a: call 0x402b30
  esp-=4; W32(esp,0x48b23fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b23f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b241: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x48b245: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48b246: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b248: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b249: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x48b24cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b24c: call 0x402ca0
  esp-=4; W32(esp,0x48b251u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b251: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b257: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48b259: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b25a: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x48b25e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b25f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48b260: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x48b263u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b263: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x48b267: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b269: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b26a: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48b26du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b26d: mov dword ptr [0x8e2b8c], 0
  W32((uint32_t)(0x8e2b8cu),0x0u);
L_0048b277:;
  // 0x48b277: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x48b278: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048b280(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b280: mov eax, dword ptr [0xb54470]
  eax=(uint32_t)(R32((uint32_t)(0xb54470u)));
  // 0x48b285: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b287: jne 0x48b2a7
  if ((fr!=0)) goto L_0048b2a7;
  // 0x48b289: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b28e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b290: push 0xb54470
  { uint32_t v=0xb54470u; esp-=4; W32(esp,v); }
  // 0x48b295: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b297: push 0x4b
  { uint32_t v=0x4bu; esp-=4; W32(esp,v); }
  // 0x48b299: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48b29e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48b2a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b2a4: call dword ptr [ecx + 0x68]
  { uint32_t t=R32((uint32_t)(ecx+0x68u)); esp-=4; W32(esp,0x48b2a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0048b2a7:;
  // 0x48b2a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048b2b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b2b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48b2b1: call 0x48b1d0
  esp-=4; W32(esp,0x48b2b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048b1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b2b6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b2bb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b2bd: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x48b2bf: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x48b2c4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b2c6: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x48b2c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b2ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b2cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b2cd: call dword ptr [ecx + 0x90]
  { uint32_t t=R32((uint32_t)(ecx+0x90u)); esp-=4; W32(esp,0x48b2d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b2d3: mov eax, dword ptr [0x8e2b8c]
  eax=(uint32_t)(R32((uint32_t)(0x8e2b8cu)));
  // 0x48b2d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b2da: je 0x48b319
  if ((fr==0)) goto L_0048b319;
  // 0x48b2dc: call 0x402b30
  esp-=4; W32(esp,0x48b2e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b2e1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b2e3: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x48b2e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48b2e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b2ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b2eb: call dword ptr [edx + 0x3c]
  { uint32_t t=R32((uint32_t)(edx+0x3cu)); esp-=4; W32(esp,0x48b2eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b2ee: call 0x402ca0
  esp-=4; W32(esp,0x48b2f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b2f3: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b2f9: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48b2fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b2fc: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x48b300: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b301: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48b302: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x48b305u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b305: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x48b309: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b30b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b30c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48b30fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b30f: mov dword ptr [0x8e2b8c], 0
  W32((uint32_t)(0x8e2b8cu),0x0u);
L_0048b319:;
  // 0x48b319: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x48b31a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048b320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b320: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48b321: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48b322: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48b324: call 0x402b80
  esp-=4; W32(esp,0x48b329u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b329: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x48b32b: call 0x402b90
  esp-=4; W32(esp,0x48b330u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b330: cmp esi, 0x200
  { uint32_t a=esi, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b336: jge 0x48b344
  if (((int32_t)fa>=(int32_t)fb)) goto L_0048b344;
  // 0x48b338: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b33d: jge 0x48b344
  if (((int32_t)fa>=(int32_t)fb)) goto L_0048b344;
  // 0x48b33f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x48b341: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48b342: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48b343: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0048b344:;
  // 0x48b344: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x48b348: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b34b: jne 0x48b35b
  if ((fa!=fb)) goto L_0048b35b;
  // 0x48b34d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48b351: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b354: je 0x48b392
  if ((fa==fb)) goto L_0048b392;
  // 0x48b356: cmp eax, 0x22
  { uint32_t a=eax, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b359: jmp 0x48b390
  goto L_0048b390;
L_0048b35b:;
  // 0x48b35b: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b35e: jne 0x48b36a
  if ((fa!=fb)) goto L_0048b36a;
  // 0x48b360: cmp dword ptr [esp + 0x10], 0xdf
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0xdfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b368: jmp 0x48b390
  goto L_0048b390;
L_0048b36a:;
  // 0x48b36a: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b36d: jne 0x48b376
  if ((fa!=fb)) goto L_0048b376;
  // 0x48b36f: cmp dword ptr [esp + 0x10], 0x23
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b374: jmp 0x48b390
  goto L_0048b390;
L_0048b376:;
  // 0x48b376: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b379: jne 0x48b397
  if ((fa!=fb)) goto L_0048b397;
  // 0x48b37b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48b37f: cmp eax, 0xf3
  { uint32_t a=eax, b=0xf3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b384: je 0x48b392
  if ((fa==fb)) goto L_0048b392;
  // 0x48b386: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48b389: je 0x48b392
  if ((fa==fb)) goto L_0048b392;
  // 0x48b38b: cmp eax, 0xe3
  { uint32_t a=eax, b=0xe3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0048b390:;
  // 0x48b390: jne 0x48b397
  if (!zf) goto L_0048b397;
L_0048b392:;
  // 0x48b392: mov edi, 1
  edi=(uint32_t)(0x1u);
L_0048b397:;
  // 0x48b397: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x48b399: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48b39a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48b39b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048b3a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b3a0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48b3a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48b3a4: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x48b3a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b3a9: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x48b3ad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48b3ae: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48b3b0: call 0x4cc540
  esp-=4; W32(esp,0x48b3b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b3b5: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x48b3b9: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48b3bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48b3be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b3bf: call 0x47bf50
  esp-=4; W32(esp,0x48b3c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047bf50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b3c4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48b3c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b3c9: jne 0x48b401
  if ((fr!=0)) goto L_0048b401;
  // 0x48b3cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48b3cc: call 0x457980
  esp-=4; W32(esp,0x48b3d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b3d1: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x48b3d3: call 0x442c40
  esp-=4; W32(esp,0x48b3d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b3d8: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x48b3da: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48b3db: jne 0x48b3e6
  if (!zf) goto L_0048b3e6;
  // 0x48b3dd: call 0x47b550
  esp-=4; W32(esp,0x48b3e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047b550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b3e2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b3e4: je 0x48b401
  if ((fr==0)) goto L_0048b401;
L_0048b3e6:;
  // 0x48b3e6: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x48b3ea: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x48b3ee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48b3ef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48b3f0: call 0x48b320
  esp-=4; W32(esp,0x48b3f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048b320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b3f5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48b3f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b3fa: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x48b3ff: jne 0x48b403
  if ((fr!=0)) goto L_0048b403;
L_0048b401:;
  // 0x48b401: mov eax, esi
  eax=(uint32_t)(esi);
L_0048b403:;
  // 0x48b403: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48b404: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48b407: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048b410(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b410: mov byte ptr [0xb544c0], 1
  W8((uint32_t)(0xb544c0u),0x1u);
  // 0x48b417: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048b420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b420: mov byte ptr [0xb544c0], 0
  W8((uint32_t)(0xb544c0u),0x0u);
  // 0x48b427: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048b430(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b430: mov eax, dword ptr [0x8e2b88]
  eax=(uint32_t)(R32((uint32_t)(0x8e2b88u)));
  // 0x48b435: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48b438: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b43a: jne 0x48b4ae
  if ((fr!=0)) goto L_0048b4ae;
  // 0x48b43c: mov eax, 0x6b84c8
  eax=(uint32_t)(0x6b84c8u);
  // 0x48b441: mov dword ptr [0xb54498], 0
  W32((uint32_t)(0xb54498u),0x0u);
  // 0x48b44b: mov dword ptr [0xb5449c], 0
  W32((uint32_t)(0xb5449cu),0x0u);
  // 0x48b455: mov dword ptr [esp + 4], 0x20000000
  W32((uint32_t)(esp+0x4u),0x20000000u);
  // 0x48b45d: mov dword ptr [esp + 8], 0x40020000
  W32((uint32_t)(esp+0x8u),0x40020000u);
  // 0x48b465: mov dword ptr [esp + 0xc], 0x40040001
  W32((uint32_t)(esp+0xcu),0x40040001u);
  // 0x48b46d: mov dword ptr [esp + 0x10], 0xffffffff
  W32((uint32_t)(esp+0x10u),0xffffffffu);
  // 0x48b475: mov dword ptr [esp], 0
  W32((uint32_t)(esp),0x0u);
  // 0x48b47d: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_0048b480:;
  // 0x48b480: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x48b482: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48b483: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48b485: jne 0x48b480
  if ((fr!=0)) goto L_0048b480;
  // 0x48b487: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b489: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x48b48d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48b48e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b490: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b492: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48b494: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b495: push 0x6b84c8
  { uint32_t v=0x6b84c8u; esp-=4; W32(esp,v); }
  // 0x48b49a: call 0x62ea78
  esp-=4; W32(esp,0x48b49fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ea78(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b49f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b4a1: jge 0x48b4b7
  if ((!((fr>>31)&1u))) goto L_0048b4b7;
  // 0x48b4a3: push 0x6909b8
  { uint32_t v=0x6909b8u; esp-=4; W32(esp,v); }
  // 0x48b4a8: call dword ptr [0x68a198]
  esp-=4; W32(esp,0x48b4aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_OutputDebugStringA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0048b4ae:;
  // 0x48b4ae: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x48b4b3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48b4b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0048b4b7:;
  // 0x48b4b7: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x48b4bb: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b4c1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b4c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48b4c4: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x48b4c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b4c8: push 0xb5447c
  { uint32_t v=0xb5447cu; esp-=4; W32(esp,v); }
  // 0x48b4cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b4ce: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x48b4d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b4d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b4d2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b4d7: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x48b4db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48b4dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b4dd: call dword ptr [esi + 0x12c]
  { uint32_t t=R32((uint32_t)(esi+0x12cu)); esp-=4; W32(esp,0x48b4e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b4e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b4e5: jge 0x48b4fc
  if ((!((fr>>31)&1u))) goto L_0048b4fc;
  // 0x48b4e7: push 0x690994
  { uint32_t v=0x690994u; esp-=4; W32(esp,v); }
  // 0x48b4ec: call dword ptr [0x68a198]
  esp-=4; W32(esp,0x48b4f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_OutputDebugStringA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b4f2: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x48b4f7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48b4f8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48b4fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0048b4fc:;
  // 0x48b4fc: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x48b500: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b502: je 0x48b50a
  if ((fr==0)) goto L_0048b50a;
  // 0x48b504: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b506: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b507: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48b50au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0048b50a:;
  // 0x48b50a: call 0x402b80
  esp-=4; W32(esp,0x48b50fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b50f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x48b511: call 0x402b90
  esp-=4; W32(esp,0x48b516u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b516: mov dword ptr [0xb54494], eax
  W32((uint32_t)(0xb54494u),eax);
  // 0x48b51b: mov eax, dword ptr [0xb54470]
  eax=(uint32_t)(R32((uint32_t)(0xb54470u)));
  // 0x48b520: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b522: mov dword ptr [0xb54490], esi
  W32((uint32_t)(0xb54490u),esi);
  // 0x48b528: jne 0x48b548
  if ((fr!=0)) goto L_0048b548;
  // 0x48b52a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b52f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b531: push 0xb54470
  { uint32_t v=0xb54470u; esp-=4; W32(esp,v); }
  // 0x48b536: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b538: push 0x4b
  { uint32_t v=0x4bu; esp-=4; W32(esp,v); }
  // 0x48b53a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48b53f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48b544: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b545: call dword ptr [edx + 0x68]
  { uint32_t t=R32((uint32_t)(edx+0x68u)); esp-=4; W32(esp,0x48b548u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0048b548:;
  // 0x48b548: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b54a: push 0x48b150
  { uint32_t v=0x48b150u; esp-=4; W32(esp,v); }
  // 0x48b54f: call 0x41a300
  esp-=4; W32(esp,0x48b554u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b554: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b556: push 0x48b280
  { uint32_t v=0x48b280u; esp-=4; W32(esp,v); }
  // 0x48b55b: call 0x41a2b0
  esp-=4; W32(esp,0x48b560u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48b560: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48b563: mov dword ptr [0x8e2b88], 1
  W32((uint32_t)(0x8e2b88u),0x1u);
  // 0x48b56d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48b56f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48b570: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48b573: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048b5f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b5f0: mov byte ptr [0xb544bf], 1
  W8((uint32_t)(0xb544bfu),0x1u);
  // 0x48b5f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048b600(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b600: mov eax, dword ptr [0x8e2b88]
  eax=(uint32_t)(R32((uint32_t)(0x8e2b88u)));
  // 0x48b605: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48b608: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48b60a: je 0x48b844
  if ((fr==0)) goto L_0048b844;
  // 0x48b610: mov al, byte ptr [0xb544bf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb544bfu)))&0xffu);
  // 0x48b615: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48b617: je 0x48b844
  if ((fr==0)) goto L_0048b844;
  // 0x48b61d: call 0x402b80
  esp-=4; W32(esp,0x48b622u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48b622: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x48b626: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x48b62a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x48b62e: call 0x402b90
  esp-=4; W32(esp,0x48b633u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48b633: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x48b637: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x48b63b: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x48b63f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b641: mov dword ptr [0x6b8568], eax
  W32((uint32_t)(0x6b8568u),eax);
  // 0x48b646: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x48b648: fst dword ptr [0x6b858c]
  W32((uint32_t)(0x6b858cu), rt_u32f((float)y1));
  // 0x48b64e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b653: fstp dword ptr [0x6b859c]
  W32((uint32_t)(0x6b859cu), rt_u32f((float)y1)); (void)0;
  // 0x48b659: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x48b65b: mov dword ptr [0x6b8588], ecx
  W32((uint32_t)(0x6b8588u),ecx);
  // 0x48b661: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b663: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b664: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b66au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b66a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b66f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b671: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b673: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x48b675: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b676: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48b67cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b67c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b681: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b683: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48b685: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x48b687: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b688: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b68eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b68e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b693: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b695: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b697: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x48b699: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b69a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48b6a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b6a0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b6a5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b6a7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b6a9: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48b6ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b6ac: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b6b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b6b2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b6b7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b6b9: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x48b6bb: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x48b6bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b6be: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48b6c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b6c4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b6c9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b6cb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b6cd: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x48b6cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b6d0: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b6d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b6d6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b6db: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b6dd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x48b6df: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x48b6e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b6e2: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48b6e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b6e8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b6ed: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b6ef: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x48b6f1: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x48b6f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b6f4: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b6fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b6fa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b6ff: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b701: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x48b703: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x48b705: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b706: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48b70cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b70c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b711: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b713: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x48b715: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x48b717: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b718: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b71eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b71e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b723: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b725: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b727: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b729: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b72a: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x48b730u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b730: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b735: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b737: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x48b739: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48b73b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b73d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b73e: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48b744u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b744: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b749: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b74b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48b74d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b74f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b751: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b752: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48b758u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b758: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b75d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b75f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x48b761: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48b763: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b765: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b766: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48b76cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b76c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b771: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b773: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48b775: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48b777: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b779: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b77a: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48b780u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b780: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b785: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b787: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b789: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b78b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b78d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b78e: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48b794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b794: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b799: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b79b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b79d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48b79f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b7a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b7a2: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48b7a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b7a8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b7ad: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b7af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b7b1: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x48b7b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b7b4: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b7bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b7ba: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b7bf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b7c1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48b7c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b7c4: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x48b7cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b7ca: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b7cf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b7d1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x48b7d3: push 0x6b8568
  { uint32_t v=0x6b8568u; esp-=4; W32(esp,v); }
  // 0x48b7d8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48b7da: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48b7dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b7dd: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x48b7e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b7e3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b7e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b7ea: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x48b7ec: mov byte ptr [0xb544bf], 0
  W8((uint32_t)(0xb544bfu),0x0u);
  // 0x48b7f3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b7f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b7f6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48b7fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b7fc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b801: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b803: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b805: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48b807: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b808: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b80eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b80e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b813: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b815: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48b817: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x48b819: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b81a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48b820u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b820: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b825: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b827: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b829: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x48b82b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b82c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b832u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48b832: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b837: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b839: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x48b83b: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x48b83d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b83e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48b844u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0048b844:;
  // 0x48b844: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48b847: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0048b930(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48b930: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b935: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b937: push 0x8e4400
  { uint32_t v=0x8e4400u; esp-=4; W32(esp,v); }
  // 0x48b93c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48b941: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b942: call dword ptr [ecx + 0x98]
  { uint32_t t=R32((uint32_t)(ecx+0x98u)); esp-=4; W32(esp,0x48b948u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b948: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b94d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b94f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b951: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x48b953: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b954: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b95au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b95a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b95f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b961: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48b963: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48b965: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b966: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48b96cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b96c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b971: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b973: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b975: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x48b977: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b978: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b97eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b97e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b983: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b985: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x48b987: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x48b989: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b98a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48b990u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b990: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b995: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b997: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b999: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x48b99b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b99c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b9a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b9a2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b9a7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b9a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b9ab: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x48b9ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b9ae: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48b9b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b9b4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b9b9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b9bb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b9bd: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x48b9bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b9c0: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b9c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b9c6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b9cb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b9cd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48b9cf: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x48b9d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b9d2: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48b9d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b9d8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b9dd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b9df: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x48b9e1: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x48b9e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b9e4: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48b9eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b9ea: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48b9ef: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48b9f1: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x48b9f3: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x48b9f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48b9f6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48b9fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48b9fc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48ba01: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48ba03: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48ba05: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x48ba07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ba08: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48ba0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48ba0e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48ba13: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48ba15: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48ba17: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x48ba19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ba1a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48ba20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48ba20: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48ba25: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48ba27: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48ba29: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x48ba2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ba2c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48ba32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48ba32: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48ba37: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48ba39: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48ba3b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48ba3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ba3e: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x48ba44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48ba44: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48ba49: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48ba4b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48ba4d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48ba4f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48ba51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ba52: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48ba58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48ba58: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48ba5d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48ba5f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48ba61: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48ba63: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48ba65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ba66: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48ba6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48ba6c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48ba71: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48ba73: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48ba75: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x48ba77: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ba78: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48ba7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48ba7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048bab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48bab0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bab5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bab7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bab9: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x48babb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48babc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bac2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bac2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bac7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bac9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bacb: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48bacd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bace: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48bad4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bad4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bad9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48badb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48badd: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x48badf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bae0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bae6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48baeb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48baed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48baef: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x48baf1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48baf2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48baf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48baf8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bafd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48baff: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x48bb01: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x48bb03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bb04: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bb0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bb0a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bb0f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bb11: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x48bb13: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x48bb15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bb16: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48bb1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bb1c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bb21: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bb23: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bb25: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x48bb27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bb28: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bb2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bb2e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bb33: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bb35: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bb37: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x48bb39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bb3a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48bb40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bb40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bb45: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bb47: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bb49: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x48bb4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bb4c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bb52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bb52: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bb57: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bb59: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48bb5b: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x48bb5d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bb5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bb60: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48bb66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bb66: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bb6b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bb6d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48bb6f: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x48bb71: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bb73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bb74: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48bb7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bb7a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bb7f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bb81: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bb83: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x48bb85: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bb87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bb88: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48bb8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bb8e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bb93: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bb95: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bb97: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48bb99: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bb9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bb9c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48bba2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bba2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bba7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bba9: push 0x8e4400
  { uint32_t v=0x8e4400u; esp-=4; W32(esp,v); }
  // 0x48bbae: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48bbb3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bbb4: call dword ptr [edx + 0x94]
  { uint32_t t=R32((uint32_t)(edx+0x94u)); esp-=4; W32(esp,0x48bbbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bbba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048bbc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48bbc0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bbc5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bbc7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bbc9: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x48bbcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bbcc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bbd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bbd2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bbd7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bbd9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bbdb: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x48bbdd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bbde: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48bbe4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bbe4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bbe9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bbeb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48bbed: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x48bbef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bbf0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bbf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bbf6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bbfb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bbfd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bbff: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x48bc01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bc02: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48bc08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bc08: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bc0d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bc0f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bc11: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48bc13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bc14: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bc1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bc1a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bc1f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bc21: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bc23: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x48bc25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bc26: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48bc2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bc2c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bc31: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bc33: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x48bc35: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x48bc37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bc38: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bc3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bc3e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bc43: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bc45: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bc47: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x48bc49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bc4a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48bc50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bc50: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bc55: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bc57: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bc59: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x48bc5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bc5c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bc62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bc62: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bc67: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bc69: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x48bc6b: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x48bc6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bc6e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48bc74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bc74: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bc79: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bc7b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bc7d: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x48bc7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bc80: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bc86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bc86: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bc8b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bc8d: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x48bc8f: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x48bc91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bc92: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48bc98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bc98: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bc9d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bc9f: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x48bca1: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x48bca3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bca4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bcaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bcaa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bcaf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bcb1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bcb3: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x48bcb5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bcb6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48bcbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bcbc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bcc1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bcc3: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48bcc5: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x48bcc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bcc8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bcceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bcce: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bcd3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bcd5: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x48bcd7: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x48bcd9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bcda: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48bce0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bce0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bce5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bce7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bce9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bceb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bcec: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x48bcf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bcf2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bcf7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bcf9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bcfb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48bcfd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bcff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bd00: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48bd06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bd06: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bd0b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bd0d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48bd0f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bd11: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bd13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bd14: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48bd1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bd1a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bd1f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bd21: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bd23: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48bd25: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bd27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bd28: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48bd2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bd2e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bd33: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bd35: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48bd37: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48bd39: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48bd3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bd3c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48bd42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bd42: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bd47: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bd49: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bd4b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bd4d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bd4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bd50: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48bd56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bd56: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bd5b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bd5d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bd5f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48bd61: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48bd63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bd64: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48bd6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bd6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048bd70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48bd70: mov eax, dword ptr [0xb544a0]
  eax=(uint32_t)(R32((uint32_t)(0xb544a0u)));
  // 0x48bd75: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48bd77: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48bd78: mov esi, dword ptr [0x8e43b8]
  esi=(uint32_t)(R32((uint32_t)(0x8e43b8u)));
  // 0x48bd7e: jne 0x48bd84
  if ((fr!=0)) goto L_0048bd84;
  // 0x48bd80: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48bd82: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48bd83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0048bd84:;
  // 0x48bd84: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bd89: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bd8b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48bd8c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48bd8e: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x48bd90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bd91: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bd97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bd97: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48bd9b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bda0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bda2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48bda3: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48bda8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bda9: call dword ptr [edx + 0x94]
  { uint32_t t=R32((uint32_t)(edx+0x94u)); esp-=4; W32(esp,0x48bdafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bdaf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bdb4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bdb6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x48bdb8: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x48bdba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bdbb: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48bdc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bdc1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bdc6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bdc8: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x48bdca: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48bdcc: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x48bdce: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x48bdd1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48bdd2: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x48bdd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bdd5: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bddbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bddb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bde0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bde2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48bde4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bde5: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x48bdebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bdeb: mov ecx, dword ptr [0xb544a0]
  ecx=(uint32_t)(R32((uint32_t)(0xb544a0u)));
  // 0x48bdf1: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x48bdf5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bdfa: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bdfc: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x48bdfe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48bdff: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x48be01: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48be02: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48be04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48be05: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x48be0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48be0b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48be10: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48be12: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48be14: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x48be16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48be17: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48be1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48be1d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48be22: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48be24: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48be26: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48be28: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x48be2b: add edx, 7
  { uint32_t a=edx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x48be2e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48be2f: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x48be31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48be32: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48be38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48be38: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48be3d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48be3f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48be41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48be42: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x48be48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48be48: mov ecx, dword ptr [0xb544a0]
  ecx=(uint32_t)(R32((uint32_t)(0xb544a0u)));
  // 0x48be4e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48be53: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48be55: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x48be57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48be58: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x48be5a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48be5b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48be5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48be5e: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x48be64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48be64: mov dword ptr [0xb544a0], 0
  W32((uint32_t)(0xb544a0u),0x0u);
  // 0x48be6e: mov dword ptr [0xb544a8], 0
  W32((uint32_t)(0xb544a8u),0x0u);
  // 0x48be78: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x48be7d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48be7e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48be7f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048bec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48bec0: mov eax, dword ptr [0xb544a0]
  eax=(uint32_t)(R32((uint32_t)(0xb544a0u)));
  // 0x48bec5: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48becb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48becd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48bece: mov esi, dword ptr [0x8e43b8]
  esi=(uint32_t)(R32((uint32_t)(0x8e43b8u)));
  // 0x48bed4: jne 0x48bee9
  if ((fr!=0)) goto L_0048bee9;
  // 0x48bed6: mov eax, dword ptr [0xb544a8]
  eax=(uint32_t)(R32((uint32_t)(0xb544a8u)));
  // 0x48bedb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48bedd: jne 0x48bee9
  if ((fr!=0)) goto L_0048bee9;
  // 0x48bedf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48bee1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48bee2: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48bee8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0048bee9:;
  // 0x48bee9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48beee: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bef0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48bef1: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x48bef5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48bef6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48bef8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bef9: call dword ptr [ecx + 0x98]
  { uint32_t t=R32((uint32_t)(ecx+0x98u)); esp-=4; W32(esp,0x48beffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48beff: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bf04: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x48bf08: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48bf09: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48bf0b: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x48bf13: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x48bf1b: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x48bf23: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x48bf2b: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x48bf33: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x48bf3b: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x48bf43: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x48bf4b: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x48bf53: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x48bf5b: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x48bf63: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x48bf6b: mov dword ptr [esp + 0x4c], 0x3f800000
  W32((uint32_t)(esp+0x4cu),0x3f800000u);
  // 0x48bf73: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
  // 0x48bf7b: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x48bf83: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x48bf8b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bf8d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bf8e: call dword ptr [ecx + 0x94]
  { uint32_t t=R32((uint32_t)(ecx+0x94u)); esp-=4; W32(esp,0x48bf94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bf94: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bf99: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bf9b: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x48bf9f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48bfa0: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48bfa5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bfa6: call dword ptr [ecx + 0x94]
  { uint32_t t=R32((uint32_t)(ecx+0x94u)); esp-=4; W32(esp,0x48bfacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bfac: mov eax, dword ptr [0xb544a0]
  eax=(uint32_t)(R32((uint32_t)(0xb544a0u)));
  // 0x48bfb1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48bfb3: je 0x48c071
  if ((fr==0)) goto L_0048c071;
  // 0x48bfb9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bfbe: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bfc0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x48bfc2: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x48bfc4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bfc5: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48bfcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bfcb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bfd0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bfd2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x48bfd4: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48bfd6: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x48bfd8: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x48bfdb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48bfdc: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x48bfde: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bfdf: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48bfe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bfe5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48bfea: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48bfec: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48bfee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48bfef: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x48bff5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48bff5: mov edx, dword ptr [0xb544a0]
  edx=(uint32_t)(R32((uint32_t)(0xb544a0u)));
  // 0x48bffb: mov edi, dword ptr [esp + 0x8c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x48c002: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c007: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c009: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x48c00b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48c00c: add edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x48c00e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c00f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48c011: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c012: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x48c018u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c018: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c01d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c01f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48c021: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x48c023: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c024: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48c02au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c02a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c02f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c031: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48c033: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48c035: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x48c038: add ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x48c03b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48c03c: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x48c03e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c03f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48c045u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c045: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c04a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c04c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48c04e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c04f: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x48c055u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c055: mov edx, dword ptr [0xb544a0]
  edx=(uint32_t)(R32((uint32_t)(0xb544a0u)));
  // 0x48c05b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c060: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c062: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x48c064: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48c065: add edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x48c067: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c068: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48c06a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c06b: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x48c071u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0048c071:;
  // 0x48c071: mov eax, dword ptr [0xb544a8]
  eax=(uint32_t)(R32((uint32_t)(0xb544a8u)));
  // 0x48c076: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48c078: je 0x48c132
  if ((fr==0)) goto L_0048c132;
  // 0x48c07e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c083: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c085: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x48c087: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x48c089: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c08a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48c090u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c090: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c095: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c097: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x48c099: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48c09b: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x48c09d: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x48c0a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48c0a1: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x48c0a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c0a4: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48c0aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c0aa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c0af: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c0b1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48c0b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c0b4: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x48c0bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c0ba: mov edi, dword ptr [esp + 0x90]
  edi=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x48c0c1: mov edx, dword ptr [0xb544a8]
  edx=(uint32_t)(R32((uint32_t)(0xb544a8u)));
  // 0x48c0c7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c0cc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c0ce: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x48c0d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48c0d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c0d2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48c0d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c0d5: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x48c0dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c0db: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c0e0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c0e2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48c0e4: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x48c0e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c0e7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48c0edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c0ed: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c0f2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c0f4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48c0f6: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48c0f8: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x48c0fb: add ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x48c0fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48c0ff: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x48c101: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c102: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48c108u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c108: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c10d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c10f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48c111: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c112: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x48c118u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c118: mov edx, dword ptr [0xb544a8]
  edx=(uint32_t)(R32((uint32_t)(0xb544a8u)));
  // 0x48c11e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c123: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c125: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x48c127: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48c128: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c129: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48c12b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c12c: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x48c132u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0048c132:;
  // 0x48c132: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c137: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x48c13b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c13c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48c13e: mov dword ptr [0xb544a0], 0
  W32((uint32_t)(0xb544a0u),0x0u);
  // 0x48c148: mov dword ptr [0xb544a8], 0
  W32((uint32_t)(0xb544a8u),0x0u);
  // 0x48c152: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c154: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c155: call dword ptr [ecx + 0x94]
  { uint32_t t=R32((uint32_t)(ecx+0x94u)); esp-=4; W32(esp,0x48c15bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c15b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48c15c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x48c161: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48c162: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48c168: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048c170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48c170: mov eax, dword ptr [0xb544a4]
  eax=(uint32_t)(R32((uint32_t)(0xb544a4u)));
  // 0x48c175: sub esp, 0xd0
  { uint32_t a=esp, b=0xd0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48c17b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48c17d: jne 0x48c188
  if ((fr!=0)) goto L_0048c188;
  // 0x48c17f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48c181: add esp, 0xd0
  { uint32_t a=esp, b=0xd0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48c187: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0048c188:;
  // 0x48c188: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c18d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c18f: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x48c193: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c194: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x48c196: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c197: call dword ptr [ecx + 0x98]
  { uint32_t t=R32((uint32_t)(ecx+0x98u)); esp-=4; W32(esp,0x48c19du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c19d: call 0x678c40
  esp-=4; W32(esp,0x48c1a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48c1a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c1a3: mov eax, dword ptr [esp + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x48c1aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c1ab: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x48c1af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48c1b0: call 0x62af9c
  esp-=4; W32(esp,0x48c1b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48c1b5: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x48c1b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c1ba: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x48c1be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c1bf: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x48c1c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48c1c4: call 0x62af9c
  esp-=4; W32(esp,0x48c1c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48c1c9: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x48c1cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c1ce: lea eax, [esp + 0x94]
  eax=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x48c1d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c1d6: call 0x62b1e5
  esp-=4; W32(esp,0x48c1dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48c1db: mov edx, dword ptr [0xb5447c]
  edx=(uint32_t)(R32((uint32_t)(0xb5447cu)));
  // 0x48c1e1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c1e6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c1e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c1e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c1ea: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x48c1f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c1f0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c1f5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c1f7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48c1f9: lea edx, [esp + 0x94]
  edx=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x48c200: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c201: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48c203: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c204: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x48c20au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c20a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c20f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48c211: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x48c215: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c216: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48c218: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x48c220: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x48c228: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x48c230: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x48c238: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c23a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c23b: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x48c241u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c241: mov edx, dword ptr [esp + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x48c248: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48c24d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48c24f: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x48c251: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c252: mov edx, dword ptr [0xb544a4]
  edx=(uint32_t)(R32((uint32_t)(0xb544a4u)));
  // 0x48c258: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c259: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48c25b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c25c: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x48c262u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48c262: mov dword ptr [0xb544a4], 0
  W32((uint32_t)(0xb544a4u),0x0u);
  // 0x48c26c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x48c271: add esp, 0xd0
  { uint32_t a=esp, b=0xd0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48c277: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048c280(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48c280: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x48c282: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048c290(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48c290: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48c293: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48c297: fld dword ptr [0x72c26c]
  y1=((double)rt_f32(R32((uint32_t)(0x72c26cu))));
  // 0x48c29d: fmul dword ptr [0x6909f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6909f4u))); y1=y1*v; }
  // 0x48c2a3: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48c2a7: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x48c2a9: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2-v; }
  // 0x48c2ab: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x48c2af: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x48c2b2: fsub dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y2=y2-v; }
  // 0x48c2b5: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x48c2b9: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x48c2bc: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2-v; }
  // 0x48c2bf: fld dword ptr [0x68ebac]
  y3=((double)rt_f32(R32((uint32_t)(0x68ebacu))));
  // 0x48c2c5: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x48c2c7: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x48c2cb: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x48c2d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x48c2d3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48c2d6: jp 0x48c349
  if (pf) goto L_0048c349;
  // 0x48c2d8: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x48c2db: fcomp st(2)
  rt_fcom(c, y3, y1); (void)0;
  // 0x48c2dd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x48c2df: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48c2e2: jne 0x48c349
  if ((fr!=0)) goto L_0048c349;
  // 0x48c2e4: fld dword ptr [esp]
  y3=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x48c2e8: fabs 
  y3=fabs(y3);
  // 0x48c2ea: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y3, v); (void)0; }
  // 0x48c2ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x48c2f0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48c2f3: jnp 0x48c306
  if (!pf) goto L_0048c306;
  // 0x48c2f5: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x48c2f9: fabs 
  y3=fabs(y3);
  // 0x48c2fb: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y3, v); (void)0; }
  // 0x48c2ff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x48c301: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48c304: jp 0x48c349
  if (pf) goto L_0048c349;
L_0048c306:;
  // 0x48c306: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=v/y2; }
  // 0x48c30c: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48c310: fld st(1)
  { double v=y1; y3=(v); }
  // 0x48c312: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y3=y3-v; }
  // 0x48c315: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3*v; }
  // 0x48c317: fld dword ptr [ecx + 8]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x48c31a: fsub st(3)
  { double v=y1; y4=y4-v; }
  // 0x48c31c: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4*v; }
  // 0x48c31e: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x48c320: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x48c322: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x48c324: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x48c327: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x48c329: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3*v; }
  // 0x48c32c: fld st(2)
  { double v=y1; y4=(v); }
  // 0x48c32e: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y4=y4-v; }
  // 0x48c331: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4*v; }
  // 0x48c334: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x48c336: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x48c338: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x48c33b: fstp st(0)
  y2=y2; (void)0;
  // 0x48c33d: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x48c340: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x48c345: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48c348: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048c349:;
  // 0x48c349: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x48c34d: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y3=y3*v; }
  // 0x48c351: fld dword ptr [esp]
  y4=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x48c355: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y4=y4*v; }
  // 0x48c359: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x48c35b: fld st(1)
  { double v=y2; y4=(v); }
  // 0x48c35d: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x48c35f: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x48c361: fsqrt 
  y3=sqrt(y3);
  // 0x48c363: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v);  }
  // 0x48c369: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x48c36b: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48c36e: jp 0x48c37a
  if (pf) goto L_0048c37a;
  // 0x48c370: fstp st(0)
  y3=y3; (void)0;
  // 0x48c372: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x48c378: jmp 0x48c380
  goto L_0048c380;
L_0048c37a:;
  // 0x48c37a: fdivr dword ptr [0x690010]
  { double v=(double)rt_f32(R32((uint32_t)(0x690010u))); y3=v/y3; }
L_0048c380:;
  // 0x48c380: fld dword ptr [esp]
  y4=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x48c384: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48c388: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x48c38a: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4+v; }
  // 0x48c38c: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x48c38e: fld dword ptr [esp + 4]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x48c392: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x48c394: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4+v; }
  // 0x48c397: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x48c39a: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x48c39c: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3+v; }
  // 0x48c39f: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x48c3a2: fstp st(0)
  y2=y2; (void)0;
  // 0x48c3a4: fcomp dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48c3a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48c3a9: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48c3ac: jne 0x48c3b7
  if ((fr!=0)) goto L_0048c3b7;
  // 0x48c3ae: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x48c3b3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48c3b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048c3b7:;
  // 0x48c3b7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48c3b9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48c3bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0048c4e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48c4e0: mov ecx, dword ptr [0xb544a0]
  ecx=(uint32_t)(R32((uint32_t)(0xb544a0u)));
  // 0x48c4e6: mov eax, dword ptr [0xb5445c]
  eax=(uint32_t)(R32((uint32_t)(0xb5445cu)));
  // 0x48c4eb: lea ecx, [ecx + ecx*2 + 3]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u+0x3u));
  // 0x48c4ef: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x48c4f1: cmp ecx, 0x8000
  { uint32_t a=ecx, b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48c4f7: jg 0x48c5a5
  if (((int32_t)fa>(int32_t)fb)) goto L_0048c5a5;
  // 0x48c4fd: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x48c501: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48c502: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48c503: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48c504: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x48c506: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x48c508: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x48c50a: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x48c50c: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x48c50f: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x48c512: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x48c515: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x48c518: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48c51c: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x48c51e: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48c521: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x48c523: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x48c525: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x48c528: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x48c52b: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x48c52e: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x48c531: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48c535: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48c538: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x48c53a: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48c53c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x48c53e: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x48c540: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x48c543: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x48c546: mov esi, dword ptr [esi + 8]
  esi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x48c549: mov dword ptr [edi + 8], esi
  W32((uint32_t)(edi+0x8u),esi);
  // 0x48c54c: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48c54e: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48c551: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x48c553: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x48c555: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x48c558: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x48c55b: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x48c55e: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x48c561: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x48c563: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48c566: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x48c568: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x48c56a: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x48c56d: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x48c570: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x48c573: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x48c576: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48c57a: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48c57c: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48c57f: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x48c581: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x48c583: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x48c586: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x48c589: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x48c58c: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48c58f: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x48c592: mov dword ptr [0xb5445c], eax
  W32((uint32_t)(0xb5445cu),eax);
  // 0x48c597: mov eax, dword ptr [0xb544a0]
  eax=(uint32_t)(R32((uint32_t)(0xb544a0u)));
  // 0x48c59c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48c59d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48c59e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48c59f: mov dword ptr [0xb544a0], eax
  W32((uint32_t)(0xb544a0u),eax);
  // 0x48c5a4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0048c5a5:;
  // 0x48c5a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048c5b0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48c5b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48c5b1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x48c5b3: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48c5b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48c5b7: mov esi, dword ptr [0xb54460]
  esi=(uint32_t)(R32((uint32_t)(0xb54460u)));
  // 0x48c5bd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48c5be: mov edi, dword ptr [0xb544a8]
  edi=(uint32_t)(R32((uint32_t)(0xb544a8u)));
  // 0x48c5c4: lea eax, [edi + edi*2 + 3]
  eax=(uint32_t)((uint32_t)(edi+edi*2u+0x3u));
  // 0x48c5c8: cmp eax, 0x4000
  { uint32_t a=eax, b=0x4000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48c5cd: jg 0x48ce9f
  if (((int32_t)fa>(int32_t)fb)) goto L_0048ce9f;
  // 0x48c5d3: mov ecx, dword ptr [0x72c270]
  ecx=(uint32_t)(R32((uint32_t)(0x72c270u)));
  // 0x48c5d9: fld dword ptr [0x72c26c]
  y1=((double)rt_f32(R32((uint32_t)(0x72c26cu))));
  // 0x48c5df: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x48c5e2: fmul dword ptr [0x6909f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6909f4u))); y1=y1*v; }
  // 0x48c5e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48c5e9: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x48c5ec: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x48c5ef: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x48c5f2: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x48c5f4: and edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48c5f7: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48c5f9: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x48c5fb: and ebx, 1
  { uint32_t r=ebx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x48c5fe: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48c600: mov ebx, dword ptr [ebp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x48c603: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48c605: and ebx, 1
  { uint32_t r=ebx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x48c608: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48c60a: je 0x48ce9e
  if ((fr==0)) goto L_0048ce9e;
  // 0x48c610: mov ebx, dword ptr [ebp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x48c613: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x48c615: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x48c617: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48c61a: jne 0x48ce9e
  if ((fr!=0)) goto L_0048ce9e;
  // 0x48c620: mov ecx, dword ptr [ebp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x48c623: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x48c626: fcomp dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48c629: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48c62b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48c62e: jp 0x48ce9e
  if (pf) goto L_0048ce9e;
  // 0x48c634: mov eax, dword ptr [ebp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x48c637: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x48c63a: fcomp dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48c63d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48c63f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48c642: jp 0x48ce9e
  if (pf) goto L_0048ce9e;
  // 0x48c648: mov ebx, dword ptr [ebp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x48c64b: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x48c64e: fcomp dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48c651: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48c653: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48c656: jp 0x48ce9e
  if (pf) goto L_0048ce9e;
  // 0x48c65c: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x48c65f: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48c662: ja 0x48ce98
  if ((fa>fb)) goto L_0048ce98;
  // 0x48c668: jmp dword ptr [eax*4 + 0x48cea8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x48cea8u)); switch (t) { case 0x48c66fu: goto L_0048c66f; case 0x48c6feu: goto L_0048c6fe; case 0x48c7f3u: goto L_0048c7f3; case 0x48c902u: goto L_0048c902; case 0x48ca2bu: goto L_0048ca2b; case 0x48cbb2u: goto L_0048cbb2; case 0x48cd1eu: goto L_0048cd1e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0048c66f:;
  // 0x48c66f: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x48c672: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x48c675: fcomp dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48c678: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48c67a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48c67d: jp 0x48ce98
  if (pf) goto L_0048ce98;
  // 0x48c683: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x48c686: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x48c689: fcomp dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48c68c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48c68e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48c691: jp 0x48ce98
  if (pf) goto L_0048ce98;
  // 0x48c697: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x48c69a: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x48c69d: fcomp dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48c6a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48c6a2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48c6a5: jp 0x48ce98
  if (pf) goto L_0048ce98;
  // 0x48c6ab: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48c6ac: mov dword ptr [0xb544a8], edi
  W32((uint32_t)(0xb544a8u),edi);
  // 0x48c6b2: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x48c6b4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x48c6b6: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x48c6b8: mov edi, dword ptr [ebx + 4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x48c6bb: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x48c6be: mov edi, dword ptr [ebx + 8]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x48c6c1: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
  // 0x48c6c4: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x48c6c6: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48c6c9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x48c6cb: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x48c6cd: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x48c6d0: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x48c6d3: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x48c6d6: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x48c6d9: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48c6db: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48c6de: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x48c6e0: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x48c6e2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x48c6e5: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x48c6e8: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x48c6eb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48c6ec: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48c6ef: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x48c6f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48c6f3: mov dword ptr [0xb54460], esi
  W32((uint32_t)(0xb54460u),esi);
  // 0x48c6f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48c6fa: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x48c6fc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48c6fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048c6fe:;
  // 0x48c6fe: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x48c701: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48c702: mov dword ptr [0xb544a8], edi
  W32((uint32_t)(0xb544a8u),edi);
  // 0x48c708: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x48c70a: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x48c70d: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48c70f: lea edx, [ebp - 0x44]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x48c712: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c713: mov dword ptr [ebp - 0x3c], 0
  W32((uint32_t)(ebp+0xffffffc4u),0x0u);
  // 0x48c71a: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x48c71d: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x48c720: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48c723: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x48c726: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x48c729: mov eax, dword ptr [ebp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x48c72c: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x48c72f: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x48c732: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x48c734: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48c736: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x48c739: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x48c73c: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48c73f: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x48c742: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x48c745: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x48c748: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c749: fst dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2));
  // 0x48c74c: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x48c74f: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x48c751: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y2=y2*v; }
  // 0x48c754: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48c756: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x48c759: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2*v; }
  // 0x48c75c: fld dword ptr [ebp - 0x18]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48c75f: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y3=y3*v; }
  // 0x48c762: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x48c764: fchs 
  y2=-y2;
  // 0x48c766: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y2)); (void)0;
  // 0x48c769: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x48c76c: call 0x62a5f0
  esp-=4; W32(esp,0x48c771u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48c771: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x48c773: lea ecx, [ebp - 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x48c776: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48c778: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48c779: lea edx, [ebp - 0x38]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x48c77c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c77d: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x48c780: mov dword ptr [ebp - 0x30], 0
  W32((uint32_t)(ebp+0xffffffd0u),0x0u);
  // 0x48c787: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x48c78a: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48c78d: fld dword ptr [ebx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x48c790: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x48c793: fst dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2));
  // 0x48c796: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x48c799: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x48c79b: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y2=y2*v; }
  // 0x48c79e: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48c7a0: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x48c7a3: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2*v; }
  // 0x48c7a6: fld dword ptr [ebp - 0x18]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48c7a9: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y3=y3*v; }
  // 0x48c7ac: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x48c7ae: fchs 
  y2=-y2;
  // 0x48c7b0: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y2)); (void)0;
  // 0x48c7b3: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x48c7b6: call 0x62a5f0
  esp-=4; W32(esp,0x48c7bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48c7bb: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x48c7be: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x48c7c0: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48c7c2: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x48c7c4: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x48c7c6: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x48c7c9: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x48c7cc: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x48c7cf: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x48c7d2: fld dword ptr [ebp - 0x44]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x48c7d5: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48c7db: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48c7de: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x48c7e0: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x48c7e2: fld dword ptr [ebp - 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x48c7e5: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48c7eb: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x48c7ee: jmp 0x48ccfd
  goto L_0048ccfd;
L_0048c7f3:;
  // 0x48c7f3: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x48c7f6: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48c7f7: mov dword ptr [0xb544a8], edi
  W32((uint32_t)(0xb544a8u),edi);
  // 0x48c7fd: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x48c7ff: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x48c802: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48c804: lea edx, [ebp - 0x2c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x48c807: mov dword ptr [ebp - 0x24], 0
  W32((uint32_t)(ebp+0xffffffdcu),0x0u);
  // 0x48c80e: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x48c811: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x48c814: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48c817: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x48c81a: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x48c81d: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x48c820: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x48c823: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x48c825: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48c827: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x48c82a: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x48c82d: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48c830: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x48c833: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x48c836: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x48c839: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48c83a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c83b: fst dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2));
  // 0x48c83e: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x48c841: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x48c843: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y2=y2*v; }
  // 0x48c846: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48c848: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x48c84b: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2*v; }
  // 0x48c84e: fld dword ptr [ebp - 0x18]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48c851: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y3=y3*v; }
  // 0x48c854: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x48c856: fchs 
  y2=-y2;
  // 0x48c858: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y2)); (void)0;
  // 0x48c85b: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x48c85e: call 0x62a5f0
  esp-=4; W32(esp,0x48c863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48c863: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x48c865: lea eax, [ebp - 0x38]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x48c868: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48c86a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c86b: lea ecx, [ebp - 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x48c86e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48c86f: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x48c872: mov dword ptr [ebp - 0x30], 0
  W32((uint32_t)(ebp+0xffffffd0u),0x0u);
  // 0x48c879: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x48c87c: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48c87f: fld dword ptr [ebx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x48c882: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x48c885: fst dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2));
  // 0x48c888: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x48c88b: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x48c88d: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y2=y2*v; }
  // 0x48c890: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48c892: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x48c895: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2*v; }
  // 0x48c898: fld dword ptr [ebp - 0x18]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48c89b: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y3=y3*v; }
  // 0x48c89e: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x48c8a0: fchs 
  y2=-y2;
  // 0x48c8a2: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y2)); (void)0;
  // 0x48c8a5: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x48c8a8: call 0x62a5f0
  esp-=4; W32(esp,0x48c8adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48c8ad: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x48c8b0: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x48c8b3: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48c8b9: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x48c8bc: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48c8bf: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x48c8c1: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x48c8c3: fstp dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x48c8c6: fld dword ptr [ebp - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x48c8c9: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48c8cf: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x48c8d2: mov dword ptr [esi - 4], edx
  W32((uint32_t)(esi+0xfffffffcu),edx);
  // 0x48c8d5: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x48c8d7: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x48c8da: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48c8dc: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x48c8de: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x48c8e1: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x48c8e4: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x48c8e7: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x48c8ea: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x48c8ed: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48c8f3: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48c8f6: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x48c8f8: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x48c8fa: fld dword ptr [ebp - 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x48c8fd: jmp 0x48cb90
  goto L_0048cb90;
L_0048c902:;
  // 0x48c902: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x48c905: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48c906: mov dword ptr [0xb544a8], edi
  W32((uint32_t)(0xb544a8u),edi);
  // 0x48c90c: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x48c90f: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x48c911: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x48c914: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x48c916: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c917: mov dword ptr [ebp - 0x24], 0
  W32((uint32_t)(ebp+0xffffffdcu),0x0u);
  // 0x48c91e: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x48c921: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x48c924: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x48c927: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x48c92a: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x48c92d: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x48c930: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x48c933: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x48c935: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x48c937: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x48c93a: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x48c93d: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x48c940: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x48c943: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x48c946: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2-v; }
  // 0x48c949: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48c94a: fst dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2));
  // 0x48c94d: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x48c950: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x48c952: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y2=y2*v; }
  // 0x48c955: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48c957: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x48c95a: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2*v; }
  // 0x48c95d: fld dword ptr [ebp - 0x18]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48c960: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y3=y3*v; }
  // 0x48c963: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x48c965: fchs 
  y2=-y2;
  // 0x48c967: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y2)); (void)0;
  // 0x48c96a: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x48c96d: call 0x62a5f0
  esp-=4; W32(esp,0x48c972u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48c972: mov eax, dword ptr [ebp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x48c975: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x48c977: lea edx, [ebp - 0x44]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x48c97a: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x48c97c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48c97d: mov dword ptr [ebp - 0x3c], 0
  W32((uint32_t)(ebp+0xffffffc4u),0x0u);
  // 0x48c984: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x48c987: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x48c98a: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x48c98d: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x48c990: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x48c993: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2-v; }
  // 0x48c996: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48c997: fst dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2));
  // 0x48c99a: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x48c99d: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x48c99f: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y2=y2*v; }
  // 0x48c9a2: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48c9a4: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x48c9a7: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2*v; }
  // 0x48c9aa: fld dword ptr [ebp - 0x18]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48c9ad: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y3=y3*v; }
  // 0x48c9b0: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x48c9b2: fchs 
  y2=-y2;
  // 0x48c9b4: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y2)); (void)0;
  // 0x48c9b7: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x48c9ba: call 0x62a5f0
  esp-=4; W32(esp,0x48c9bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48c9bf: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x48c9c2: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x48c9c5: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48c9cb: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48c9ce: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x48c9d0: fstp dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x48c9d3: fld dword ptr [ebp - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x48c9d6: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48c9dc: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x48c9df: mov dword ptr [esi - 4], ecx
  W32((uint32_t)(esi+0xfffffffcu),ecx);
  // 0x48c9e2: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x48c9e5: fld dword ptr [ebp - 0x44]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x48c9e8: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48c9ee: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x48c9f0: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x48c9f2: fld dword ptr [ebp - 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x48c9f5: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x48c9f7: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48c9fd: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48ca00: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x48ca02: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48ca03: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x48ca06: mov dword ptr [esi - 4], edx
  W32((uint32_t)(esi+0xfffffffcu),edx);
  // 0x48ca09: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48ca0c: fstp dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x48ca0f: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x48ca11: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x48ca13: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x48ca16: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x48ca19: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x48ca1c: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x48ca1f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48ca20: mov dword ptr [0xb54460], esi
  W32((uint32_t)(0xb54460u),esi);
  // 0x48ca26: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48ca27: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x48ca29: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48ca2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048ca2b:;
  // 0x48ca2b: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x48ca2e: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x48ca31: mov dword ptr [0xb544a8], edi
  W32((uint32_t)(0xb544a8u),edi);
  // 0x48ca37: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x48ca39: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x48ca3c: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48ca3e: lea edx, [ebp - 0x2c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x48ca41: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48ca42: mov dword ptr [ebp - 0x24], 0
  W32((uint32_t)(ebp+0xffffffdcu),0x0u);
  // 0x48ca49: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x48ca4c: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x48ca4f: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48ca52: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x48ca55: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x48ca58: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x48ca5b: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x48ca5e: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x48ca60: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48ca62: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x48ca65: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x48ca68: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48ca6b: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x48ca6e: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x48ca71: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x48ca74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ca75: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x48ca78: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1*v; }
  // 0x48ca7b: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48ca7e: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x48ca81: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48ca83: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48ca86: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2*v; }
  // 0x48ca89: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x48ca8c: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3*v; }
  // 0x48ca8f: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x48ca91: fchs 
  y2=-y2;
  // 0x48ca93: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y2)); (void)0;
  // 0x48ca96: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x48ca99: call 0x62a5f0
  esp-=4; W32(esp,0x48ca9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48ca9e: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x48caa1: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x48caa3: lea ecx, [ebp - 0x44]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x48caa6: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48caa8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48caa9: lea edx, [ebp - 0x44]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x48caac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48caad: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x48cab0: mov dword ptr [ebp - 0x3c], 0
  W32((uint32_t)(ebp+0xffffffc4u),0x0u);
  // 0x48cab7: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x48caba: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48cabd: fld dword ptr [ebx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x48cac0: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x48cac3: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x48cac6: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1*v; }
  // 0x48cac9: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48cacc: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x48cacf: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48cad1: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48cad4: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2*v; }
  // 0x48cad7: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x48cada: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3*v; }
  // 0x48cadd: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x48cadf: fchs 
  y2=-y2;
  // 0x48cae1: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y2)); (void)0;
  // 0x48cae4: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x48cae7: call 0x62a5f0
  esp-=4; W32(esp,0x48caecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48caec: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x48caef: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x48caf1: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48caf3: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x48caf5: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x48caf7: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x48cafa: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x48cafd: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x48cb00: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x48cb03: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48cb06: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x48cb08: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x48cb0a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x48cb0c: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x48cb0e: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x48cb11: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x48cb14: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x48cb17: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x48cb1a: fld dword ptr [ebp - 0x44]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x48cb1d: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48cb23: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x48cb26: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48cb29: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48cb2c: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x48cb2e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x48cb30: fstp dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x48cb33: fld dword ptr [ebp - 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x48cb36: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48cb3c: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x48cb3f: mov dword ptr [esi - 4], ecx
  W32((uint32_t)(esi+0xfffffffcu),ecx);
  // 0x48cb42: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x48cb44: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48cb47: fstp dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x48cb4a: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x48cb4c: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x48cb4e: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x48cb51: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x48cb54: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x48cb57: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x48cb5a: fld dword ptr [ebp - 0x44]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x48cb5d: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48cb63: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x48cb66: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48cb69: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x48cb6b: fstp dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x48cb6e: fld dword ptr [ebp - 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x48cb71: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48cb77: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x48cb7a: mov dword ptr [esi - 4], ecx
  W32((uint32_t)(esi+0xfffffffcu),ecx);
  // 0x48cb7d: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x48cb80: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x48cb83: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48cb89: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x48cb8b: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x48cb8d: fld dword ptr [ebp - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
L_0048cb90:;
  // 0x48cb90: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48cb96: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x48cb99: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48cb9a: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48cb9d: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x48cba0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48cba1: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x48cba4: mov dword ptr [esi - 4], edx
  W32((uint32_t)(esi+0xfffffffcu),edx);
  // 0x48cba7: mov dword ptr [0xb54460], esi
  W32((uint32_t)(0xb54460u),esi);
  // 0x48cbad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48cbae: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x48cbb0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48cbb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048cbb2:;
  // 0x48cbb2: mov eax, dword ptr [ebp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x48cbb5: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x48cbb8: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x48cbbb: mov dword ptr [0xb544a8], edi
  W32((uint32_t)(0xb544a8u),edi);
  // 0x48cbc1: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x48cbc3: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x48cbc6: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48cbc8: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x48cbcb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48cbcc: lea edx, [ebp - 0x2c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x48cbcf: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x48cbd2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48cbd3: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x48cbd6: mov dword ptr [ebp - 0x24], 0
  W32((uint32_t)(ebp+0xffffffdcu),0x0u);
  // 0x48cbdd: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48cbe0: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x48cbe3: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x48cbe6: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x48cbe9: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x48cbec: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x48cbee: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48cbf0: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x48cbf3: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x48cbf6: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48cbf9: fld dword ptr [ebx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x48cbfc: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x48cbff: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x48cc02: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1*v; }
  // 0x48cc05: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48cc08: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x48cc0b: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48cc0d: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48cc10: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2*v; }
  // 0x48cc13: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x48cc16: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3*v; }
  // 0x48cc19: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x48cc1b: fchs 
  y2=-y2;
  // 0x48cc1d: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y2)); (void)0;
  // 0x48cc20: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x48cc23: call 0x62a5f0
  esp-=4; W32(esp,0x48cc28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48cc28: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x48cc2b: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x48cc2d: lea ecx, [ebp - 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x48cc30: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48cc32: mov dword ptr [ebp - 0x30], 0
  W32((uint32_t)(ebp+0xffffffd0u),0x0u);
  // 0x48cc39: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x48cc3c: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x48cc3f: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48cc42: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x48cc45: lea eax, [ebp - 0x38]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x48cc48: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x48cc4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48cc4c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48cc4d: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x48cc50: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1*v; }
  // 0x48cc53: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48cc56: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x48cc59: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48cc5b: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48cc5e: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2*v; }
  // 0x48cc61: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x48cc64: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3*v; }
  // 0x48cc67: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x48cc69: fchs 
  y2=-y2;
  // 0x48cc6b: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y2)); (void)0;
  // 0x48cc6e: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x48cc71: call 0x62a5f0
  esp-=4; W32(esp,0x48cc76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48cc76: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x48cc79: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x48cc7b: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x48cc7d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x48cc7f: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x48cc81: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x48cc84: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x48cc87: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x48cc8a: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x48cc8d: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48cc90: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x48cc92: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48cc94: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x48cc96: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x48cc98: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x48cc9b: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x48cc9e: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x48cca1: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x48cca4: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x48cca7: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48ccad: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x48ccb0: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48ccb3: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48ccb6: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x48ccb8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x48ccba: fstp dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x48ccbd: fld dword ptr [ebp - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x48ccc0: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48ccc6: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x48ccc9: mov dword ptr [esi - 4], edx
  W32((uint32_t)(esi+0xfffffffcu),edx);
  // 0x48cccc: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x48ccce: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48ccd1: fstp dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x48ccd4: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48ccd6: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x48ccd8: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x48ccdb: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x48ccde: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x48cce1: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x48cce4: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x48cce7: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48cced: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x48ccef: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x48ccf1: fld dword ptr [ebp - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x48ccf4: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48ccfa: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
L_0048ccfd:;
  // 0x48ccfd: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x48cd00: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x48cd03: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x48cd06: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x48cd09: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48cd0f: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48cd12: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x48cd14: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x48cd16: fld dword ptr [ebp - 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x48cd19: jmp 0x48ce83
  goto L_0048ce83;
L_0048cd1e:;
  // 0x48cd1e: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x48cd21: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x48cd24: mov dword ptr [0xb544a8], edi
  W32((uint32_t)(0xb544a8u),edi);
  // 0x48cd2a: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x48cd2c: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x48cd2f: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48cd31: lea edx, [ebp - 0x44]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x48cd34: mov dword ptr [ebp - 0x3c], 0
  W32((uint32_t)(ebp+0xffffffc4u),0x0u);
  // 0x48cd3b: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x48cd3e: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x48cd41: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48cd44: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x48cd47: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x48cd4a: lea ecx, [ebp - 0x44]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x48cd4d: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x48cd50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48cd51: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48cd52: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x48cd55: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x48cd57: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48cd59: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x48cd5c: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x48cd5f: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48cd62: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x48cd65: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x48cd68: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x48cd6b: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1*v; }
  // 0x48cd6e: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48cd71: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x48cd74: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48cd76: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48cd79: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2*v; }
  // 0x48cd7c: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x48cd7f: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3*v; }
  // 0x48cd82: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x48cd84: fchs 
  y2=-y2;
  // 0x48cd86: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y2)); (void)0;
  // 0x48cd89: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x48cd8c: call 0x62a5f0
  esp-=4; W32(esp,0x48cd91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48cd91: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x48cd94: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x48cd96: lea eax, [ebp - 0x38]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x48cd99: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x48cd9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48cd9c: lea ecx, [ebp - 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x48cd9f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48cda0: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x48cda3: mov dword ptr [ebp - 0x30], 0
  W32((uint32_t)(ebp+0xffffffd0u),0x0u);
  // 0x48cdaa: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x48cdad: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x48cdb0: fld dword ptr [ebx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x48cdb3: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x48cdb6: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x48cdb9: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1*v; }
  // 0x48cdbc: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48cdbf: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y2=y2*v; }
  // 0x48cdc2: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48cdc4: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x48cdc7: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2*v; }
  // 0x48cdca: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x48cdcd: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3*v; }
  // 0x48cdd0: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x48cdd2: fchs 
  y2=-y2;
  // 0x48cdd4: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y2)); (void)0;
  // 0x48cdd7: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x48cdda: call 0x62a5f0
  esp-=4; W32(esp,0x48cddfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48cddf: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x48cde2: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x48cde4: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x48cde6: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x48cde8: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x48cdea: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x48cded: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x48cdf0: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x48cdf3: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x48cdf6: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48cdf9: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x48cdfb: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48cdfd: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x48cdff: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x48ce01: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x48ce04: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x48ce07: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x48ce0a: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x48ce0d: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x48ce10: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48ce16: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x48ce19: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48ce1c: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48ce1f: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x48ce21: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x48ce23: fstp dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x48ce26: fld dword ptr [ebp - 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x48ce29: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48ce2f: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x48ce32: mov dword ptr [esi - 4], edx
  W32((uint32_t)(esi+0xfffffffcu),edx);
  // 0x48ce35: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x48ce37: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48ce3a: fstp dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x48ce3d: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48ce3f: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x48ce41: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x48ce44: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x48ce47: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x48ce4a: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x48ce4d: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x48ce50: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48ce56: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x48ce59: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48ce5c: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x48ce5e: fstp dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x48ce61: fld dword ptr [ebp - 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x48ce64: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48ce6a: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x48ce6d: mov dword ptr [esi - 4], edx
  W32((uint32_t)(esi+0xfffffffcu),edx);
  // 0x48ce70: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x48ce73: fld dword ptr [ebp - 0x44]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x48ce76: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48ce7c: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x48ce7e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x48ce80: fld dword ptr [ebp - 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
L_0048ce83:;
  // 0x48ce83: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x48ce89: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48ce8c: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x48ce8f: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x48ce92: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x48ce95: mov dword ptr [esi - 4], eax
  W32((uint32_t)(esi+0xfffffffcu),eax);
L_0048ce98:;
  // 0x48ce98: mov dword ptr [0xb54460], esi
  W32((uint32_t)(0xb54460u),esi);
L_0048ce9e:;
  // 0x48ce9e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0048ce9f:;
  // 0x48ce9f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48cea0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48cea1: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x48cea3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48cea4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0048ced0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48ced0: mov ecx, dword ptr [0xb544a4]
  ecx=(uint32_t)(R32((uint32_t)(0xb544a4u)));
  // 0x48ced6: mov eax, dword ptr [0xb54464]
  eax=(uint32_t)(R32((uint32_t)(0xb54464u)));
  // 0x48cedb: lea ecx, [ecx + ecx*2 + 3]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u+0x3u));
  // 0x48cedf: cmp ecx, 0x4000
  { uint32_t a=ecx, b=0x4000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48cee5: jg 0x48cf51
  if (((int32_t)fa>(int32_t)fb)) goto L_0048cf51;
  // 0x48cee7: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x48ceeb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48ceec: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x48ceee: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x48cef0: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x48cef2: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x48cef5: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x48cef8: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x48cefb: mov dword ptr [ecx + 8], esi
  W32((uint32_t)(ecx+0x8u),esi);
  // 0x48cefe: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x48cf01: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x48cf04: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x48cf08: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48cf0a: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48cf0d: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x48cf0f: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x48cf11: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x48cf14: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x48cf17: mov esi, dword ptr [ecx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x48cf1a: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x48cf1d: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x48cf20: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x48cf23: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48cf27: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x48cf29: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48cf2c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x48cf2e: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x48cf30: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x48cf33: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x48cf36: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x48cf39: mov dword ptr [ecx + 8], esi
  W32((uint32_t)(ecx+0x8u),esi);
  // 0x48cf3c: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x48cf3f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48cf42: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x48cf45: mov dword ptr [0xb54464], eax
  W32((uint32_t)(0xb54464u),eax);
  // 0x48cf4a: inc dword ptr [0xb544a4]
  { uint32_t r=(R32((uint32_t)(0xb544a4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xb544a4u),r); }
  // 0x48cf50: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0048cf51:;
  // 0x48cf51: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0048cf70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48cf70: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48cf73: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48cf78: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48cf7a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48cf7c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x48cf7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48cf7f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48cf85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48cf85: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48cf8a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48cf8c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48cf8e: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x48cf90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48cf91: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48cf97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48cf97: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48cf9c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48cf9e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48cfa0: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48cfa2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48cfa3: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48cfa9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48cfa9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48cfae: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48cfb0: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48cfb2: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x48cfb4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48cfb5: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48cfbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48cfbb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48cfc0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48cfc2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48cfc4: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x48cfc6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48cfc7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48cfcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48cfcd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48cfd2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48cfd4: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x48cfd6: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x48cfd8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48cfd9: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48cfdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48cfdf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48cfe4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48cfe6: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x48cfe8: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x48cfea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48cfeb: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48cff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48cff1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48cff6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48cff8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48cffa: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x48cffc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48cffd: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48d003u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48d003: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d008: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d00a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48d00c: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x48d00e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d00f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48d015u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48d015: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d01a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d01c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48d01e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x48d020: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48d022: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d023: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48d029u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48d029: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d02e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d030: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48d032: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x48d034: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48d036: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d037: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48d03du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48d03d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d042: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d044: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d046: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x48d048: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48d04a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d04b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48d051u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48d051: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d056: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d058: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d05a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48d05c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48d05e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d05f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48d065u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48d065: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d06a: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x48d06e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48d06f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48d074: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x48d07c: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x48d084: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x48d08c: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x48d094: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x48d09c: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x48d0a4: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x48d0ac: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x48d0b4: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x48d0bc: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x48d0c4: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x48d0cc: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x48d0d4: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x48d0dc: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x48d0e4: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x48d0ec: mov dword ptr [esp + 8], 0x3f800000
  W32((uint32_t)(esp+0x8u),0x3f800000u);
  // 0x48d0f4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d0f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d0f7: call dword ptr [edx + 0x94]
  { uint32_t t=R32((uint32_t)(edx+0x94u)); esp-=4; W32(esp,0x48d0fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x48d0fd: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48d100: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
